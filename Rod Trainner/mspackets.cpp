#include <stdio.h>
#include <Windows.h>
#include "mspackets.h"
#include "aobscan.h"

SENDPACKET SendPacket;

char* Buffer = NULL;
//----------------------------------------------------------
//byte SendAob[30] = {0xB8, '?', '?', '?', 0, 0xE8, '?', '?', '?', 0, 0x51, 0x56, 0x57, 0x8B, 0xF9, 0x8D, 0x77, '?', 0x8B, 0xCE, 0x89, '?', '?', 0xE8, '?', '?', '?', '?', 0x8B, 0x47 };
//byte ClassAob[28] = { 0x8b, 0x0d, '?', '?', '?', '?', 0x83, 0x65, '?', '?', 0x8d, 0x45, '?', 0x50, 0xe8, '?', '?', '?', '?', 0x83, 0x4d, '?', '?', 0x8d, 0x4d, '?', 0xc7, 0x46 };
//-------------Defining Some Addys and Other Stuff----------

DWORD SendAddy = 0x004a83ac;	//B8 ? ? ? 00 E8 ? ? ? 00 51 56 57 8B F9 8D 77 ? 8B CE 89 ? ? E8 ? ? ? ? 8B 47 ?
DWORD ClassAddy = 0x005cecb9;	//8b 0d ? ? ? ? 83 65 ? ? 8d 45 ? 50 e8 ? ? ? ? 83 4d ? ? 8d 4d ? c7 46
DWORD PESendJmp = SendAddy + 5;
DWORD PEClass = *(DWORD*)&Buffer[ClassAddy+2];

//----------------------------------------------------------

inline char* atohx(char* dst, const char * src)
{	
	char *ret = dst;
	for(int lsb, msb; *src; src += 2)
	{	
		msb = tolower(*src);
		lsb = tolower(*(src + 1));
		msb -= isdigit(msb) ? 0x30 : 0x57;
		lsb -= isdigit(lsb) ? 0x30 : 0x57;
		if((msb < 0x0 || msb > 0xf) || (lsb < 0x0 || lsb > 0xf))
		{
			*ret = 0;
			return NULL;
		}
		*dst++ = (char)(lsb | (msb << 4));  
	}
	*dst = 0;
	return ret;
}

//-------------Sending Packet Functions --------------------
void WINAPI msSendPacketA(__in LPCSTR lpPacketStr)
{
	SIZE_T stLen = strlen( lpPacketStr );
	SendPacket = (SENDPACKET)PESendJmp;
	PACKET Packet;
	Packet.Null = 0;
	Packet.Null2 = 0;	
	Packet.nSize = stLen/2;
	byte bPacket[150];
	Packet.lpData = atohx((char*)bPacket, lpPacketStr);

	_asm 
	{
		mov ecx, PEClass
		mov ecx, [ecx]
	}
	SendPacket( &Packet );
}

void WINAPI msSendBuffer(__inout LPVOID lpPacket, __in SIZE_T cb)
{
	SendPacket = (SENDPACKET)PESendJmp;
	PACKET Packet;
	ZeroMemory(&Packet, sizeof(PACKET));
	Packet.nSize = cb;
	Packet.lpData = lpPacket;
	_asm 
	{
		mov ecx, PEClass
		mov ecx, [ecx]
	}
	SendPacket( &Packet );
}

BOOL WINAPI IsPacketSniffed()
{
	HMODULE		hWS2_32 = GetModuleHandleA("WS2_32.dll");
	if (!hWS2_32)
		return FALSE;
	byte*		f_send = (byte*)GetProcAddress(hWS2_32, "send");
	if (!f_send)
		return FALSE;
	if (*f_send == 0xE9)
		return TRUE;
	byte*		f_mssend = (byte*)SendAddy;
	if (!f_mssend)
		return FALSE;
	if (*f_mssend == 0xE9)
		return TRUE;
}


