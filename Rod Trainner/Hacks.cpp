#define JMP(frm, to) (int)(((int)to - (int)frm) - 5);
#define _CRT_SECURE_NO_WARNINGS 1 
#include <windows.h>
#include "Resource.h"
#include "aobscan.h"
#include "mspackets.h"
#include "RodTrain.h"

extern TCHAR RodSetting[512];
TCHAR rod[512] = "C:\\RodSetting.ini";
void GenerateKey ( int vk , BOOL bExtended);



void Attack();
void Loot();
void Jump();
void Skill1();
void Skill2();
void Skill3();
void Skill4();
void Skill5();
void Skill6();
void Skill7();
void Skill8();


void ArrowDown();
void ArrowLeft();
void ArrowRight();
void Enter();
void MoveUARight();
void MoveUALeft();
void CSXUA ();
void ExitCS();
HWND hWNd;

//Extern/shared bools
BOOL attackExit ;
BOOL lootExit ;
extern BOOL CSXExit;
extern BOOL AutoAttackExit;
extern BOOL AutoLootExit;
extern BOOL SuperTubiExit;
extern BOOL UnlimitedAttkExit;
extern BOOL AutoHPExit;
extern BOOL UnlimitedMPExit;
extern BOOL CashShopExit;
extern BOOL AutoCCExit;
extern BOOL AutoClickExit;
extern BOOL SpamExit;
extern BOOL BuffExit;
extern BOOL PICExit;
//////////////////////////////////////////////////////////////

/////////////////////////////////////////////////////////////
extern BOOL AutoChatExit;
/////////////////////////////////////////////////////////////
extern BOOL AutoJumpExit;
extern BOOL AutoSkill1Exit;
extern BOOL AutoSkill2Exit;
extern BOOL AutoSkill3Exit;
extern BOOL AutoSkill4Exit;
extern BOOL AutoSkill5Exit;
extern BOOL AutoSkill6Exit;
extern BOOL AutoSkill7Exit;
extern BOOL AutoSkill8Exit;
////////////////////////////////////////////////////////////
extern BOOL MesoDropExit;
///////////////////////////////////////////////////////////
extern BOOL MorphGodExit;
extern BOOL BCExit ;
extern BOOL BlinkExit;
extern BOOL MissExit ;
//////////////////////////////////////////////////////////
extern BOOL InstantDropExit ;
extern BOOL NoPlayerKBExit ;
extern BOOL NoMonsterKBExit ;
extern BOOL MouseFlyExit ;
extern BOOL MobDisarmExit ;
extern BOOL BookExit;
extern BOOL EvanBookExit;
extern BOOL NXExit;
extern BOOL MapSpeedExit;
extern BOOL FlySpeedExit;
extern BOOL LagExit;
extern BOOL FilterFadedExit;
extern BOOL InfiniteExit;
extern BOOL SitExit;
extern BOOL JumpExit;
///////////////////////////////////////////////////////
extern BOOL DEMIExit ;
extern BOOL ForceVacExit;
extern BOOL PvacExit;
extern BOOL PassvacExit;
//////////////////////////////////////////////////////
extern BOOL EasyPQExit;
extern BOOL NormalPQExit;
extern BOOL HardPQExit;
extern BOOL HellPQExit;

///////////////////////////////////////////////////////////////
//si no existe
bool MissingAddy = false; //

////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
//LEE puntero
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
__inline ULONG_PTR ReadPointer(ULONG_PTR* ulBase, INT nOffset)
{
   if ( !IsBadReadPtr((VOID*)ulBase, sizeof(ULONG_PTR)) )
        if ( !IsBadReadPtr((VOID*)((*(ULONG_PTR*)ulBase)+nOffset), sizeof(ULONG_PTR)) )
            return *(ULONG_PTR*)((*(ULONG_PTR*)ulBase)+nOffset);

   
    return 0;
}




HWND WINAPI FindProcessWindow ( __in_z LPCSTR lpcszWindowClass, __in DWORD dwProcessId )
{
	DWORD	dwWindowId;
	CHAR	pszClassName[200];
	HWND 	hWnd;
	
	hWnd = GetTopWindow (NULL);
	
	while ( hWnd != NULL )
	{
		if ( GetClassName (hWnd, pszClassName, 200) > 0)
			if ( lstrcmpiA (lpcszWindowClass, pszClassName) == 0)
				if ( GetWindowThreadProcessId (hWnd, &dwWindowId) )
					if ( dwWindowId == dwProcessId )
						return hWnd;
		
		hWnd = GetNextWindow ( hWnd, GW_HWNDNEXT );
	}
	return NULL;
}
void eraseBlanks(char *src)
{
char *dst = src;

while (*src != 0) {
if (*src != ' ') {
*dst++ = *src; // copia
}
src++;
}
*dst = 0;
}
bool Access = false;

void DwordToString(DWORD dword, char* buffer){
	sprintf(buffer, "%x", dword);
}

char* CharToHexToChar(char* buffer)
{
	int len;
	len = strlen(buffer);
	char temp[255];
	char temp2[255];
	ZeroMemory(&temp, len);
	for(int i=0;i<len;i++)
	{
		sprintf(temp2, "%02x", buffer[i]);
		strcat(temp, temp2);
	}
	return temp;
}


//------------------------------------------------------------------------------------------
//Agrega manuelamnete
// Pointers And Offsets:
DWORD CharRelatedBase = 0x00c9e688; //ItemXY, Attack, NoBreath! 83 3D ?? ?? ?? 00 00 74 31 8b 06 8B CE FF 50 1C 83 F8 0A
DWORD ItemXBaseOffset = 0x604; // Item X OFF //89 83 ? ? 00 00 8B ? ? 8b ? FF 50
DWORD ItemYBaseOffset = 0x608; // Item Y OFF 
DWORD pIdOffset = 0x1440; //8B 81 ? ? ? ? 83 65 ? 00 85 C0 56 8B 75 ? 89 06 74 06 8B 08 50 FF 51 ? 8B C6 5E C9 C2 04 00 55 8B EC 51 51
DWORD PlatformOffset = 0x194;
DWORD FootHoldOffset = 0x60;
DWORD CharAnimationOffset = 0x624; //8B 80 ? ? 00 00 83 E0 FE 83 F8 12 75 25 51 51 51 51 51 
DWORD AttkReadOffsetCharBase = 0x2ee4;  	// [8D 86 ?? ?? 00 00 89 ?? 89 ?? 04 89 ?? 08 C7 40 0C 14 00 00 00 89 ?? ?? ?? 00 00 8D 8E ?? ?? 00] - 2
DWORD MorphGodMode = 0x52c;//Morph Godmode OFF //8B 8F 28 05 00 00 85 C9 74 37 FF 75 08
DWORD BreathOffset =0x56c;
DWORD BuffCount = 0x2ef4; //8D 8b ?? ?? 00 00 c6 45 fc ?? E8 ?? ?? ?? ?? 39 bb ?? ?? 00 00 8d b3 ?? ?? 00 00 c6 45 fc ??
DWORD ComboCount =0x359c; //8b 83 ?? ?? 00 00 be ?? ?? ?? ?? 56 89 45 f0 e8 ?? ?? ?? ?? 39 45 f0

/***********************/

DWORD CharInfoBase = 0x00ca02c4;//8B 0D ?? ?? ?? ?? 50 57 8D 45 ?? 50 53 E8 ?? ??
DWORD MapIDBaseOffset = 0x698;// 89 86 ? ? ? ? C7 86 ? ? ? ? 01 00 00 00 8B
/////////////////////////////////
DWORD NPCBase = 0x00ca02c0;//8B 0D ?? ?? ?? ?? 8B 3D ?? ?? ?? ?? 8D 45 ?? 50 E8 ?? ?? ?? ??
DWORD NPCBaseOffset =0x24;
/////////////////////////////////
DWORD ReactorBaseBase = 0x00ca02b4;//8B 0D ?? ?? ?? ?? E8 ?? ?? ?? ?? 85 C0 5F 6A 01
DWORD ReactorBaseBaseOffset =0x20;//8D 04 C5 ?? ?? ?? ?? 50 6A 39 8D 4D ?? E8 ?? ?? ?? ??
//////////////////////////////////
DWORD HiredMerchantBase =0x00ca01f4;  //A1 ?? ?? ?? ?? 3B C3 0F 84 ?? ?? ?? ?? 8B 40 ?? 3B C3 89 45 E4
DWORD HiredMerchantBaseOffset = 0x10; 
/////////////////////////////////////
DWORD HPAlertBase =0x00c9e68c; //8B 0D ?? ?? ?? 00 8D 86 ?? 05 00 00 50 8D 45 F0 50 8D 45 EC 50
DWORD HPAlertOffset =0x80; //FF 91 80 00 00 00 8d ?? ?? 8b ?? E8 ?? ?? ?? FF ?? ?? ??
DWORD MPAlertBase =0x00c9e68c;
DWORD MPAlertOffset =0x84; 

//////////////////////////////
DWORD ItemBase = 0x00ca01cc; //Item Counter PTR AOB : 89 0D ?? ?? ?? ?? 6A 1F 5A 6A ?? 33 FF 89 38 59
DWORD ItemOffsetBase = 0x14; // Item Counter OFF
/////////////////////////////////
DWORD ServerBase = 0x00c9a008; // Tubi, Channel! AOB : 8B 0D ?? ?? ?? 00 8D 45 E8 50 E8 ?? ?? ?? 00 83 7D EC 00
DWORD SuperTubiOffsetBase = 0x20B4; // Tubi OFF 89 be ?? ?? 00 00 e8 ?? ?? ?? ?? 8b 4d 08 89 86 ?? ?? 00 00 e8 ?? ?? ?? ?? 0f b6 c0 48
DWORD ChannelOffsetBase = 0x205C; // Channel OFF 8B 9E ?? ?? 00 00 8D 45 E8 68 ?? ?? 00 00 50 E8 ?? ?? ?? ?? 8B C8 E8

/****************/
DWORD MonsterBase = 0x00c9e694; // Monster Counter PTR! AOB : 8B 0D ?? ?? ?? 00 E8 ?? ?? ?? ?? 8B D8 85 DB 74 ??
DWORD MonsterOffsetBase = 0x24; // Monster Counter OFF       

/****************/
DWORD PersonBase = 0x00c9e698; /// Red-Dots Counter PTR! AOB : 8B 0D ?? ?? ?? ?? 50 E8 ?? ?? ?? ?? 8B D8 85 DB 
DWORD PersonOffsetBase = 0x18; // Red-Dots Counter OFF
/****************/

DWORD StatBase = 0x00c9e8f8; // Character Stats PTR! AOB : A1 ?? ?? ?? 00 C3 8B 01 85 C0 74 ?? 8B 08 50 FF 51 08 C3
DWORD StatHPOffset = 0xD74; //8B 86 ?? ?? 00 00 3B 45 ?? 8D BE ?? ?? 00 00 7E ?? 8B CE E8 ?? ?? ?? ?? 8B 45 ?? 89 07
DWORD StatMPOffset = 0xD78; // MP OFF
/****************/
DWORD InstantDropBaseA = 0x00526996;
/****************/
DWORD MouseBase = 0x00c9ea64; // Mouse PTR! AOB : A1 ?? ?? ?? ?? 53 56 8B F1 8D 88 ?? ?? ?? ?? 89
DWORD MouseAnimation = 0x9B4; // Mouse Animation  OFF 89 8F B4 09 00 00 83 BF 78 09 00 00 00 8D B7 78 09 00 00
DWORD MouseOffsetBase = 0x978; // Mouse Act OFF   8D 8F ?? 09 00 00 E8 ?? ?? ?? FF 53 
DWORD MouseXBase = 0x84; // MouseX OFF
DWORD MouseYBase = 0x88; // MouseY OFF            8D 8E ?? ?? 00 00 6A 64 C6 45 FC 06 89 79 04
/****************/
DWORD MapSpeedBase = 0x00c9e690; /////// 8B 0D ?? ?? ?? 00 8D ?? ?? ?? ?? ?? 50 FF ?? ?? C6 45 FC ?? FF  
DWORD MapOffset = 0x08;
DWORD MapOffsetX = 0x08;
DWORD MapFrogJ = 0x30;
DWORD MapGravity = 0x60;
DWORD MapJumpHeight = 0x70;
DWORD MapFlySpd = 0x58;
DWORD MapFallSpd = 0x68;
DWORD MapFriction = 0x80;
DWORD LMWall = 0x24;
DWORD RMWall =0x2c;
DWORD TMWall =0x28;
DWORD BMWall =0x30;

/****************/
DWORD ServerSelectBase = 0x00ca0a44;//8B 35 ?? ?? ?? ?? 85 F6 74 ?? 8B 46 ?? 8D 4E ?? 68 ?? ?? ?? ?? FF
DWORD ServerSelectBaseOffset = 0x180;//39 98 ?? ?? 00 00 0F ?? ?? ?? ?? ?? 8B 0D ?? ?? ?? ?? 8D 45 ?? 50

/****************/
DWORD LoginBase = 0x00c9e8fc; // 8B 0D ?? ?? ?? 00 6A ?? 8D 45 F4 50 E8 ?? ?? ?? 00 8D 45 ?? 50 8D 45 FC
DWORD LoginOffset = 0x6F;//75 // c7 45 fc ?? 00 00 00 e8 ?? ?? ?? ?? 83 3f 00 c6 45 fc ?? 75 ?? 68 ?? ?? ?? ?? e8 ?? ?? ?? ?? 83 ec 10 8b fc 8b 45 ?? 8d 75 d8 a5 a5 a5 a5 83 ec 10
							
/*******************************/
DWORD StatHookCall = 0x0094c613; // e8 ? ? ? ? 8b 4d ? e8 ? ? ? ? 85 c0 75 ? 8b 4d ? e8 ? ? ? ? 8b
//GodMode
DWORD MissGodAddy = 0x009da8cd; // 0f 84 ? ? ? ? 8b 47 ? 8d 4f ? ff 50 ? 8b 30
									
DWORD MissGodRet = (MissGodAddy + 5);
DWORD MissGodJMP = 0x009db770;//39 5D ?? 75 ?? 39 5D ?? 74 ?? 8B 45 ??
DWORD MobDisarmAddy = 0x00ad86d6; //75 ? 6A ? 89 10 8B 44 24 ? 57 81
DWORD NoKBAddy = 0x007f8b46; //01 00 00 00 DC 15 ?? ?? ?? ?? DF E0 9E
DWORD BlinkAddy = 0x009DB7A4; //be dc 05 00 00 7f ? 8b 45
DWORD BlinkRet = (BlinkAddy + 5);


// CSEAX
DWORD CSEAXXAddy = 0x00a455e5; //89 03 8B 7D 10 85 FF 74 ? FF
				//89 03 8B 7D 10 85 FF 74 ?? FF B6 ?? ?? ?? ?? 8D 46 ?? 83 C0 ?? 50
DWORD CSEAXXRet = (CSEAXXAddy + 5);
DWORD CSEAXYAddy = 0x00a4564a; //89 07 8B 5D ?? 85 DB 74 ?? FF B6 ?? ?? ?? ?? 8D 46 ?? 50
DWORD CSEAXYRet = (CSEAXYAddy + 5);

// Related Vacs
DWORD ZeroVacAddy = 0x006a2e28; //74 ?? FF 36 8D 83 ?? ?? 00 00 50 E8 ?? ?? ?? FF
DWORD ForceVacAddy = 0x00a41c3f; //73 ?? DD 45 ?? DC 75 ?? DC 4D ?? DC 01 DD 11 D8 D9 DF E0 9E 73 ?? DD 19
DWORD PvacAddy = 0x00A413CB;//53 56 8b ? 8b ? ? ? ? ? 8b ? ? 8b ? ? ? ? ? 57//3rd addy   below result.
DWORD PvacRet = (PvacAddy +6);
DWORD MobSpeed = 0x00A41164;
DWORD PetAddy = 0x00513066;
DWORD SPControlAddy = 0x009C4427; //83 7E ? 00 89 45 ? 74 ? 8B 46 ? 83 66 ? 00 89 45 ? 8B 46 ? 89 45 ? E8 ? ? ? 00
DWORD SPControlRet =(SPControlAddy+7);
//////////////////////////////////////
/****************/
DWORD NoMonsterKBAddy =0x006a2956;//E8 ? ? ? ? 83 C4 ? FF ? ? FF ? ? FF ? ? FF ? ? ? ? ? FF ? ?
DWORD ItemFilterAddy = 0x00527c18;//89 47 34 8B ? ? 8B CE E8 ? ? ? ? 89 47 24
DWORD ItemFilterRet =(ItemFilterAddy + 5);
DWORD MonsterBookAddy = 0x009e2e53; //E8 ? ? ? ? 83 ? ? ? 83 ? ? ? 59 59 8B F8 74 ? 6A 00 8D
DWORD MonsterBookAddyRet =(MonsterBookAddy +5);
DWORD PicTyper =0x004E93B3; //	0F 84 ? ? 00 00 8B 45 ? 3B C3 0F 84 ? ? 00 00 38 18	 
DWORD ShowPIC = 0x004E44D4;// 75 ? 39 5D ? 74 ? 68
DWORD GreyButton = 0x004264db; //8B 41 ? C3 8B 41 ? C3 81 C1 ? ? ? ? E9
DWORD TUBI =0x00A9E9CC;
DWORD SMega =0x00A9D29A;
DWORD LagHackAddy =0x00A40690;
DWORD FilterFaded =0x00A4061F;//89 45 0C E8 ? ? ? FF DD 47 ? D8 C9 8D 4E ? DA 45 0C DD 
DWORD FilterFadedRet =0x00561ac8;
DWORD InfiniteClimbUp =0x00A5D9F5;//7D ? FF 76 ? 8D 46 ? 50 E8 ? ? ? FF 59 59 8B 4F ? 89 2nd result
DWORD InfiniteClimbDown =0x00A5DA7A;//7E ? FF 76 ? 8D 46 ? 50 E8 ? ? ? FF 8B 7F ? 89 7D 2nd result
DWORD SitHackAddy =0x009CBB3F;//74 0B 8B 45 10 83 E0 01 83 C8 14 EB
DWORD JumpDownAddy1 =0x009C71BA;
DWORD JumpDownAddy2 =0x009C71FA;
DWORD JumpDownAddy3 =0x009C722C;
//ExitCS
DWORD ExitCSAddy =0x007C4DEF;//E8 ? ? ? FF 83 4D ? FF C7 87 ? ? ? ? 01 00 00 00
DWORD ExitCSRet =(ExitCSAddy +5);
DWORD ExitCSOpcode = 0x004b1818;
DWORD CallExit = 0x004878e9;
/****************/
//CRC
#define gMS 0
#define eMS 1
int Region;
DWORD dwOpenProcess, dwOPReturn;
LPVOID Allocation;
DWORD dwMsCrcBase, dwMsCrcReturn;
DWORD dwMsCrcStart = 0x00401000, dwMsCrcEnd = 0x00CAB000;
DWORD dwMsCrcSize = dwMsCrcEnd - dwMsCrcStart;

//Register Symbol's :
DWORD MissRound =0;
DWORD SpawnX,SpawnY,MapID;
DWORD ItemCounter;
DWORD CharX;
DWORD Opshuns;

DWORD GetXCoord()
{
	SpawnX = ReadPointer((ULONG_PTR*)CharInfoBase, ItemXBaseOffset);
	return SpawnX;

}
DWORD GetYCoord()
{
	SpawnY = ReadPointer((ULONG_PTR*)CharInfoBase, ItemYBaseOffset);
	return SpawnY ;
}
DWORD GetMapID()
{
	MapID = ReadPointer((ULONG_PTR*)CharInfoBase, MapIDBaseOffset);
	return	MapID ;
}
DWORD Option()
{
	Opshuns = GetPrivateProfileInt("Vacs","PvacOption",0,RodSetting);
	return Opshuns;
}

/*******************/
//Clean Memory
char NoBlinkClean [11];
char DmgCtrlClean [32];
char MissGodClean [8];
char CSMouseFlyClean [7];
char CSEAXXClean [6];
char CSEAXYClean [6];
char MobDisarmClean [4];
char NoKBClean [8];
char NoMonsterKBClean [8];
char ForceVacClean [8];
char InstantDropC [8];
char ItemFilterClean [8];
char BookClean[8];
char GreyButtonClean[3];
char PvacClean[6];
char mobClean[6];
char SMegaClean[8];
char SPControlClean[7];
char FilterFadedClean[8];
char TUBIClean[6];
char ExitCSClean[5];



//****************
//Get Clean Memory
void HackClean (HWND hWnd)
{
	memcpy (NoBlinkClean, (void*)BlinkAddy,11);
	memcpy (BookClean, (void*)MonsterBookAddy, 8);
	memcpy (ItemFilterClean, (void*)ItemFilterAddy, 6);
	memcpy (CSEAXXClean, (void*)CSEAXXAddy, 6);
	memcpy (CSEAXYClean, (void*)CSEAXYAddy, 6);
	memcpy (MissGodClean, (void*)MissGodAddy,8);
	memcpy (NoKBClean, (void*)NoKBAddy,8);
	memcpy (MobDisarmClean, (void*)MobDisarmAddy,4);
	memcpy (ForceVacClean, (void*)ForceVacAddy,8);
	memcpy (InstantDropC,(void*)InstantDropBaseA, 8);
	memcpy (NoMonsterKBClean, (void*)NoMonsterKBAddy,8);
	memcpy (GreyButtonClean,(void*)GreyButton,3);
	memcpy (PvacClean,(void*)PvacAddy,6);
	memcpy (mobClean,(void*)MobSpeed,6);
	memcpy( SMegaClean,(void*)SMega,8);
	memcpy( SPControlClean,(void*)SPControlAddy,7);
	memcpy (FilterFadedClean,(void*)FilterFaded,8);
	memcpy (TUBIClean,(void*)TUBI,6);
	memcpy (ExitCSClean,(void*)ExitCSAddy,5);
		
		// Edit Control Values 
	SetDlgItemText(hWnd,IDC_EDIT1,"C:\\RodSetting.ini");
	strcpy(RodSetting,rod);
	SetDlgItemText(hWnd,IDC_EDIT2,"30 00 09 00 50 72 6f 73 54 72 61 69 6e 00");

}
/******************************************************************************************/
//Code Cave's:
//MonsterBook
void __declspec(naked) __stdcall MonsterBook() 
{
	_asm
	{
mov eax,5 //EAX: 5
jmp [MonsterBookAddyRet] 
	}
}
///////////////////////////////////////////////////////////////
// CSEAXY
void __declspec(naked) __stdcall CSEAXYCave () 
{
	_asm 
	{
push eax
mov eax,[CharRelatedBase] //CHARACTER POINTER
mov eax,[eax]
mov eax,[eax+0x1440]  //pID OFFSET
cmp esi,eax
pop eax
jne [ReturnY]
mov eax,[MouseBase]//mouse base
mov eax,[eax]
mov eax,[eax+0x978]//mouse offset
mov eax,[eax+0x88]//mouse Y offset
jmp [ReturnY]

ReturnY:
mov [edi],eax
mov ebx,[ebp+0x14]
jmp [CSEAXYRet]
	}
}
/****************/
// CSEAXX
void __declspec(naked) __stdcall CSEAXXCave () 
{
	_asm 
	{
push eax
mov eax,[CharRelatedBase] //CHARACTER POINTER
mov eax,[eax]
mov eax,[eax+0x1440]  //pID OFFSET
cmp esi,eax
pop eax
jne [Returnx]
mov eax,[MouseBase]//mouse base
mov eax,[eax]
mov eax,[eax+0x978]//mouse offset
mov eax,[eax+0x84]//mouse x ofset
jmp [ReturnX]

ReturnX:
mov [ebx],eax
mov edi,[ebp+0x10]
jmp [CSEAXXRet]
	}
}
/****************/
//Blink Godmode Script by RodSpunk
void __declspec(naked) __stdcall Blink () 
{
	_asm 
	{
		mov esi,0x00008ca0
		jmp [BlinkRet]
	}
}
/****************/
/*/ One Damage
void __declspec(naked) __stdcall OneDmg () 
{
	_asm 
	{
		mov eax,[0xA] 
		jmp [DmgCtrlRet]
	}
}
/****************/
// MissGod
void __declspec(naked) __stdcall Miss () 
{
	_asm 
	{
inc [MissRound]
cmp [MissRound], 7 // NUMBER OF MISS
ja StopMiss
xor eax,eax
jmp [MissGodJMP] //main address opcode

StopMiss:
mov [MissRound], 0
jmp [MissGodRet] //bottom address
	}
}
void __declspec(naked) SPControlAsm()
{
	__asm
	{
      push eax
      mov eax,[CharInfoBase]
      mov eax,[eax+MapIDBaseOffset]
	  mov eax,[eax]
	  cmp eax,[MapID]
      pop eax
	  jne rtnNormal
		
	  mov eax, [SpawnX]
	  mov [ebp-0x28],eax //5 opcodes under main address
	  mov eax, [SpawnY]

      rtnNormal:
      cmp dword ptr [esi+0x18],0x00 //opcode at main address
      mov [ebp-0x24],eax //opcode under main address
	  jmp [SPControlRet] //2 opcodes under main address
	}
}

void __declspec(naked) _stdcall CSEAXXUA()
{
	_asm
	{

				mov edi,[CharRelatedBase]
				 mov edi,[edi]
				 add edi,[AttkReadOffsetCharBase]
				cmp byte ptr[edi],0x50
				jl [CSXReturn]
				mov edi,[CharRelatedBase]
				mov edi,[edi]
				add edi,[pIdOffset]
				cmp esi,[edi]
				jne [CSXReturn]
				add eax,0x06
				

				CSXReturn:
				mov [ebx], eax
				mov edi,[ebp+0x10]
                jmp [CSEAXXRet]
	
	}

}
//////////////////////////////////////////////////////////
//Filterfaded
void __declspec(naked) _stdcall FilterFadedASM()
{
	_asm
	{
	call Fadex

	Fadex:
	mov edx,[0x00c9e688]
	mov edx,[edx+0x1440]
	mov edx,[edx+0x194]
	cmp edi,edx
	je PerRet
	mov eax,0x000faded
	PerRet:
	mov [ebp+0x0c],eax
	jmp [FilterFadedRet] //Orginal Opcode Call Address
	}

}
///////////////////////////////////////////////////////////
//Pvac
void __declspec(naked) _stdcall PVAC()
{
	_asm
	{
	mov eax,[esi+0x1a0]
	cmp dword ptr [CharX],00
	je SaveCharX
	push ecx
	push edx
	mov edx,[CharX]
	mov ecx,[eax+0x24]
	cmp ecx,edx
	jg [Next]
	jnge [Prev]

	EndPvac:
	pop ecx
	pop edx
	jmp[Vac]

	SaveCharX:
	push edx
	mov edx,[0x00ca02c4]
	mov edx,[edx+0x604]
	mov [CharX],edx
	pop edx
	jmp[Vac]

	Next:
	mov dword ptr[eax+0x6c],0x00000000
	jmp [EndPvac]

	Prev:
	mov dword ptr[eax + 0x68],0x00000000
	jmp [EndPvac]
	

	Vac:
	jmp [PvacRet]

	}
}

void __declspec(naked) _stdcall Pvac()
{
	_asm
	{
	mov eax,[esi+0x1a0]
	cmp [Opshuns],1
	je [PrevVac]
	cmp [Opshuns],2
	je [NextVac]
	jmp [PvacRet]

	PrevVac:
	mov dword ptr[eax+0x68],0x00000000
	jmp [PvacRet]

	NextVac:
	mov dword ptr[eax+0x6c],0x00000000
	jmp [PvacRet]


	}
}
//ExitCS
void __declspec(naked) _stdcall ExitCSAsm()
{
	
	_asm
	{
		call [ExitCSOpcode] //original opcode
		pushad
		mov ecx,[0x00ca0a44] //ecx
		call [CallExit] //call exit
		popad
		jmp [ExitCSRet]
	}

}


//CRCASM
void __declspec(naked) _stdcall HsCrcAsm()
{
   __asm
   {
      mov eax,fs:[0x00000020]
      cmp eax,[esp+0x0C]
      jne [Return]
      mov fs:[0x00000034],ERROR_INVALID_PARAMETER//0x00000057
      xor eax,eax
      ret 0x000C

      Return:
      push ebp
      mov ebp,esp
      jmp dword ptr [dwOPReturn]
   }
}

void __declspec(naked) _stdcall gMsCrcAsm()
{
   __asm
   {
	   PUSH  EAX
    LEA   EAX, DWORD PTR [ECX]
    CMP   EAX, [dwMsCrcStart]
    JB    Exit
    CMP   EAX, [dwMsCrcEnd]
    JA    Exit
    PUSH  EBX
    MOV   EBX, [Allocation]
    SUB   EAX, [dwMsCrcStart]
    ADD   EAX, EBX
    MOVZX ECX, BYTE PTR [EAX]
    POP   EBX
    POP   EAX
    JMP   Return
Exit:
    POP   EAX
    MOVZX ECX, BYTE PTR [ECX]
Return:
    MOV   EDX, [EBP+14h]
    JMP   [dwMsCrcReturn]
               
   }
}

void __declspec(naked) _stdcall eMsCrcAsm()
{
   __asm
   {
      push eax
      lea eax,[ebx+edi]
      cmp eax,[dwMsCrcStart]
      jb Normal
      cmp eax,[dwMsCrcEnd]
      ja Normal
      push ebx
      mov ebx,[Allocation]
      sub eax,[dwMsCrcStart]
      add eax,ebx
      movzx edi,byte ptr [eax]
      pop ebx
      pop eax
      jmp End

      Normal:
      pop eax
      movzx edi,byte ptr [ebx+edi]

      End:
      mov ebx,edx
      jmp [dwMsCrcReturn]
   }
}
////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
//If address Is Valid
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
bool Check(const BYTE* pData, const BYTE* bMask, const char* szMask)
{
	for(; *szMask; ++szMask, ++pData, ++bMask)
        if(*szMask == 'x' && *pData != *bMask ) 
            return false;
	
    return (*szMask) == NULL;
}


////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
//Find Address
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
DWORD FindPattern(BYTE *bMask, char* szMask, DWORD dwOffset)
{
	DWORD dwAddress = 0x00400000;
	DWORD dwLen		= 0x01FFFFFF;

    for(DWORD i=0; i < dwLen; i++)
		if( Check ((BYTE*)( dwAddress + i ), bMask, szMask) )
			return (DWORD)(dwAddress + i + dwOffset);

	MissingAddy = true;
    return 0x00400000;
}



/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
//PostMessage Bypass
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
DWORD DLLFunc = (DWORD)GetProcAddress( LoadLibraryW(L"User32.dll" ), "PostMessageA" ) + 5; 
__declspec(naked) BOOL WINAPI PM(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam) 
{ 
	__asm 
	{ 
		mov edi, edi
		push ebp
		mov ebp, esp
		jmp dword ptr ds:[DLLFunc]
	} 
}
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
///Memory Fixer
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
DWORD oldp = 0;
PDWORD oldprot = &oldp; 
DWORD VPX = (DWORD)GetProcAddress(LoadLibrary("KERNEL32.DLL"), "VirtualProtectEx")+5;
__declspec(naked) BOOL WINAPI FixMemEx(HANDLE hProcess, LPVOID lpAddress, SIZE_T dwSize, DWORD flNewProtect, PDWORD lpflOldProtect)
{
   _asm
   {
     mov edi,edi
     push ebp
     mov ebp,esp
     jmp[VPX]
   }
} 

//////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
//CRC Bypass
/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
DWORD LocateMsCrc()
{
	for(unsigned i = dwMsCrcStart; i < dwMsCrcEnd; i++)
   {
   	if(*(DWORD*)i == 0x8B09B60F) //0F B6 09 8b 55
      {
         Region = gMS;
   	   return i;
      }
      else if(*(DWORD*)i == 0x1F3CB60F) //0F B6 3C
      {
         Region = eMS;
   	   return i;
      }
   }
 MessageBoxA(NULL, "Unable to find MSCRC routine.\n"
	 "CRCBypass is already activated by another program.", 
	 "RodTrain CRC Check.", MB_OK);
   return dwMsCrcStart;
}


void CRCBypass(HWND hWnd)
{
	//Memory Fix
   DWORD oldp = 0;
   VirtualProtect((void*)dwMsCrcStart, dwMsCrcSize, PAGE_EXECUTE_READWRITE, &oldp);

   //HsCrc
   dwOpenProcess = (DWORD)OpenProcess;
   dwOPReturn = dwOpenProcess + 5;
   DWORD randomdw;
   VirtualProtect((LPVOID)dwOpenProcess, 0x10, 0x40, &randomdw);
   *(BYTE*)dwOpenProcess = 0xE9;
   *(DWORD*)(dwOpenProcess + 1) = JMP(dwOpenProcess, HsCrcAsm);

   //MsCrc
   dwMsCrcBase = LocateMsCrc();
   dwMsCrcReturn = dwMsCrcBase + 6;
    Allocation = VirtualAlloc(NULL, dwMsCrcSize, MEM_COMMIT, PAGE_EXECUTE_READWRITE);
   CopyMemory(Allocation, (void*)dwMsCrcStart, dwMsCrcSize);
   *(BYTE*)dwMsCrcBase = 0xE9;
   if(Region == gMS)
   {
	   *(DWORD*)(dwMsCrcBase + 1) = JMP(dwMsCrcBase, gMsCrcAsm);
   }
   else if(Region == eMS)
   {
	   *(DWORD*)(dwMsCrcBase + 1) = JMP(dwMsCrcBase, eMsCrcAsm);
   *(BYTE*)(dwMsCrcBase + 5) = 0x90;
   }
 //MessageBox(NULL,"CRCheck Patched!","RodTrain CRC Check." ,MB_OK);
}

////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////
//PIC Typer
///////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
void PICTyper(HWND hWnd)
{
		SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX11), BM_SETCHECK, true,0);
		 *(WORD*)PicTyper = 0x850f;
		 *(WORD*)ShowPIC = 0x9090;
		 while(!PICExit)
		 {
		 Sleep(500);
		 }

		 SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX11), BM_SETCHECK, false,0);
		 *(WORD*)PicTyper = 0x840f;
		 *(WORD*)ShowPIC = 0x1675;
}
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
///AutoKey (Auto Attack,Jump,Skil)
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
void AutoAttack(HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	
	int MobCount;
	DWORD AADelay = GetPrivateProfileInt("AutoKey","Attack",100,RodSetting);
			
	attackExit = FALSE;
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, true,0);
	while (!AutoAttackExit)
		{			
			 MobCount = GetPrivateProfileInt("AutoKey","MobCount",0,RodSetting);
			int Mob = ReadPointer((ULONG_PTR*)MonsterBase, MonsterOffsetBase);
			if(Mob>=MobCount){
						
				if(!attackExit)
				{
				Attack();			
				}

			}
					
		Sleep(AADelay);
				
	}
		Sleep (100);
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, false,0);
}

/////////////////////////////////////////////////////////////////////
//////////////////AutoLoot
////////////////////////////////////////////////////////////////////
void AutoLoot (HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	DWORD ALDelay;
		
	lootExit = FALSE;
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, true,0);
	while (!AutoLootExit){

		ALDelay = GetPrivateProfileInt("AutoKey","Loot",100,RodSetting);
		if (!lootExit)
		{
		Loot();
		}
		Sleep(ALDelay);
		
	}
	Sleep (100);
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, false,0);
}


////////////////////////////////////////////////////////////////////////
///AutoJump///
//////////////////////////////////////////////////////////////////////
void AutoJump(HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
		DWORD AJDelay ;
		

		SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, true,0);

		while (!AutoJumpExit)
		{
			AJDelay = GetPrivateProfileInt("AutoKey","Jump",60,RodSetting);

			attackExit = TRUE;
			lootExit = TRUE;
		Sleep(1000);
				Jump();
		Sleep (100);
				attackExit = FALSE;
				lootExit = FALSE;
		Sleep(AJDelay*1000);
		}
		Sleep (100);
		SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, false,0);
}
/////////////////////////////////////////////////////////////
////AutoSkill 1
////////////////////////////////////////////////////////////
void AutoSkill1 (HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	DWORD AS1Delay;
	
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, true,0);

	while (!AutoSkill1Exit)
	{
		AS1Delay = GetPrivateProfileInt("AutoKey","Skill1",60,RodSetting);
		
			attackExit = TRUE;
			lootExit = TRUE;
			Sleep(1000);
				Skill1();
			Sleep (1000);
		
			attackExit = FALSE;
			lootExit = FALSE;
		Sleep(AS1Delay*1000);
	}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, false,0);
}
/////////////////////////////////////////////////////////////////////////
/////////AutoSkill2
////////////////////////////////////////////////////////////////////////
void AutoSkill2(HWND hWnd)	
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
		DWORD AS2Delay;
		
		SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, true,0);

		while (!AutoSkill2Exit)
		{
			AS2Delay = GetPrivateProfileInt("AutoKey","Skill2",60,RodSetting);
			
			attackExit = TRUE;
			lootExit = TRUE;
			Sleep(1000);
				Skill2();
			Sleep (1000);
			attackExit = FALSE;
			lootExit = FALSE;
		Sleep(AS2Delay*1000);
		}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, false,0);

}

//////////////////////////////////////////////////////////////////////
//////AutoSkill3
//////////////////////////////////////////////////////////////////////
void AutoSkill3 (HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	DWORD AS3Delay;
	
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, true,0);
	
	while (!AutoSkill3Exit)
	{
		AS3Delay = GetPrivateProfileInt("AutoKey","Skill3",60,RodSetting);
			attackExit = TRUE;
			lootExit = TRUE;
			Sleep(1000);
				Skill3();
			Sleep (1000);
		
			attackExit = FALSE;
			lootExit = FALSE;
		Sleep(AS3Delay*1000);
	}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, false,0);
}	
	
/////////////////////////////////////////////////////////////
////AutoSkill 4
////////////////////////////////////////////////////////////
void AutoSkill4 (HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	DWORD AS4Delay;
	
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX5), BM_SETCHECK, true,0);

	while (!AutoSkill4Exit)
	{
		AS4Delay = GetPrivateProfileInt("AutoKey","Skill4",60,RodSetting);
			attackExit = TRUE;
			lootExit = TRUE;
			Sleep(1000);
				Skill4();
			Sleep (1000);
			attackExit = FALSE;
			lootExit = FALSE;
		Sleep(AS4Delay*1000);
	}

	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX5), BM_SETCHECK, false,0);
}
/////////////////////////////////////////////////////////////////////////
/////////AutoSkill5
////////////////////////////////////////////////////////////////////////
void AutoSkill5(HWND hWnd)	
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
		DWORD AS5Delay;
		
		SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX6), BM_SETCHECK, true,0);

		while (!AutoSkill5Exit)
		{
			AS5Delay = GetPrivateProfileInt("AutoKey","Skill5",60,RodSetting);
			attackExit = TRUE;
			lootExit = TRUE;
			Sleep(1000);
				Skill5();
			Sleep (1000);
			attackExit = FALSE;
			lootExit = FALSE;
			Sleep(AS5Delay*1000);
		}
		
		SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX6), BM_SETCHECK, false,0);

}

//////////////////////////////////////////////////////////////////////
//////AutoSkill6
//////////////////////////////////////////////////////////////////////
void AutoSkill6 (HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	DWORD AS6Delay;
	
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX7), BM_SETCHECK, true,0);
	
	while (!AutoSkill6Exit)
	{
		AS6Delay = GetPrivateProfileInt("AutoKey","Skill6",60,RodSetting);
			attackExit = TRUE;
			lootExit = TRUE;
			Sleep(1000);
				Skill6();
			Sleep (1000);
			attackExit = FALSE;
			lootExit = FALSE;
		Sleep(AS6Delay*1000);
	}
	
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX7), BM_SETCHECK, false,0);
}	
//////////////////////////////////////////////////////////////////////
//////AutoSkill7
//////////////////////////////////////////////////////////////////////
void AutoSkill7 (HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	DWORD AS7Delay;
	
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX8), BM_SETCHECK, true,0);
	
	while (!AutoSkill7Exit)
	{
		AS7Delay = GetPrivateProfileInt("AutoKey","Skill7",60,RodSetting);
			attackExit = TRUE;
			lootExit = TRUE;
			Sleep(1000);
				Skill7();
			Sleep (1000);
			attackExit = FALSE;
			lootExit = FALSE;
		Sleep(AS7Delay*1000);
	}
	
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX8), BM_SETCHECK, false,0);
}	

//////////////////////////////////////////////////////////////////////
//////AutoSkill8
//////////////////////////////////////////////////////////////////////
void AutoSkill8 (HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	DWORD AS8Delay;
	
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX9), BM_SETCHECK, true,0);
	
	while (!AutoSkill8Exit)
	{
		AS8Delay = GetPrivateProfileInt("AutoKey","Skill8",60,RodSetting);
			attackExit = TRUE;
			lootExit = TRUE;
			Sleep(1000);
				Skill8();
			Sleep (1000);
			attackExit = FALSE;
			lootExit = FALSE;
		Sleep(AS8Delay*1000);
	}
	
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX9), BM_SETCHECK, false,0);
}	
	
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
///SUPER TUBI 
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
void SuperTubiOn (HWND hWnd) 
{
		SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, true,0);
	
		*(DWORD*)TUBI = 0x90909090;
	*(WORD*)(TUBI + 4) = 0x9090;

	while (!SuperTubiExit)
	{
		if (ReadPointer((ULONG_PTR*)ServerBase, SuperTubiOffsetBase) != 0) //If Tubi 1
		*(DWORD*)(*(DWORD*)ServerBase + SuperTubiOffsetBase) = 0; // Make 0
		Sleep (100);
	}
	Sleep (100);
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, false,0);  //Off
	memcpy ((void*)TUBI,TUBIClean,6);
}


/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
///UA1
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
void UnlimitedAttkOn (HWND hWnd) 
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	BOOL ua1bBuf = GetPrivateProfileInt("UA","UA1CheckBox",0,RodSetting);
	BOOL ua2bBuf = GetPrivateProfileInt("UA","UA2CheckBox",0,RodSetting);
	BOOL ua3bBuf = GetPrivateProfileInt("UA","UA3CheckBox",0,RodSetting);
	int AttackCount =0;
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, true,0); //On
	
	if(ua3bBuf ==1 )
	{
		CSXUA();
	}
	while (!UnlimitedAttkExit)
	{
		
			
		while (ReadPointer((ULONG_PTR*)CharRelatedBase, AttkReadOffsetCharBase) >= 95)
		{ 
			
		

		if (ua1bBuf ==1)
				{
					attackExit = TRUE;
			lootExit = TRUE;
			Sleep(500);
				MoveUALeft();
					Sleep(100);	
					attackExit = FALSE;
				lootExit = FALSE;
				}
		if(ua2bBuf ==1)
				{
					attackExit = TRUE;
			lootExit = TRUE;
			Sleep(500);
					MoveUARight();
					Sleep(100);	
					attackExit = FALSE;
				lootExit = FALSE;
					
				}
	
				 
Sleep(100);
		}						
	Sleep (100);
	}

	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, false,0);
	
}

/////////////////////////////////////////////////////////////////////////////
//CSXUA
void CSXUA()
{
	*(BYTE*)CSEAXXAddy =0xe9;
	*(DWORD*)(CSEAXXAddy + 1)= JMP(CSEAXXAddy,CSEAXXUA)
		while (!CSXExit)
		{
		Sleep(500);
		}
	memcpy ((void*)CSEAXXAddy,CSEAXXClean,6);
}
//Move UA right
void MoveUARight()
{
				HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
				HWND tophwnd = GetForegroundWindow();
				if(tophwnd != maplehwnd)
				{
				SetForegroundWindow(maplehwnd);
				}
					Sleep(1000);
					keybd_event(VK_RIGHT , 0x27, 0, 0);
					Sleep(7500);
					keybd_event(VK_RIGHT , 0x27, KEYEVENTF_KEYUP, 0);
					Sleep(300);
					LPARAM lparam = (MapVirtualKey(0x0a2, 0) << 16) + 1; //Send to graphic screen
					PM(maplehwnd, WM_KEYDOWN, 0x0a2, lparam); //Send "CTRL" Key
					PM(maplehwnd, WM_KEYUP, 0x0a2, NULL);
					Sleep(750);
					keybd_event(VK_LEFT , 0x25, 0, 0);
					Sleep(750);
					keybd_event(VK_LEFT , 0x25, KEYEVENTF_KEYUP, 0);
					Sleep(100);


}
/////////////////////////////////////////////////////////////////////////////
void MoveUALeft()
{
				HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
				HWND tophwnd = GetForegroundWindow();
				if(tophwnd != maplehwnd)
				{
				SetForegroundWindow(maplehwnd);
				}
				Sleep(1000);
				keybd_event(VK_LEFT , 0x25, 0, 0);
				Sleep(750);
				keybd_event(VK_LEFT , 0x25, KEYEVENTF_KEYUP, 0);
				Sleep(300);
					
				LPARAM lparam = (MapVirtualKey(0x0a2, 0) << 16) + 1; //Send to graphic screen
				PM(maplehwnd, WM_KEYDOWN, 0x0a2, lparam); //Send "CTRL" Key
				PM(maplehwnd, WM_KEYUP, 0x0a2, NULL);
				Sleep(750);
				keybd_event(VK_RIGHT , 0x27, 0, 0);
				Sleep(750);
				keybd_event(VK_RIGHT , 0x27, KEYEVENTF_KEYUP, 0);
				Sleep(100);

}

/////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////
//UnlimittedBuff
///////////////////////////////////////////////////////////////////////
void unlimittedBuff (HWND hWnd)
{
	
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, true,0);
while(!BuffExit)
{
	int buffcount = ReadPointer((ULONG_PTR*)CharRelatedBase, BuffCount);
	if (buffcount >= 15) //If 18 or over
	{
		*(DWORD*)(*(DWORD*)CharRelatedBase + BuffCount) = 1;
		
	}
	Sleep (100);
}
SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, false,0);
}

//////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////
// AutoHP
////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////
void AutoHP (HWND hWnd)
{
	 //GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	 unsigned AHPValue = GetPrivateProfileInt("AutoPot","HP",300,RodSetting);
	HWND maplehWnd  = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
		
  	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX5), BM_SETCHECK, true,0);
	while (!AutoHPExit)
	{	
		 unsigned CurHP = ReadPointer((ULONG_PTR*)StatBase, StatHPOffset);
				
		if(CurHP < AHPValue){
					
		LPARAM lparam = (MapVirtualKey(0x022, 0) << 16) + 1; //Send to graphic screen
		PM(maplehWnd , WM_KEYDOWN, 0x022, lparam); //Send "PageDown" Key
		PM(maplehWnd , WM_KEYUP, 0x022, NULL);
		Sleep (1000);
		}
	Sleep (100);
	}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX5), BM_SETCHECK, false,0);
}

//////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////
// AutoMP
////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////
void AutoMP(HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	unsigned AMPValue = GetPrivateProfileInt("AutoPot","MP",100,RodSetting);
	HWND maplehWnd  = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
	while (!AutoHPExit)
	{
		unsigned CurMP =ReadPointer((ULONG_PTR*)StatBase, StatMPOffset);
		if (CurMP < AMPValue){
		LPARAM lparam = (MapVirtualKey(0x023, 0) << 16) + 1; //Send to graphic screen
		PM(maplehWnd , WM_KEYDOWN, 0x023, lparam); //Send "End" Key
		PM(maplehWnd , WM_KEYUP, 0x023, NULL);
		Sleep(1000);
		}
		Sleep (100);

	}

}


////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////
// Auto CC  
//////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
void AutoCC (HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	BOOL cc1bBuf = GetPrivateProfileInt("AutoCC","PeopleCheckBox",0,RodSetting);
	BOOL cc2bBuf = GetPrivateProfileInt("AutoCC","TimedCheckBox",0,RodSetting);
	BOOL cc3bBuf = GetPrivateProfileInt("AutoCC","AttackCheckBox",0,RodSetting);
	unsigned people = GetPrivateProfileInt("AutoCC","People",0,RodSetting);
	DWORD CCDelay = GetPrivateProfileInt("AutoCC","Time",0,RodSetting);
	unsigned Attack = GetPrivateProfileInt("AutoCC","Attack",0,RodSetting);
	
	
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX7), BM_SETCHECK, true,0);

    while (!AutoCCExit){
		//AutoCC
		if (cc1bBuf ==1){
			if(ReadPointer((ULONG_PTR*)PersonBase,PersonOffsetBase) > people)
		{
			CHAR bigbuf[255];
			int bigchannel = ReadPointer((ULONG_PTR*)ServerBase, ChannelOffsetBase)+1;
			if(bigchannel==18)
			{
			bigchannel = 1;
			}
			
            sprintf(bigbuf,"2900%02x9b612b04",bigchannel);
			msSendPacketA(bigbuf);
			Sleep(1000);
			}
			Sleep (100);
		}
		if (cc2bBuf ==1){
			CHAR bigbuf[255];
			int bigchannel = ReadPointer((ULONG_PTR*)ServerBase, ChannelOffsetBase)+1;
			if(bigchannel==18)
			{
			bigchannel = 1;
			}
            sprintf(bigbuf,"2900%02x9b612b04",bigchannel);
			msSendPacketA(bigbuf);
			Sleep(1000);
			
			Sleep(CCDelay*1000);
			}

		if (cc3bBuf ==1){
		
			if (ReadPointer((ULONG_PTR*)CharRelatedBase, AttkReadOffsetCharBase) >= Attack)
			{ 
				CHAR bigbuf[255];
			int bigchannel = ReadPointer((ULONG_PTR*)ServerBase, ChannelOffsetBase)+1;
			if(bigchannel==18)
			{
			bigchannel = 1;
			}
            sprintf(bigbuf,"2900%02x9b612b04",bigchannel);
			msSendPacketA(bigbuf);
			Sleep(500);
			Sleep(1000);
			}
		}
		Sleep (100);
	}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX7), BM_SETCHECK, false,0);
}

/////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////
// Auto Clicker
///////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////
void AutoClick (HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	DWORD ACDelay = GetPrivateProfileInt("AutoClick","ClickDelay",50,RodSetting);
	HWND MSHWND = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window

		SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX8), BM_SETCHECK, true,0);
	while (!AutoClickExit)
	{
	POINT lpMouse;
	{
		GetCursorPos(&lpMouse);
		PostMessage(MSHWND, WM_LBUTTONDBLCLK, MK_LBUTTON, MAKELPARAM(lpMouse.x, lpMouse.y));
		PostMessage(MSHWND, WM_LBUTTONUP, MK_LBUTTON, MAKELPARAM(lpMouse.x, lpMouse.y));
		Sleep(ACDelay);
	}
	Sleep (100);
	}
	Sleep (100);
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX8), BM_SETCHECK, false,0);
}

////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////
///Spam Packets
////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////
void SpamPacket (HWND hWnd)

{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	char buffer[5000];
	DWORD SpamDelay = GetPrivateProfileInt("SpamPacket","SpamDelay",1000,RodSetting);
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX9), BM_SETCHECK, true,0);
	while (!SpamExit){

				GetDlgItemText(hWnd,IDC_EDIT2,buffer,5000);
				eraseBlanks(buffer);
                msSendPacketA(buffer);
				Sleep (SpamDelay); 
				
			Sleep(100);
	
	}

Sleep (100);
SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX9), BM_SETCHECK, false,0);
}
//////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////
// UnlimittedMP
////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////
void UnlimittedMP(HWND hWnd)
{
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX10), BM_SETCHECK, true,0);
		*(WORD*)(MobSpeed+1) =0x0c4e;
	while(!UnlimitedMPExit)
	{
		Sleep(200);
	}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX10), BM_SETCHECK, false,0);
	memcpy((void*)MobSpeed,mobClean,6);
}

//////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////
////////AutoCashShop
////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////
void CS(HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	BOOL cs1bBuf = GetPrivateProfileInt("AutoCS","TimedCheckBox",0,RodSetting);
	BOOL cs2bBuf = GetPrivateProfileInt("AutoCS","AttackCheckBox",0,RodSetting);
		SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX6), BM_SETCHECK, true,0);
		while (!CashShopExit)
		{
			if (cs1bBuf == 1)
			{
				TimedCashShop(hWnd);
			}
			if (cs2bBuf == 1)
			{
				AttackCashShop(hWnd);
			}
		Sleep(100);
		}

		SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX6), BM_SETCHECK, false,0);

}

/////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////
void TimedCashShop (HWND hWnd)
{
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
		BOOL demibuf =GetPrivateProfileInt("Vacs","dEMICheckBox",0,RodSetting);
		DWORD CSDelay = GetPrivateProfileInt("AutoCS","Time",0,RodSetting);
		DWORD ExitDelay = GetPrivateProfileInt("AutoCS","ExitShop",5,RodSetting);

			Sleep(100);
			msSendPacketA("2A00016746e900");
			Sleep (1000);
			if (ReadPointer((ULONG_PTR*)StatBase, StatHPOffset)==0){

			Sleep(ExitDelay*1000);
			//ExitCS();
			msSendPacketA("2800");
			Sleep(1000);
			//memcpy ((void*)ExitCSAddy,ExitCSClean,5);
			Sleep(500);
			}

			Sleep (CSDelay*1000);
	
	Sleep (100);

}
//////////////////////////////////////////////////////////////////////////////////
void AttackCashShop (HWND hWnd)	
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
		
		BOOL demibuf =GetPrivateProfileInt("Vacs","dEMICheckBox",0,RodSetting);
		unsigned Attack2 = GetPrivateProfileInt("AutoCS","Attack",0,RodSetting);
		DWORD ExitDelay = GetPrivateProfileInt("AutoCS","ExitShop",5,RodSetting);

		
		if(ReadPointer((ULONG_PTR*)CharRelatedBase, AttkReadOffsetCharBase) >= Attack2)
		{


			Sleep(100);
			msSendPacketA("2a00016746e900");
			Sleep (1000);
		}
		if (ReadPointer((ULONG_PTR*)StatBase, StatHPOffset)==0)
		{
			Sleep (ExitDelay*1000);
			//ExitCS();
			msSendPacketA("2800");
			Sleep(1000);
			//memcpy ((void*)ExitCSAddy,ExitCSClean,5);
		}

			Sleep (100);	

}


void ExitCS()
{
	*(BYTE*)ExitCSAddy =0xe9;
	*(DWORD*)(ExitCSAddy +1)= JMP(ExitCSAddy,ExitCSAsm)
		Sleep(100);
}
/////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////
// Auto Chat
///////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////
void AutoChat (HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	char CBuf[80];
	char C1Buf[80];
	char C2Buf[80];
	unsigned ChatDelay = GetPrivateProfileInt("AutoChat","Delay",1000,RodSetting);
	GetPrivateProfileStringA("AutoChat","Text1","Visit W8baby.com NOW!!!!!",CBuf,80,RodSetting);
	GetPrivateProfileStringA("AutoChat","Text2","Visit W8baby.com NOW!!!!!",C1Buf,80,RodSetting);
	GetPrivateProfileStringA("AutoChat","Text3","Visit W8baby.com NOW!!!!!",C2Buf,80,RodSetting);
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, true,0);
		while (!AutoChatExit){
			CHAR buf[80];
			CHAR buff[80];
			CHAR bufff[80];
			sprintf(buf,"3400%02x00%s00",strlen(CBuf),CharToHexToChar(CBuf));
			msSendPacketA(buf);
			Sleep(ChatDelay);
			sprintf(buff,"3400%02x00%s00",strlen(C1Buf),CharToHexToChar(C1Buf));
			msSendPacketA(buff);
			Sleep(ChatDelay);
			sprintf(bufff,"3400%02x00%s00",strlen(C2Buf),CharToHexToChar(C1Buf));
			msSendPacketA(buff);
			Sleep(ChatDelay);

		}
		Sleep(100);
	
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, false,0);
}
////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////
///Meso Drop
////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////

void MesoDrop (HWND hWnd)
{	
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");	
	unsigned DropDelay = GetPrivateProfileInt("MESODROP","DropDelay",1000,RodSetting);
	
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, true,0);
	while (!MesoDropExit)
	{
			msSendPacketA("6100210E2A000A000000");//10
			Sleep(DropDelay);
			msSendPacketA("610093F52A000A000000");//10
			Sleep(DropDelay);
			msSendPacketA("61002F3B2B000A000000");//10
		Sleep (100);
	}
	Sleep (100);
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, false,0);
}
//////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////
///GODMODE
//////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////
void GodMode (HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	int MorphType =GetPrivateProfileInt("GodMode","MorphType",9,RodSetting);	
			
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, true,0);
	
	while (!MorphGodExit)
	{
		
				
		*(DWORD*)(*(DWORD*)CharRelatedBase + MorphGodMode) = MorphType; // Make 0
	Sleep (100);
	}
	Sleep (100);
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, false,0);
	
	*(DWORD*)(*(DWORD*)CharRelatedBase + MorphGodMode) = 0; // Make 0
}
	
////////////////////////////////////////////////////////////////////
//BlinkControl
////////////////////////////////////////////////////////////////////
void BCGodMode (HWND hWnd)
{
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, true,0);
	
	//Code Cave Blink
	*(BYTE*)BlinkAddy = 0xE9;
	*(DWORD*)(BlinkAddy + 1) = JMP(BlinkAddy,Blink);

	//Code Cave Ctrl
	*(BYTE*)MissGodAddy = 0xE9;
	*(DWORD*)(MissGodAddy + 1) = JMP(MissGodAddy, Miss);
	*(BYTE*)(MissGodAddy + 5) = 0x90;
	
	while (!BCExit){
		
	Sleep(1000);
		
	}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, false,0);
		memcpy ((void*)BlinkAddy, NoBlinkClean,11);
	memcpy ((void*)MissGodAddy, MissGodClean,8);
}
///////////////////////////////////////////////////////////////////
//BlinkGodMode
///////////////////////////////////////////////////////////////////
void BlinkGodMode (HWND hWnd)		
{
		SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, true,0);
	
		//Code Cave Blink
	*(BYTE*)BlinkAddy = 0xe9;
	*(DWORD*)(BlinkAddy +1)= JMP(BlinkAddy, Blink);
	Sleep (10000);
		while (!BlinkExit){
		Sleep (1000);
		
		}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, false,0);
	memcpy ((void*)BlinkAddy, NoBlinkClean,11);
}
//////////////////////////////////////////////////////////////////
////MissGodMode
/////////////////////////////////////////////////////////////////
void MissGodMode (HWND hWnd)	
{
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, true,0);

		//Code Cave Ctrl
	*(BYTE*)MissGodAddy = 0xE9;
	*(DWORD*)(MissGodAddy + 1) = JMP(MissGodAddy, Miss);
	*(BYTE*)(MissGodAddy + 5) = 0x90;
	while (!MissExit){
	Sleep(10000);
		
		}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, false,0);
	memcpy ((void*)MissGodAddy, MissGodClean,8);
}
/////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////
/////Hacks
/////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////
void InstantDrop (HWND hWnd)
{
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, true,0);
//Instant Drop On
	*(WORD*)InstantDropBaseA = 0x9090;

	while (!InstantDropExit){

		Sleep (100);
	}

	//Off
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, false,0);
	memcpy ((void*)InstantDropBaseA,InstantDropC, 8);
}
////////////////////////////////////////////////////////////////
void NoPlayerKB (HWND hWnd)
{
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, true,0);
		*(BYTE*)NoKBAddy = 0x00;
		
	while (!NoPlayerKBExit){
	
		Sleep(100);
	}
	Sleep (100);
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, false,0);
	memcpy ((void*)NoKBAddy,NoKBClean,8);
}
/////////////////////////////////////////////////////////////////
void NoMonsterKB (HWND hWnd)
{
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, true,0);

	*(BYTE*)NoMonsterKBAddy = 0x90;
	 *(DWORD*)(NoMonsterKBAddy + 1) =0x90909090;
	while (!NoMonsterKBExit){
			Sleep (100);
	}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, false,0);
	memcpy ((void*)NoMonsterKBAddy,NoMonsterKBClean,8);
}
/////////////////////////////////////////////////////////////////
void MouseFly (HWND hWnd)
{
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, true,0);

	
	
    *(BYTE*)CSEAXXAddy = 0xE9;
	*(DWORD*)(CSEAXXAddy + 1) = JMP(CSEAXXAddy,CSEAXXCave);

	*(BYTE*)CSEAXYAddy = 0xE9;
	*(DWORD*)(CSEAXYAddy + 1) = JMP(CSEAXYAddy,CSEAXYCave);

	while (!MouseFlyExit)
	Sleep(50);

	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, false,0);
	memcpy ((void*)CSEAXXAddy,CSEAXXClean,6);
	memcpy ((void*)CSEAXYAddy,CSEAXYClean,6);
	
}
////////////////////////////////////////////////////////////////
void MobDisarm(HWND hWnd)
{
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX5), BM_SETCHECK, true,0);

	while (!MobDisarmExit)
	{
		*(WORD*)MobDisarmAddy = 0x1A74;
		Sleep(100);
	}
		Sleep (100);

	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX5), BM_SETCHECK, false,0);
	memcpy ((void*)MobDisarmAddy,MobDisarmClean,4);
}

///////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////
///Complete Monster Book

void MonsterBook1 (HWND hWnd)
{
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX6), BM_SETCHECK, true,0);
		//*(BYTE*)ItemFilterAddy = 0xE9;
		//*(DWORD*)(ItemFilterAddy + 1 )= JMP(ItemFilterAddy,ItemFilter);
	*(BYTE*)MonsterBookAddy = 0xe9;
	*(DWORD*)(MonsterBookAddy + 1) = JMP(MonsterBookAddy,MonsterBook);

	while (!BookExit)
	{
		
	Sleep (1000);
	
	}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX6), BM_SETCHECK, false,0);
	memcpy ((void*)MonsterBookAddy,BookClean,  8);
}
//////////////////////////////////////////////////////////////////////////////
//Evan Mastery Book Hack
void EnableGreyButtons(HWND hWnd)
{
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX9), BM_SETCHECK, true,0);
	*(BYTE*)GreyButton = 0x90;
	*(WORD*)(GreyButton + 1) = 0x9090;
	while(!EvanBookExit)
	{
	Sleep(100);
	}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX9), BM_SETCHECK, false,0);
	memcpy ((void*)GreyButton,GreyButtonClean,3);
}

/////////////////////////////////////////////////////////////////////////
//NXTrade
void PetItemVac(HWND hWnd)
{
	DWORD SMega =0x00A9D29A;
	*(DWORD*)SMega =0x90909090;
	*(DWORD*)(SMega + 4) =0x90909090;
	while (!NXExit)
	{
	Sleep(200);
	
	}
	
	memcpy((void*)SMega, SMegaClean,8);
}

//////////////////////////////////////////////////////////////////////////////
//MapSpeed
void MapSpeedOn (HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	double MapSpeed = GetPrivateProfileInt("Hacks","MapSpeed",300,RodSetting);
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX7), BM_SETCHECK, true,0);
	
	int Pointer = *(int*)MapSpeedBase;
        Pointer = *(int*)(Pointer+MapOffset);
        Pointer = Pointer+MapOffsetX;
        *(double*)Pointer = MapSpeed ;
	while(!MapSpeedExit)
	{
		
	Sleep(100);
	}

		SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX7), BM_SETCHECK, false,0);
		int Pointer1 = *(int*)MapSpeedBase;
        Pointer1 = *(int*)(Pointer1+MapOffset);
        Pointer1 = Pointer1+MapOffsetX;
        *(double*)Pointer1 = 125 ;// Setting the double pointer to 125
}
void MapSpeedOff(HWND hWnd)
{
		int Pointer = *(int*)MapSpeedBase;
        Pointer = *(int*)(Pointer+MapOffset);
        Pointer = Pointer+MapOffsetX;
        *(double*)Pointer = 125 ;// Setting the double pointer to 125
}

//////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////
//FlySpeed
void FlySpeedOn (HWND hWnd)
{
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSettings,512,"C:\\WINDOWS\\RodTrain.cfg");
	double FlySpeed = GetPrivateProfileInt("Hacks","FlySpeed",300,RodSetting);
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX8), BM_SETCHECK, true,0);
	
	int Pointer = *(int*)MapSpeedBase;
        Pointer = *(int*)(Pointer+MapOffset);
        Pointer = Pointer+MapFlySpd;
        *(double*)Pointer = FlySpeed ;
	while(!FlySpeedExit)
	{
		
	Sleep(500);
	}

		SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX8), BM_SETCHECK, false,0);
		int Pointer1 = *(int*)MapSpeedBase;
        Pointer1 = *(int*)(Pointer1+MapOffset);
        Pointer1 = Pointer1+MapFlySpd;
        *(double*)Pointer1 = 200 ;// Setting the double pointer to 125
}
void FlySpeedOff(HWND hWnd)
{
		int Pointer = *(int*)MapSpeedBase;
        Pointer = *(int*)(Pointer+MapOffset);
        Pointer = Pointer+MapFlySpd;
        *(double*)Pointer = 200 ;// Setting the double pointer to 125
}
////////////////////////////////////////////////////////////////////////
void LagHack(HWND hWnd)
{
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX11), BM_SETCHECK, true,0);
	*(BYTE*)LagHackAddy = 0x75;
	while(!LagExit)
	{
	Sleep(100);
	}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX11), BM_SETCHECK, false,0);
	*(BYTE*)LagHackAddy = 0x74;
}

void FilterFadedHack(HWND hWnd)
{
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX12), BM_SETCHECK, true,0);
	*(BYTE*)FilterFaded =0xe9;
	*(DWORD*)(FilterFaded +1)= JMP(FilterFaded,FilterFadedASM)
		while(!FilterFadedExit)
		{
			Sleep (100);
		}
SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX12), BM_SETCHECK, false,0);
		memcpy ((void*)FilterFaded,FilterFadedClean,8);

}

void InfiniteHack(HWND hWnd)
{
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX13), BM_SETCHECK, true,0);
	*(BYTE*)InfiniteClimbUp =0x73;
	*(BYTE*)InfiniteClimbDown =0x73;
	while(!InfiniteExit)
	{
	Sleep(100);
	}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX13), BM_SETCHECK, false,0);
	*(BYTE*)InfiniteClimbUp =0x7d;
	*(BYTE*)InfiniteClimbDown =0x7e;
}
void SitHack(HWND hWnd)
{
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX14), BM_SETCHECK, true,0);
	*(BYTE*)SitHackAddy =0x75;

	while(!SitExit)
	{
	Sleep(100);
	}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX14), BM_SETCHECK, false,0);
	*(BYTE*)SitHackAddy =0x74;
}
void JumpDown(HWND hWnd)
{SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX15), BM_SETCHECK, true,0);

	 *(BYTE*)JumpDownAddy1 =0xeb;
	 *(BYTE*)JumpDownAddy2 =0xeb;
	 *(WORD*)JumpDownAddy3 =0x9090;
	while (!JumpExit)
	{
	Sleep(100);
	}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX15), BM_SETCHECK, false,0);
	*(BYTE*)JumpDownAddy1 =0x74;
	 *(BYTE*)JumpDownAddy2 =0x7d;
	 *(WORD*)JumpDownAddy3 =0x1e74;
}

/////////////////////////////////////////////////////////////////////////////*/
/////////////////////////////////////////////////////////////////////////////
//////Vacs
////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////
///Center
void DemiOn (HWND hWnd)
{
	SpawnX = GetXCoord();
	SpawnY = GetYCoord();
	MapID = GetMapID();

			*(BYTE*)SPControlAddy = 0xE9;
			*(DWORD*)(SPControlAddy + 1) = JMP(SPControlAddy, SPControlAsm );

	 	while (!DEMIExit)
			{
			Sleep(100);
			}
	memcpy ((void*)SPControlAddy,SPControlClean,7);
	}

//////////////////////////////////////////////////////////////////////
void ForceVac(HWND hWnd)
{
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, true,0);

    *(BYTE*)ForceVacAddy = 0x76;
	*(BYTE*)(ForceVacAddy + 1) = 0x18;

	while (!ForceVacExit)
	{
		
		Sleep (100);
	}

	//Off
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, false,0);
	memcpy ((void*)ForceVacAddy,ForceVacClean,6);
}

////////////////////////////////////////
//Pvac
void Passivevac(HWND hWnd)
{
	*(BYTE*)PvacAddy = 0xE9;
	*(DWORD*)(PvacAddy + 1) = JMP(PvacAddy,PVAC );
	*(BYTE*)(PvacAddy + 5)= 0x90;
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, true,0);
	while(!PvacExit)
	{
	Sleep(200);
	
	}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, false,0);
	memcpy ((void*)PvacAddy,PvacClean,6);
}
///////////////////////////////////////////////////////////////
void PassVac(HWND hWnd)
{
	Opshuns = Option();
	*(BYTE*)PvacAddy = 0xE9;
	*(DWORD*)(PvacAddy + 1) = JMP(PvacAddy,Pvac );
	*(BYTE*)(PvacAddy + 5)= 0x90;
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, true,0);
	while(!PassvacExit)
	{
	Sleep(200);
	
	}
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, false,0);
	memcpy ((void*)PvacAddy,PvacClean,6);


}

////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////
/////Bot//////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////
void EasyPQ(HWND hWnd)
{
	//Maps
	unsigned EntryMap = 926010000;
	//Easy
	unsigned EasyEnd = 926010001;
	unsigned EasyLast = 926020001;
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, true,0);
	SetDlgItemText(hWnd,IDC_Idle, "Botting" );
	
	while(!EasyPQExit)
	{	
		
		
		if(ReadPointer((ULONG_PTR*)CharInfoBase, MapIDBaseOffset)==EntryMap)
		{
			Sleep (3000);
			msSendPacketA("3D00358800009302D700");
			Sleep(2000);
			ArrowDown();
			Sleep(1000);
			Enter();
			Sleep(1000);
			Enter();
			Sleep(1000);
			Enter();
			Sleep(5000);
		}
		
		if(ReadPointer((ULONG_PTR*)CharInfoBase, MapIDBaseOffset)== EasyEnd)
		{
		Sleep (1000);
		msSendPacketA("3D003888000087005800");
		Enter();
		Sleep(1000);
		}
					
		if(ReadPointer((ULONG_PTR*)CharInfoBase, MapIDBaseOffset)== EasyLast)
		{
			Sleep (2000);
			
		msSendPacketA("3D00608A0000B7FFD700");
			
		Sleep(2000);
		ArrowDown();
		Sleep(2000);
		Enter();
		Sleep(2000);
		Enter();
		Sleep(2000);
		}
	Sleep(100);
	}

	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, false,0);
	SetDlgItemText(hWnd, IDC_Idle, "Idle" );
	EnableWindow(GetDlgItem(hWnd,IDC_CHECKBOX2),TRUE);
	EnableWindow(GetDlgItem(hWnd,IDC_CHECKBOX3),TRUE);
	EnableWindow(GetDlgItem(hWnd,IDC_CHECKBOX4),TRUE);
	
}
////////////////////////////////////////////////////////////////////
//Normal Mode
void NormalPQ(HWND hWnd)
{
	//Maps
	unsigned EntryMap = 926010000;
	//Normal
	
	unsigned NormalEnd = 926010002;
	unsigned NormalLast = 926020002;
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, true,0);
	SetDlgItemText(hWnd,IDC_Idle, "Botting" );
	
	while(!NormalPQExit)
	{
				
		if(ReadPointer((ULONG_PTR*)CharInfoBase, MapIDBaseOffset)== EntryMap)
		{
			Sleep (3000);
			msSendPacketA("3D00358800009302D700");
			Sleep(2000);
			ArrowDown();
			Sleep(2000);
			Enter();
			Sleep(1000);
			Enter();
			Sleep(1000);
			ArrowDown();
			Sleep(1000);
			Enter();
			Sleep(5000);
		}
		
		if(ReadPointer((ULONG_PTR*)CharInfoBase, MapIDBaseOffset)== NormalEnd)
		{
			Sleep (1000);
		msSendPacketA("3D003B88000064005800");
		Enter();
		Sleep(2000);
		}
						
		if(ReadPointer((ULONG_PTR*)CharInfoBase, MapIDBaseOffset)== NormalLast)
		{
			Sleep (3000);
			
		msSendPacketA("3D00638A0000B7FFD700");
		Sleep(2000);
		ArrowDown();
		Sleep(2000);
		Enter();
		Sleep(2000);
		Enter();
		Sleep(3000);
			}
		
		
				
	Sleep(100);
	}

	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, false,0);
	SetDlgItemText(hWnd, IDC_Idle, "Idle" );
	EnableWindow(GetDlgItem(hWnd,IDC_CHECKBOX1),TRUE);
	EnableWindow(GetDlgItem(hWnd,IDC_CHECKBOX3),TRUE);
	EnableWindow(GetDlgItem(hWnd,IDC_CHECKBOX4),TRUE);

	
}

///////////////////////////////////////////////////////////////////
//////Hard

void HardPQ(HWND hWnd)
{
	//Maps
	unsigned EntryMap = 926010000;
	//Hard
	unsigned HardEnd = 926010003;
	unsigned HardLast = 926020003;
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, true,0);
	SetDlgItemText(hWnd,IDC_Idle, "Botting" );
	
	while(!HardPQExit)
	{			
		if(ReadPointer((ULONG_PTR*)CharInfoBase, MapIDBaseOffset)==EntryMap)
		{
			Sleep (3000);
			msSendPacketA("3D00358800009302D700");
			Sleep(2000);
			ArrowDown();
			Sleep(1000);
			Enter();
			Sleep(1000);
			Enter();
			Sleep(1000);
			ArrowDown();
			Sleep(1000);
			ArrowDown();
			Sleep(1000);
			Enter();
			Sleep(5000);
		}
		

		if(ReadPointer((ULONG_PTR*)CharInfoBase, MapIDBaseOffset)== HardEnd)
		{
		Sleep (1000);
		msSendPacketA("3D003e88000070005800");
		Enter();
		Sleep(1000);
		}
			
		if(ReadPointer((ULONG_PTR*)CharInfoBase, MapIDBaseOffset)== HardLast)
		{
			Sleep (3000);
			
		msSendPacketA("3D00668A0000B7FFD700");
		Sleep(2000);
		ArrowDown();
		Sleep(2000);
		Enter();
		Sleep(2000);
		Enter();
		Sleep(2000);
			}
		
		

		
	Sleep(1000);
	}

	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, false,0);
	SetDlgItemText(hWnd, IDC_Idle, "Idle" );
	EnableWindow(GetDlgItem(hWnd,IDC_CHECKBOX1),TRUE);
	EnableWindow(GetDlgItem(hWnd,IDC_CHECKBOX2),TRUE);
	EnableWindow(GetDlgItem(hWnd,IDC_CHECKBOX4),TRUE);
	
	
}

////////////////////////////////////////////////////////////////////
///////Hell//////////////////////
void HellPQ(HWND hWnd)
{
	//Maps
	unsigned EntryMap = 926010000;
			//Hell
	unsigned HellEnd = 926010004;
	unsigned HellLast = 926020004;
	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, true,0);
	SetDlgItemText(hWnd,IDC_Idle, "Botting" );
	
	
	while(!HellPQExit)
	{	
		
	if(ReadPointer((ULONG_PTR*)CharInfoBase, MapIDBaseOffset)==EntryMap)
		{
			Sleep (2000);
			msSendPacketA("3D00358800009302D700");
			Sleep(2000);
			ArrowDown();
			Sleep(1000);
			Enter();
			Sleep(1000);
			Enter();
			Sleep(1000);
			ArrowDown();
			Sleep(1000);
			ArrowDown();
			Sleep(1000);
			ArrowDown();
			Sleep(1000);
			Enter();
			Sleep(5000);
		}
	

		if(ReadPointer((ULONG_PTR*)CharInfoBase, MapIDBaseOffset)== HellEnd)
		{
		Sleep (1000);
		msSendPacketA("3D004188000072005800");
		Enter();
		Sleep(1000);
		}
			
		if(ReadPointer((ULONG_PTR*)CharInfoBase, MapIDBaseOffset)== HellLast)
		{
			Sleep (4000);
			
		msSendPacketA("3D00698A0000B7FFD700");
			
		Sleep(2000);
		ArrowDown();
		Sleep(2000);
		Enter();
		Sleep(2000);
		Enter();
		Sleep(2000);
		}
		
	Sleep(100);
	}

	SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, false,0);
	SetDlgItemText(hWnd, IDC_Idle, "Idle" );
	EnableWindow(GetDlgItem(hWnd,IDC_CHECKBOX1),TRUE);
	EnableWindow(GetDlgItem(hWnd,IDC_CHECKBOX2),TRUE);
	EnableWindow(GetDlgItem(hWnd,IDC_CHECKBOX3),TRUE);
		
}
////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////
////MakePointers
///////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////
/******************************************************************************************/
void MakePointers (HWND hWnd) 
{
	
	char buf [33];
/******************************************************************************************/
// Value Reader a.k.a MS Information
	for (;;)
	{
		SetDlgItemText(hWnd, IDC_CharX, _itoa(ReadPointer((ULONG_PTR*) CharInfoBase, ItemXBaseOffset), buf, 10) );
		SetDlgItemText(hWnd, IDC_CharY, _itoa(ReadPointer((ULONG_PTR*)CharInfoBase, ItemYBaseOffset), buf, 10) );
		SetDlgItemText(hWnd, IDC_MapId, _itoa(ReadPointer((ULONG_PTR*)CharInfoBase, MapIDBaseOffset), buf, 10) );

		SetDlgItemText(hWnd, IDC_Attacks, _itoa(ReadPointer((ULONG_PTR*)CharRelatedBase, AttkReadOffsetCharBase), buf, 10) );
		SetDlgItemText(hWnd, IDC_Channel, _itoa(ReadPointer((ULONG_PTR*)ServerBase, ChannelOffsetBase) + 1, buf, 10) );
		SetDlgItemText(hWnd, IDC_People, _itoa(ReadPointer((ULONG_PTR*)PersonBase, PersonOffsetBase), buf, 10) );
		SetDlgItemText(hWnd, IDC_Monster, _itoa(ReadPointer((ULONG_PTR*)MonsterBase, MonsterOffsetBase), buf, 10) );
		SetDlgItemText(hWnd, IDC_Items, _itoa(ReadPointer((ULONG_PTR*)ItemBase, ItemOffsetBase), buf, 10));
		SetDlgItemText(hWnd, IDC_HP, _itoa(ReadPointer((ULONG_PTR*)StatBase, StatHPOffset), buf, 10));
		SetDlgItemText(hWnd, IDC_MP, _itoa(ReadPointer((ULONG_PTR*)StatBase, StatMPOffset), buf, 10));
			Sleep (100);
	}
}

void InfoViewer (HWND hWnd) 
{
	char buf [33];
	int CharPlatform = 0;
	int RealMouse = 0;
		
	for(;;)
	{
	SetDlgItemText(hWnd, IDC_Value1, _itoa(ReadPointer((ULONG_PTR*)CharRelatedBase , pIdOffset), buf, 10) );
	
	CharPlatform = *((DWORD*)CharRelatedBase) + pIdOffset;
	SetDlgItemText(hWnd, IDC_Value2, _itoa(ReadPointer((ULONG_PTR*)CharPlatform  ,PlatformOffset ), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value3, _itoa(ReadPointer((ULONG_PTR*)CharRelatedBase ,CharAnimationOffset  ), buf, 10) );
	
	RealMouse = *((DWORD*)MouseBase) + MouseOffsetBase;
	SetDlgItemText(hWnd, IDC_Value4, _itoa(ReadPointer((ULONG_PTR*)RealMouse ,MouseXBase ), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value5, _itoa(ReadPointer((ULONG_PTR*) RealMouse, MouseYBase ), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value6, _itoa(ReadPointer((ULONG_PTR*)MouseBase ,MouseAnimation ), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value7, _itoa(ReadPointer((ULONG_PTR*)HPAlertBase , HPAlertOffset), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value8, _itoa(ReadPointer((ULONG_PTR*) MPAlertBase, MPAlertOffset), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value9, _itoa(ReadPointer((ULONG_PTR*) CharRelatedBase,BreathOffset ), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value10, _itoa(ReadPointer((ULONG_PTR*) CharRelatedBase, BuffCount), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value11, _itoa(ReadPointer((ULONG_PTR*)NPCBase , NPCBaseOffset), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value12, _itoa(ReadPointer((ULONG_PTR*) ReactorBaseBase, ReactorBaseBaseOffset), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value13, _itoa(ReadPointer((ULONG_PTR*) HiredMerchantBase,HiredMerchantBaseOffset ), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value14, _itoa(ReadPointer((ULONG_PTR*)CharRelatedBase ,ComboCount ), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value15, _itoa(ReadPointer((ULONG_PTR*)CharRelatedBase ,MorphGodMode ), buf, 10) );
			
	
	SetDlgItemText(hWnd, IDC_Value22, _itoa(ReadPointer((ULONG_PTR*)MapSpeedBase ,LMWall ), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value23, _itoa(ReadPointer((ULONG_PTR*)MapSpeedBase ,RMWall ), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value24, _itoa(ReadPointer((ULONG_PTR*)MapSpeedBase ,TMWall ), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value25, _itoa(ReadPointer((ULONG_PTR*)MapSpeedBase , BMWall), buf, 10) );
	SetDlgItemText(hWnd, IDC_Value26, _itoa(ReadPointer((ULONG_PTR*)ServerSelectBase ,ServerSelectBaseOffset ), buf, 10) );
	Sleep (100);
	}


}

void FreezeAlertCounter (HWND hWnd)
{
	
	for(;;)
	{
		unsigned alert = ReadPointer((ULONG_PTR*)StatBase, StatHPOffset);
	while(alert >= 10)
		{
	*(DWORD*)(*(DWORD*)HPAlertBase + HPAlertOffset) = 20;
	*(DWORD*)(*(DWORD*)MPAlertBase + MPAlertOffset) = 20;
	Sleep (100);

		}
	Sleep(100);
	}
}

///////////////////////////////////////////////////////////////
void GenerateKey ( int vk , BOOL bExtended)
{
  KEYBDINPUT  kb={0};
  INPUT    Input={0};
  // generate down 
  if ( bExtended )
    kb.dwFlags  = KEYEVENTF_EXTENDEDKEY;
  kb.wVk  = vk;  
  Input.type  = INPUT_KEYBOARD;

  Input.ki  = kb;
  ::SendInput(1,&Input,sizeof(Input));

  // generate up 
  ::ZeroMemory(&kb,sizeof(KEYBDINPUT));
  ::ZeroMemory(&Input,sizeof(INPUT));
  kb.dwFlags  =  KEYEVENTF_KEYUP;
  if ( bExtended )
    kb.dwFlags  |= KEYEVENTF_EXTENDEDKEY;

  kb.wVk    =  vk;
  Input.type  =  INPUT_KEYBOARD;
  Input.ki  =  kb;
  ::SendInput(1,&Input,sizeof(Input));
}

////////////////////////////////////////////////////////
BOOL InjectDLL(DWORD dwPID, char* strHookDLL)
{
	if (LoadLibrary(strHookDLL))
		return TRUE;

	return FALSE;
}
//////////////////////////////////////////////////////////
DWORD GetProcessID(char* strProcessName)
{
DWORD id;

        HWND hProcWnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window

        GetWindowThreadProcessId(hProcWnd, &id);
		return id;


}

void DemiOf(HWND hWnd)
{
	memcpy ((void*)CSEAXXAddy,CSEAXXClean,6);
	memcpy ((void*)CSEAXYAddy,CSEAXYClean,6);
}


//////////////////////////////////////////////////////////////
///Macro//////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////
void Attack()
{
		HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
		LPARAM lparam = (MapVirtualKey(0x0a2, 0) << 16) + 1; //Send to graphic screen
		PM(maplehwnd, WM_KEYDOWN, 0x0a2, lparam); //Send "CTRL" Key
		PM(maplehwnd, WM_KEYUP, 0x0a2, NULL);
}
void Loot()
{
		HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
		LPARAM lparam = (MapVirtualKey(0x60, 0) << 16) + 1; //Send to graphic screen
		PM(maplehwnd, WM_KEYDOWN, 0x60, lparam); //Send "NumPad0" Key
		PM(maplehwnd, WM_KEYUP, 0x60, NULL);
}
void Jump()
{
		HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
		LPARAM lparam = (MapVirtualKey(0x12, 0) << 16) + 1; //Send to graphic screen
		PM(maplehwnd, WM_KEYDOWN, 0x12, lparam); //Send "Alt" Key
		PM(maplehwnd, WM_KEYUP, 0x12, NULL);
}

void Skill1()
{
		HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
		LPARAM lparam = (MapVirtualKey(0x2E, 0) << 16) + 1; //Send to graphic screen
		PM(maplehwnd, WM_KEYDOWN, 0x2E, lparam); //Send "Del" Key
		PM(maplehwnd, WM_KEYUP, 0x2E, NULL);
}
void Skill2()
{
		HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
		LPARAM lparam = (MapVirtualKey(0x24, 0) << 16) + 1; //Send to graphic screen
		PM(maplehwnd, WM_KEYDOWN, 0x24, lparam); //Send "Home" Key
		PM(maplehwnd, WM_KEYUP, 0x24, NULL);
}
void Skill3()
{
		HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
		LPARAM lparam = (MapVirtualKey(0x21, 0) << 16) + 1; //Send to graphic screen
		PM(maplehwnd, WM_KEYDOWN, 0x21, lparam); //Send "PageUp" Key
		PM(maplehwnd, WM_KEYUP, 0x21, NULL);
}
void Skill4()
{
		HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
		LPARAM lparam = (MapVirtualKey(0x58, 0) << 16) + 1; //Send to graphic screen
		PM(maplehwnd, WM_KEYDOWN, 0x58, lparam); //Send "X" Key
		PM(maplehwnd, WM_KEYUP, 0x58, NULL);
}
void Skill5()
{
		HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
		LPARAM lparam = (MapVirtualKey(0x43 , 0) << 16) + 1; //Send to graphic screen
		PM(maplehwnd, WM_KEYDOWN, 0x43 , lparam); //Send "C" Key
		PM(maplehwnd, WM_KEYUP, 0x43 , NULL);

}
void Skill6()
{
		HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
		LPARAM lparam = (MapVirtualKey(0x56, 0) << 16) + 1; //Send to graphic screen
		PM(maplehwnd, WM_KEYDOWN, 0x56, lparam); //Send "V" Key
		PM(maplehwnd, WM_KEYUP, 0x56, NULL);
}
void Skill7()
{
		HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
		LPARAM lparam = (MapVirtualKey(0x042 , 0) << 16) + 1; //Send to graphic screen
		PM(maplehwnd, WM_KEYDOWN, 0x042 , lparam); //Send "B" Key
		PM(maplehwnd, WM_KEYUP, 0x042 , NULL);
}
void Skill8()
{
		HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
		LPARAM lparam = (MapVirtualKey(0x4E, 0) << 16) + 1; //Send to graphic screen
		PM(maplehwnd, WM_KEYDOWN, 0x4E, lparam); //Send "N" Key
		PM(maplehwnd, WM_KEYUP, 0x4E, NULL);
}

void ArrowDown()
{
	HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
	LPARAM lparam = (MapVirtualKey(0x28, 0) << 16) + 1; //Send to graphic screen
	PM(maplehwnd, WM_KEYDOWN, 0x28, lparam); //Send "Arrow Down" Key
	PM(maplehwnd, WM_KEYUP, 0x28, NULL);
	Sleep(1000);
}

void ArrowLeft()
{
	HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
	LPARAM lparam = (MapVirtualKey(0x25, 0) << 16) + 1; //Send to graphic screen
	PM(maplehwnd, WM_KEYDOWN, 0x25, lparam); //Send "Arrow Down" Key
	PM(maplehwnd, WM_KEYUP, 0x25, NULL);
	Sleep(10);
}
void ArrowRight()
{
	HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
	LPARAM lparam = (MapVirtualKey(0x27, 0) << 16) + 1; //Send to graphic screen
	PM(maplehwnd, WM_KEYDOWN, 0x27, lparam); //Send "Arrow Down" Key
	PM(maplehwnd, WM_KEYUP, 0x27, NULL);
	Sleep(10);
}
void Enter()
{
	HWND maplehwnd = FindProcessWindow( "MapleStoryClass", GetCurrentProcessId() ); //Find class window
	LPARAM lparam = (MapVirtualKey(0x0D, 0) << 16) + 1; //Send to graphic screen
	PM(maplehwnd, WM_KEYDOWN, 0x0D, lparam); //Send "Enter" Key
	PM(maplehwnd, WM_KEYUP, 0x0D, NULL);
	Sleep(10);
}


BOOL SaveTextFileFromEdit(HWND hwnd, LPCTSTR pszFileName)
{
	HANDLE hFile;
	BOOL bSuccess = FALSE;

	hFile = CreateFile(pszFileName, GENERIC_WRITE, 0, NULL,
		CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
	if(hFile != INVALID_HANDLE_VALUE)
	{
		DWORD dwTextLength;

		dwTextLength = GetWindowTextLength(hwnd);
		// No need to bother if there's no text.
		if(dwTextLength > 0)
		{
			LPSTR pszText;
			DWORD dwBufferSize = dwTextLength + 1;

			pszText = (LPSTR)GlobalAlloc(GPTR, dwBufferSize);
			if(pszText != NULL)
			{
				if(GetWindowText(hwnd, pszText, dwBufferSize))
				{
					DWORD dwWritten;

					if(WriteFile(hFile, pszText, dwTextLength, &dwWritten, NULL))
						bSuccess = TRUE;
				}
				GlobalFree(pszText);
			}
		}
		CloseHandle(hFile);
	}
	return bSuccess;
}

