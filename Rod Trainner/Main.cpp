#define _CRT_SECURE_NO_WARNINGS 1 //Get rid of annoying messages with _itoa()
#include <windows.h>
#include "Resource.h"
#include "mspackets.h"
#include "RodTrain.h"
char strHookPath[128] = "";		//** Will hold the path to the previously used hook DLL
char strBuffer0[128] = "MapleStory.exe";		//** Random buffer we can use here and there
char filename[512] = "";
char Rod[512];
TCHAR RodSetting[512];

// XP Themes
BOOL Themed = FALSE;
BOOL ThemeLibLoaded = FALSE;
//Finish and exit all bool
BOOL FinishedExit = FALSE;

//Hacks Exit bools
BOOL AutoAttackExit = TRUE;
BOOL AutoLootExit = TRUE;
BOOL SuperTubiExit = TRUE;
BOOL UnlimitedAttkExit = TRUE;
BOOL AutoHPExit = TRUE;
BOOL UnlimitedMPExit = TRUE;
BOOL CashShopExit = TRUE;
BOOL AutoCCExit = TRUE;
BOOL AutoClickExit =TRUE;
BOOL SpamExit = TRUE;
BOOL BuffExit = TRUE;
BOOL PICExit = TRUE;
BOOL CSXExit = TRUE;
/////////////////////////////////////////////////////////////////

/////////////////////////////////////////////////////////////////
BOOL AutoChatExit = TRUE;
/////////////////////////////////////////////////////////////////////
BOOL AutoJumpExit = TRUE;
BOOL AutoSkill1Exit = TRUE;
BOOL AutoSkill2Exit = TRUE;
BOOL AutoSkill3Exit = TRUE;
BOOL AutoSkill4Exit = TRUE;
BOOL AutoSkill5Exit = TRUE;
BOOL AutoSkill6Exit = TRUE;
BOOL AutoSkill7Exit = TRUE;
BOOL AutoSkill8Exit = TRUE;
/////////////////////////////////////////////////////////////////
BOOL MesoDropExit = TRUE;
//////////////////////////////////////////////////////////////////////
BOOL MorphGodExit = TRUE;
BOOL BCExit = TRUE;
BOOL BlinkExit = TRUE;
BOOL MissExit = TRUE;
/////////////////////////////////////////////////////////////////////
BOOL InstantDropExit = TRUE;
BOOL NoPlayerKBExit = TRUE;
BOOL NoMonsterKBExit = TRUE;
BOOL MobDisarmExit = TRUE;
BOOL MouseFlyExit = TRUE;
BOOL BookExit = TRUE;
BOOL EvanBookExit = TRUE;
BOOL NXExit = TRUE;
BOOL MapSpeedExit = TRUE;
BOOL FlySpeedExit = TRUE;
 BOOL LagExit = TRUE;
 BOOL FilterFadedExit = TRUE;
 BOOL InfiniteExit = TRUE;
 BOOL SitExit = TRUE;
 BOOL JumpExit = TRUE;
////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////
BOOL DEMIExit = TRUE;
BOOL ForceVacExit = TRUE;
BOOL PvacExit = TRUE;
BOOL PassvacExit =TRUE;
//////////////////////////////////////////////////////////////////////
BOOL EasyPQExit = TRUE;
BOOL NormalPQExit = TRUE;
BOOL HardPQExit = TRUE;
BOOL HellPQExit = TRUE;



HINSTANCE g_hInstance = NULL;
HBRUSH h_hbrBackground;
HBRUSH h_abrBackground;
HBRUSH h_bbrBackground;
HBRUSH h_cbrBackground;
HBRUSH h_dbrBackground;
HBRUSH h_ebrBackground;
HBRUSH h_fbrBackground;
HBRUSH h_gbrBackground;
HBRUSH h_ibrBackground;
HBRUSH h_jbrBackground;
HBRUSH h_kbrBackground;
HBRUSH h_lbrBackground;
HBRUSH h_mbrBackground;
HBRUSH h_nbrBackground;
HBRUSH h_obrBackground;
HBRUSH h_pbrBackground;
HBRUSH h_qbrBackground;
HBRUSH h_rbrBackground;
HMODULE GlobalhMod = NULL;
HWND hWnd;
HWND hwnd;
TCHAR inBuf[80];

BOOL CALLBACK DlgProc2 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc3 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc4 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc5 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc6 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc7 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc8 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc9 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc10 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc11 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc12 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc13 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc14 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc15 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc16 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc17 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);
BOOL CALLBACK DlgProc18 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);

__inline VOID SetChar(LPSTR lpszString, char ch)
{
	lpszString[0] = ch;
	lpszString[1] = '\0';
}
void eraseAllBlanks(char *src)
{
char *dst = src;

while (*src != 0) {
if (*src != ' ') {
*dst++ = *src; // copy
}
src++;
}
*dst = 0;
}
//Main Callback procedure
BOOL CALLBACK DlgProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:
			h_hbrBackground = CreateSolidBrush(RGB(0, 0, 0));
			HackClean (hWnd); //Get Clean Bytes at hack addys
		
		//Register hotkeys
		// Hacks
		RegisterHotKey(hWnd, IDC_HK1, MOD_CONTROL , VK_F1 );
		RegisterHotKey(hWnd, IDC_HK2, MOD_CONTROL , VK_F2 );
		RegisterHotKey(hWnd, IDC_HK3, MOD_CONTROL , VK_F3 );
		RegisterHotKey(hWnd, IDC_HK4, MOD_CONTROL , VK_F4 );
		RegisterHotKey(hWnd, IDC_HK5, MOD_CONTROL , VK_F5 );
		RegisterHotKey(hWnd, IDC_HK6, MOD_CONTROL , VK_F6 );
		RegisterHotKey(hWnd, IDC_HK7, MOD_CONTROL , VK_F7 );
		RegisterHotKey(hWnd, IDC_HK8, MOD_CONTROL , VK_F8 );
		RegisterHotKey(hWnd, IDC_HK9, MOD_CONTROL , VK_F9 );
		RegisterHotKey(hWnd, IDC_HK10, MOD_CONTROL , VK_F10);
		RegisterHotKey(hWnd, IDC_HK11, MOD_CONTROL , VK_F11);
		
		//Cleans Up settings
		GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");

		WritePrivateProfileStringA("UnlimittedBuff","UBCheckBox","0",RodSetting);

		WritePrivateProfileStringA("AutoChat","AutoChatCheckBox","0",RodSetting);

		WritePrivateProfileStringA("AutoKey","JumpCheckbox","0",RodSetting);
		WritePrivateProfileStringA("AutoKey","Skill1Checkbox","0",RodSetting);
		WritePrivateProfileStringA("AutoKey","Skill2Checkbox","0",RodSetting);
		WritePrivateProfileStringA("AutoKey","Skill3Checkbox","0",RodSetting);
		WritePrivateProfileStringA("AutoKey","Skill4Checkbox","0",RodSetting);
		WritePrivateProfileStringA("AutoKey","Skill5Checkbox","0",RodSetting);
		WritePrivateProfileStringA("AutoKey","Skill6Checkbox","0",RodSetting);
		WritePrivateProfileStringA("AutoKey","Skill7Checkbox","0",RodSetting);
		WritePrivateProfileStringA("AutoKey","Skill8Checkbox","0",RodSetting);
		WritePrivateProfileStringA("AutoKey","AttackCheckbox","0",RodSetting);
		
		WritePrivateProfileStringA("MESODROP","MesoDropCheckBox","0",RodSetting);

		WritePrivateProfileStringA("GodMode","MorphGodCheckBox","0",RodSetting);
		WritePrivateProfileStringA("GodMode","BlinkControlGodCheckBox","0",RodSetting);
		WritePrivateProfileStringA("GodMode","BlinkGodCheckBox","0",RodSetting);
		WritePrivateProfileStringA("GodMode","7MissGodCheckBox","0",RodSetting);

		WritePrivateProfileStringA("Hacks","InstantDropCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Hacks","NoPlayerKBCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Hacks","NoMonsterKBCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Hacks","MouseFlyCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Hacks","MobDisarmCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Hacks","MonsterBookCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Hacks","GreyCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Hacks","PetItemVac","0",RodSetting);
		WritePrivateProfileStringA("Hacks","MapSpeedCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Hacks","FlySpeedCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Hacks","LagHackCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Hacks","FilterFadedCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Hacks","InfiniteCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Hacks","SitHackCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Hacks","JumpCheckBox","0",RodSetting);

		
		WritePrivateProfileStringA("Vacs","SPCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Vacs","ForceVacCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Vacs","PvacCheckBox","0",RodSetting);
		WritePrivateProfileStringA("Vacs","LRPvacCheckBox","0",RodSetting);

		WritePrivateProfileStringA("PYPQ","EasyCheckBox","0",RodSetting);
		WritePrivateProfileStringA("PYPQ","NormalCheckBox","0",RodSetting);
		WritePrivateProfileStringA("PYPQ","HardCheckBox","0",RodSetting);
		WritePrivateProfileStringA("PYPQ","HellCheckBox","0",RodSetting);
						
		// Botting Function
 		
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&MakePointers, hWnd, 0, 0); //Display pointers thread
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&FreezeAlertCounter , hWnd, 0, 0); //Freeze alert pointers
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&CRCBypass , hWnd, 0, 0); //CRC
		break;
/**********************************/

		case WM_CTLCOLORDLG:
		return (LONG)h_hbrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_HP)
			{
			SetTextColor((HDC)wParam, RGB(255, 0, 0));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_hbrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_MP)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_hbrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_hbrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC2)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_hbrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC3)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_hbrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC4)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_hbrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC5)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_hbrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC6)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_hbrBackground;
			}
			return(LONG)h_hbrBackground;
		}
		
		
		break;

	
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_hbrBackground;
		}
		break;


	case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255,20,147));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_hbrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(0, 200, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_hbrBackground;
		}
		break;
case WM_COMMAND:
				

			
				if(wParam == IDC_BUTTON1)//save
			{
			OPENFILENAME ofOpenFile;									//** OpenFile common dialog struct	

					//** Initialize ofOpenFile
					
				ZeroMemory(&ofOpenFile, sizeof(ofOpenFile));
				ofOpenFile.lStructSize = sizeof(ofOpenFile);
				ofOpenFile.hwndOwner = hwnd;
				ofOpenFile.lpstrFilter = "INI Files (*.ini)\0*.ini\0All Files (*.*)\0*.*\0";
				ofOpenFile.lpstrFile = filename;
				ofOpenFile.nMaxFile = sizeof(filename);
				ofOpenFile.nFilterIndex = 1;
				ofOpenFile.lpstrFileTitle = NULL;
				ofOpenFile.nMaxFileTitle = 0;
				ofOpenFile.lpstrInitialDir = "C:";
				ofOpenFile.lpstrDefExt = "txt";
				ofOpenFile.Flags = OFN_EXPLORER | OFN_PATHMUSTEXIST | OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT; //** Flags
					ofOpenFile.lpstrTitle = "Save\0";

					if(GetSaveFileName(&ofOpenFile) == TRUE) //** User hit OK
					{
						if(SaveTextFileFromEdit(hwnd, filename))
						{
						
						}
						SetDlgItemText(hWnd,IDC_EDIT1,filename);
						strcpy(RodSetting,filename);
						//WritePrivateProfileStringA("Setting","Name",filename,"C:\\WINDOWS\\RodTrain.cfg");
					
					}

					
				}

				if(wParam == IDC_BUTTON2)//load
					{
						OPENFILENAME ofOpenFile;									//** OpenFile common dialog struct	

						//** Initialize ofOpenFile
						ZeroMemory(&ofOpenFile, sizeof(ofOpenFile));
						ofOpenFile.lStructSize = sizeof(ofOpenFile);
						ofOpenFile.hInstance =  g_hInstance;
						ofOpenFile.lpstrFile = filename;

						ofOpenFile.lpstrFile[0] = '\0';
						ofOpenFile.nMaxFile = sizeof(filename);
						ofOpenFile.lpstrFilter = "INI Files (*.ini)\0*.ini\0";	//** Filter
						ofOpenFile.nFilterIndex = 1;
						ofOpenFile.lpstrFileTitle = NULL;
						ofOpenFile.nMaxFileTitle = 0;
						ofOpenFile.lpstrInitialDir = "C:";
						ofOpenFile.Flags = OFN_PATHMUSTEXIST | OFN_FILEMUSTEXIST | OFN_HIDEREADONLY; //** Flags
						ofOpenFile.lpstrTitle = "Open\0";

								if(GetOpenFileName(&ofOpenFile) == TRUE) //** User hit OK
							{
					
					
							SetDlgItemText(hWnd,IDC_EDIT1,filename);
							strcpy(RodSetting,filename);
							//WritePrivateProfileStringA("Setting","Name",filename,"C:\\WINDOWS\\RodTrain.cfg");
							}
						}

				if(wParam == IDC_BUTTON3) //AutoAttack
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG2), hWnd, (DLGPROC)DlgProc2);	
						}

				if(wParam == IDC_BUTTON4) //AutoLoot
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG3), hWnd, (DLGPROC)DlgProc3);
						}

				if(wParam == IDC_BUTTON5) //UA
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG4), hWnd, (DLGPROC)DlgProc4);
						}

				if(wParam == IDC_BUTTON6) //AutoPot
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG5), hWnd, (DLGPROC)DlgProc5);
						}

				if(wParam == IDC_BUTTON7) //AutoCC
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG6), hWnd, (DLGPROC)DlgProc6);
						}

				if(wParam == IDC_BUTTON8) //AutoClick
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG7), hWnd, (DLGPROC)DlgProc7);
						}

				if(wParam == IDC_BUTTON9) //CashShop
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG8), hWnd, (DLGPROC)DlgProc8);
						}

				if(wParam == IDC_BUTTON10) //AutoChat
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG9), hWnd, (DLGPROC)DlgProc9);
						}

				if(wParam == IDC_BUTTON11) //Skills
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG10), hWnd, (DLGPROC)DlgProc10);
						}

				if(wParam == IDC_BUTTON12) //Dropper
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG11), hWnd, (DLGPROC)DlgProc11);
						}
				if(wParam == IDC_BUTTON13) //GodMode
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG12), hWnd, (DLGPROC)DlgProc12);
						}

				if(wParam == IDC_BUTTON14) //Hacks
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG13), hWnd, (DLGPROC)DlgProc13);
						}

				if(wParam == IDC_BUTTON15) //Vac
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG14), hWnd, (DLGPROC)DlgProc14);
						}

				if(wParam == IDC_BUTTON16) //PYPQ
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG15), hWnd, (DLGPROC)DlgProc15);
						}



				if(wParam == IDC_BUTTON17) //SpamPacket Settings
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG16), hWnd, (DLGPROC)DlgProc16);
						}

				if(wParam == IDC_BUTTON18) //info viewer
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG17), hWnd, (DLGPROC)DlgProc17);
						}

				if(wParam == IDC_BUTTON19) // Auto Crash
						{
						TerminateProcess(GetCurrentProcess(), 0);		
						}

				if(wParam == IDC_BUTTON20) // InjectDll
						{
										
						OPENFILENAME ofOpenFile;									//** OpenFile common dialog struct	

						//** Initialize ofOpenFile
						ZeroMemory(&ofOpenFile, sizeof(ofOpenFile));
						ofOpenFile.lStructSize = sizeof(ofOpenFile);
						ofOpenFile.hInstance =  g_hInstance;
						ofOpenFile.lpstrFile = strHookPath;

						ofOpenFile.lpstrFile[0] = '\0';
						ofOpenFile.nMaxFile = sizeof(strHookPath);
						ofOpenFile.lpstrFilter = "DLL Files (*.dll)\0*.dll\0";	//** Filter
						ofOpenFile.nFilterIndex = 1;
						ofOpenFile.lpstrFileTitle = NULL;
						ofOpenFile.nMaxFileTitle = 0;
						ofOpenFile.lpstrInitialDir = NULL;
						ofOpenFile.Flags = OFN_PATHMUSTEXIST | OFN_FILEMUSTEXIST | OFN_HIDEREADONLY; //** Flags
						ofOpenFile.lpstrTitle = "Open\0";

							if(GetOpenFileName(&ofOpenFile) == TRUE) //** User hit OK
								{
									if( InjectDLL(GetProcessID(strBuffer0), strHookPath) == TRUE)
										{
											MessageBox(hWnd,"DLL Injection Successful.","RodSpunk",MB_OK);
										}
					
								}
						}

				if(wParam == IDC_BUTTON21) //About
						{
						CreateDialog(GlobalhMod, MAKEINTRESOURCE(IDD_DIALOG18), hWnd, (DLGPROC)DlgProc18);        
						}
				if(wParam == IDC_BUTTON22) // Smuggle
						{
							ShellExecute(hWnd, "open", "http://w8baby.com", NULL, NULL, SW_SHOWNORMAL);
						}
						
				if(wParam == IDC_BUTTON23) // Send Packet
						{
						char buffer[5000];
						GetDlgItemText(hWnd,IDC_EDIT2,buffer,5000);
						eraseAllBlanks(buffer);
						msSendPacketA(buffer);
						}
			
/**********************************/
	// AutoAttack
	case IDC_CHECKBOX1:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0)
		{
		AutoAttackExit = TRUE;
		WritePrivateProfileStringA("AutoKey","AttackCheckbox","0",RodSetting);
		}
	else
		{
		AutoAttackExit  = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoAttack, hWnd, 0, 0);
		WritePrivateProfileStringA("AutoKey","AttackCheckbox","1",RodSetting);
		}
	break;
	}

/**********************************/
	// AutoLoot
	case IDC_CHECKBOX2:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
	if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX2),BM_GETCHECK,0,0) == 0)
		{
		AutoLootExit = TRUE;
		WritePrivateProfileStringA("AutoKey","LootCheckbox","0",RodSetting);
		}
	else
		{
		AutoLootExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoLoot, hWnd, 0, 0);
		WritePrivateProfileStringA("AutoKey","LootCheckbox","1",RodSetting);
		}
	break;
	}

/**********************************/
	// SuperTubi
	case IDC_CHECKBOX3:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
	if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX3),BM_GETCHECK,0,0) == 0)
		{
		SuperTubiExit = TRUE;
		}

	else
		{
		SuperTubiExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&SuperTubiOn, hWnd, 0, 0);
		}
	break;
	}

	/**********************************/
	// UA
	case IDC_CHECKBOX4:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
	if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX4),BM_GETCHECK,0,0) == 0)
		{
		UnlimitedAttkExit = TRUE;
		CSXExit = TRUE;
		}
	else
		{
		UnlimitedAttkExit = FALSE;
		CSXExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&UnlimitedAttkOn, hWnd, 0, 0);
		}

	break;
	}

	/**********************************/
	// AutoPot
	case IDC_CHECKBOX5:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
	if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX5),BM_GETCHECK,0,0) == 0)
		{
		AutoHPExit = TRUE;
		}
	else
		{
		AutoHPExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoHP, hWnd, 0, 0);
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoMP, hWnd, 0, 0);
		}
	break;
	}
/**********************************/
	//UMP
	case IDC_CHECKBOX10:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
	if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX10),BM_GETCHECK,0,0) == 0)
		{
		UnlimitedMPExit = TRUE;
		}
		else
			{
			UnlimitedMPExit = FALSE;
			CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&UnlimittedMP, hWnd, 0, 0);
			}
	break;
	}
	/**********************************/
	//CS
	case IDC_CHECKBOX6:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
	if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX6),BM_GETCHECK,0,0) == 0)
		{
		CashShopExit = TRUE;
		}
		else
			{
			CashShopExit = FALSE;
			CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&CS, hWnd, 0, 0);
			}
	break;
	}
	/**********************************/
	// AutoCC
	case IDC_CHECKBOX7:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
	if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX7),BM_GETCHECK,0,0) == 0)
		{
		AutoCCExit = TRUE;
		}
	else
		{
		AutoCCExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoCC , hWnd, 0, 0);
		}
	break;
	}

/**********************************/
	// AutoClick
	case IDC_CHECKBOX8:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
	if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX8),BM_GETCHECK,0,0) == 0)
		{
		AutoClickExit = TRUE;
		}
	else
		{
		AutoClickExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoClick , hWnd, 0, 0);
		}
	break;
	}
/////////////////////////////////////////////////////////
////////////////////////////////////////////////////////
	// Spam Packet
	case IDC_CHECKBOX9:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
	if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX9),BM_GETCHECK,0,0) == 0)
		{
		SpamExit = TRUE;
		}
	else
		{
		SpamExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&SpamPacket , hWnd, 0, 0);
		}
	break;
	}
/////////////////////////////////////////////////////////
////////////////////////////////////////////////////////
	// PIC Typer
	case IDC_CHECKBOX11:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
	if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX11),BM_GETCHECK,0,0) == 0)
		{
		PICExit = TRUE;
		}
	else
		{
		PICExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&PICTyper , hWnd, 0, 0);
		}
	break;
	}

/**********************************/
/*************************************/
	case WM_HOTKEY:
		//AutoAttack
		if (wParam == IDC_HK1)
		{
			if (AutoAttackExit == FALSE) 
			{
				AutoAttackExit = TRUE;
			}
			else if (AutoAttackExit == TRUE) 
			{
				AutoAttackExit = FALSE;
				 CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoAttack, hWnd, 0, 0);
				 //GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
				WritePrivateProfileStringA("AutoKey","AttackCheckbox","1",RodSetting);
			}
		}
/************************/
		//Loot
		if (wParam == IDC_HK2) 
		{
			if (AutoLootExit == FALSE) 
			{
			AutoLootExit = TRUE;
			}
			else if (AutoLootExit == TRUE)
			{
				AutoLootExit = FALSE;
				CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoLoot, hWnd, 0, 0);
				//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
				WritePrivateProfileStringA("AutoKey","LootCheckbox","1",RodSetting);
			}
		}

/*****************************************/
		//Super Tubi
		if (wParam == IDC_HK3) 
		{
			if (SuperTubiExit == FALSE)
			{
				SuperTubiExit = TRUE;
			}
			else if (SuperTubiExit == TRUE) 
			{
				SuperTubiExit = FALSE;
				CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&SuperTubiOn, hWnd, 0, 0);
			}
		}
/****************************************/
		//Unlimited Attk
		if (wParam == IDC_HK4) 
		{
			if (UnlimitedAttkExit == FALSE) 
			{
				UnlimitedAttkExit = TRUE;
			}
			else if (UnlimitedAttkExit == TRUE) 
			{
				UnlimitedAttkExit = FALSE;
				CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&UnlimitedAttkOn, hWnd, 0, 0);
			}
			
		}

/***********************************************************************************/
		//AutoPot

		if (wParam == IDC_HK5)
		{
			if (AutoHPExit == FALSE)
			{
				AutoHPExit = TRUE;
			}
			else if (AutoHPExit == TRUE)
			{
				AutoHPExit = FALSE;
				CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoHP, hWnd, 0, 0);
			}
			
		}
/***********************************************************************************/
	//UMP

		if (wParam == IDC_HK6)
		{
			if (UnlimitedMPExit == FALSE) 
			{
				UnlimitedMPExit = TRUE;
			}
			else if (UnlimitedMPExit == TRUE) 
			{
				UnlimitedMPExit = FALSE;
				CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&UnlimittedMP, hWnd, 0, 0);
			}
		}
/***********************************************************************************/
	//AutoCS

		if (wParam == IDC_HK7)
		{
			if (CashShopExit == FALSE) 
			{
				CashShopExit = TRUE;
			}
			else if (CashShopExit == TRUE) 
			{
				CashShopExit = FALSE;
				CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&CS, hWnd, 0, 0);
			}
		}	
/***********************************************************************************/
		//AutoCC

		if (wParam == IDC_HK8)
		{
			if (AutoCCExit == FALSE) 
			{
				AutoCCExit = TRUE;
			}
			else if (AutoCCExit == TRUE)
			{
				AutoCCExit = FALSE;
				CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoCC, hWnd, 0, 0);
			}
		}

/***********************************************************************************/
		//AutoClick

		if (wParam == IDC_HK9){
			if (AutoClickExit == FALSE)
			{
				AutoClickExit = TRUE;
			}
			else if (AutoClickExit == TRUE) 
			{
				AutoClickExit = FALSE;
				CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoClick, hWnd, 0, 0);
			}
		}
/***********************************************************************************/
//PIC Typer

		if (wParam == IDC_HK10)
		{
			if (PICExit == FALSE)
			{
				PICExit = TRUE;
			}
			else if (PICExit == TRUE) 
			{
				PICExit = FALSE;
				CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&PICTyper , hWnd, 0, 0);
			}
		}
		break;
/********************************************/
				
	case WM_CLOSE:
		FinishedExit = TRUE;
		EndDialog(hWnd, 0);
		DeleteObject(h_hbrBackground);
		break;

	case WM_DESTROY:
		DeleteObject(h_hbrBackground);
		PostQuitMessage(0);
		break;

	default:
		break;
		}
	return 0;

}
//Show Dialogue
DWORD WINAPI MainWin( HMODULE hModule){
	Sleep(100);
	GlobalhMod = hModule;
	DialogBox(hModule, MAKEINTRESOURCE(IDD_DIALOG1), NULL, (DLGPROC)DlgProc);
	ExitThread(0);
	return 0;
}

/////////////////////////////////////////////////////////////////////////////////
BOOL CALLBACK DlgProc2 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			  h_abrBackground = CreateSolidBrush(RGB(0, 0, 0));
			
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			GetPrivateProfileStringA("AutoKey","Attack","100",inBuf,80,RodSetting);
			SetDlgItemText(hWnd,IDC_EDIT1,inBuf);   // Attack
			GetPrivateProfileStringA("AutoKey","MobCount","0",inBuf,80,RodSetting);
			SetDlgItemText(hWnd,IDC_EDIT2,inBuf);   // Attack
		
}
		break;
case WM_CTLCOLORDLG:
		return (LONG)h_abrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_abrBackground;
			}
			return (LONG)h_abrBackground;
		}
		break;
	case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255,20,147));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_abrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_abrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_abrBackground;
		}
		break;
	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{		
	
			if(wParam == IDOK)
			{
				char buffer[10];
				
				//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
						
				GetDlgItemText(hWnd,IDC_EDIT1,buffer,10);
                WritePrivateProfileStringA("AutoKey","Attack",buffer,RodSetting);
				GetDlgItemText(hWnd,IDC_EDIT2,buffer,10);
                WritePrivateProfileStringA("AutoKey","MobCount",buffer,RodSetting);
				EndDialog(hWnd,0);
				DeleteObject(h_abrBackground);
			}
		break;
		}

	case WM_CLOSE:
		DeleteObject(h_abrBackground);
		EndDialog(hWnd, 0);
		break;

	case WM_DESTROY:
		DeleteObject(h_abrBackground);
		EndDialog(hWnd, 0);
		break;

	default:
		break;
	}
	return 0;
}

/////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////
BOOL CALLBACK DlgProc3 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			h_bbrBackground = CreateSolidBrush(RGB(0, 0, 0));
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			GetPrivateProfileStringA("AutoLoot","LootDelay","50",inBuf,80,RodSetting);
			SetDlgItemText(hWnd,IDC_EDIT1,inBuf);    // Lootdelay
		}
		break;
case WM_CTLCOLORDLG:
		return (LONG)h_bbrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_bbrBackground;
			}
			return (LONG)h_bbrBackground;
		}
		break;
	case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255,20,147));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_bbrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton , TRANSPARENT);
			return (LONG)h_bbrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_bbrBackground;
		}
		break;
	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{
			
			if(wParam == IDOK)
			{
				char buffer[10];
				//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
				GetDlgItemText(hWnd,IDC_EDIT1,buffer,10);
                WritePrivateProfileStringA("AutoLoot","LootDelay",buffer,RodSetting);
				EndDialog(hWnd,true);
				DeleteObject(h_bbrBackground);
				}
		break;
		}

	case WM_CLOSE:
		DeleteObject(h_bbrBackground);
		EndDialog(hWnd, 0);
		break;

	case WM_DESTROY:
		DeleteObject(h_bbrBackground);
		EndDialog(hWnd, 0);
		break;

	default:
		break;
	}
	return 0;
}
////////////////////////////////////////////////////////////////////////////////
BOOL CALLBACK DlgProc4 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			h_cbrBackground = CreateSolidBrush(RGB(0, 0, 0));
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			BOOL ua1bBuf = GetPrivateProfileInt("UA","UA1CheckBox",FALSE,RodSetting); 
			if(ua1bBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, TRUE,0); 
           } 
		   else if(ua1bBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, FALSE,0); 
		   }
		   BOOL ua2bBuf = GetPrivateProfileInt("UA","UA2CheckBox",FALSE,RodSetting); 
           if(ua2bBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, TRUE,0); 
           } 
		   else if(ua2bBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, FALSE,0); 
		   }
		    BOOL ua3bBuf = GetPrivateProfileInt("UA","UA3CheckBox",FALSE,RodSetting); 
           if(ua3bBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, TRUE,0); 
           } 
		   else if(ua3bBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, FALSE,0); 
		   }
		 		    
		    BOOL ua4bBuf = GetPrivateProfileInt("UnlimittedBuff","UBCheckBox",FALSE,RodSetting); 
           if(ua4bBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, TRUE,0); 
           } 
		   else if(ua4bBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, FALSE,0); 
		   }
		   
		 } 
		break;
		
case WM_CTLCOLORDLG:
		return (LONG)h_cbrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_cbrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC2)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_cbrBackground;
			}
			return (LONG)h_cbrBackground;
		}
		break;
	case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255,20,147));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_cbrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_cbrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_cbrBackground;
		}
		break;
	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{
				case IDC_CHECKBOX1:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
    if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0){
		WritePrivateProfileStringA("UA","UA1CheckBox","0",RodSetting);
	}
	else{
		WritePrivateProfileStringA("UA","UA1CheckBox","1",RodSetting);
		WritePrivateProfileStringA("UA","UA2CheckBox","0",RodSetting);
		WritePrivateProfileStringA("UA","UA3CheckBox","0",RodSetting);
		SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, 0,0);
		
	}
		break;
	}

				case IDC_CHECKBOX2:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX2),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("UA","UA2CheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("UA","UA2CheckBox","1",RodSetting);
				WritePrivateProfileStringA("UA","UA1CheckBox","0",RodSetting);
				WritePrivateProfileStringA("UA","UA3CheckBox","0",RodSetting);
				SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, 0,0);
								
				}
		break;
	}
	case IDC_CHECKBOX3:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX3),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("UA","UA3CheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("UA","UA3CheckBox","1",RodSetting);
				WritePrivateProfileStringA("UA","UA2CheckBox","0",RodSetting);
				WritePrivateProfileStringA("UA","UA1CheckBox","0",RodSetting);
				SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, 0,0);
								
				}
		break;
	}

				case IDC_CHECKBOX4:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX4),BM_GETCHECK,0,0) == 0){
			BuffExit = TRUE;
                WritePrivateProfileStringA("UnlimittedBuff","UBCheckBox","0",RodSetting);
				}
				else{
					BuffExit = FALSE;
				CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&unlimittedBuff, hWnd, 0, 0);
				WritePrivateProfileStringA("UnlimittedBuff","UBCheckBox","1",RodSetting);
				
				}
		break;
	}
			
			if(wParam == IDOK)
			{				
				EndDialog(hWnd,true);
				DeleteObject(h_cbrBackground);
			}
		break;
		}
	

	case WM_CLOSE:
		DeleteObject(h_cbrBackground);
		EndDialog(hWnd, 0);
		break;

	case WM_DESTROY:
		DeleteObject(h_cbrBackground);
		EndDialog(hWnd, 0);
		break;

	default:
		break;
	}
	return 0;
}

/////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////

BOOL CALLBACK DlgProc5 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			h_dbrBackground = CreateSolidBrush(RGB(0, 0, 0));	
			GetPrivateProfileStringA("AutoPot","HP","300",inBuf,80,RodSetting);
			SetDlgItemText(hWnd,IDC_EDIT1,inBuf);    // HP 
			GetPrivateProfileStringA("AutoPot","MP","100",inBuf,80,RodSetting);
			SetDlgItemText(hWnd,IDC_EDIT2,inBuf);    // MP
						
		}
		break;

		case WM_CTLCOLORDLG:
		return (LONG)h_dbrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_dbrBackground;
			}
			return (LONG)h_dbrBackground;
		}
		break;
		case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255,20,147));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_dbrBackground;
		}
		break;

	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_dbrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_dbrBackground;
		}
		break;

	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{

			if(wParam == IDOK)
			{

				char buffer[10];
				//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
				GetDlgItemText(hWnd,IDC_EDIT1,buffer,10);
                WritePrivateProfileStringA("AutoPot","HP",buffer,RodSetting);
				GetDlgItemText(hWnd,IDC_EDIT2,buffer,10);
                WritePrivateProfileStringA("AutoPot","MP",buffer,RodSetting);
				
				EndDialog(hWnd,true);
				DeleteObject(h_dbrBackground);
			}
		break;
		}

	case WM_CLOSE:
		DeleteObject(h_dbrBackground);
		EndDialog(hWnd, 0);
		break;

	case WM_DESTROY:
		DeleteObject(h_dbrBackground);
		EndDialog(hWnd, 0);
		break;

	default:
		break;
	}
	return 0;
}

////////////////////////////////////////////////////////////////////////////////////

BOOL CALLBACK DlgProc6 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			h_ebrBackground = CreateSolidBrush(RGB(0, 0, 0));	
			BOOL pplBuf = GetPrivateProfileInt("AutoCC","PeopleCheckBox",FALSE,RodSetting); 
           if(pplBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, TRUE,0); 
           } 
		   else if(pplBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, FALSE,0); 
         }
		   BOOL timeccBuf = GetPrivateProfileInt("AutoCC","TimedCheckBox",FALSE,RodSetting); 
           if(timeccBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, TRUE,0); 
           } 
		   else if(timeccBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, FALSE,0); 
         }
		   BOOL attBuf = GetPrivateProfileInt("AutoCC","AttackCheckBox",FALSE,RodSetting); 
           if(attBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, TRUE,0); 
           } 
		   else if(attBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, FALSE,0); 
         }
		   
		 GetPrivateProfileStringA("AutoCC","Time","60",inBuf,80,RodSetting);
		 SetDlgItemText(hWnd,IDC_EDIT2,inBuf); // Timer
		 GetPrivateProfileStringA("AutoCC","People","0",inBuf,80,RodSetting);
		 SetDlgItemText(hWnd,IDC_EDIT1,inBuf); // Timer
		 GetPrivateProfileStringA("AutoCC","Attack","95",inBuf,80,RodSetting);
		 SetDlgItemText(hWnd,IDC_EDIT3,inBuf); // Timer
		 
		 
}
		break;

	case WM_CTLCOLORDLG:
		return (LONG)h_ebrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_ebrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC2)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_ebrBackground;
			}
			return (LONG)h_ebrBackground;
		}
		break;
	case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255,20,147));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_ebrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_ebrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_ebrBackground;
		}
		break;
	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{
				if(wParam == IDC_BUTTON1)
				{
					msSendPacketA("2900009b612b04");			
				}
				if(wParam == IDC_BUTTON2)
				{
					msSendPacketA("2900019b612b04");			
				}
				if(wParam == IDC_BUTTON3)
				{
					msSendPacketA("2900029b612b04");			
				}
				if(wParam == IDC_BUTTON4)
				{
					msSendPacketA("2900039b612b04");			
				}
				if(wParam == IDC_BUTTON5)
				{
					msSendPacketA("2900049b612b04");			
				}
				if(wParam == IDC_BUTTON6)
				{
					msSendPacketA("2900059b612b04");			
				}
				if(wParam == IDC_BUTTON7)
				{
					msSendPacketA("2900069b612b04");			
				}
				if(wParam == IDC_BUTTON8)
				{
					msSendPacketA("2900079b612b04");			
				}
				if(wParam == IDC_BUTTON9)
				{
					msSendPacketA("2900089b612b04");			
				}
				if(wParam == IDC_BUTTON10)
				{
					msSendPacketA("2900099b612b04");			
				}
				if(wParam == IDC_BUTTON11)
				{
					msSendPacketA("29000a9b612b04");			
				}
				if(wParam == IDC_BUTTON12)
				{
					msSendPacketA("29000b9b612b04");			
				}
				if(wParam == IDC_BUTTON13)
				{
					msSendPacketA("29000c9b612b04");			
				}
				if(wParam == IDC_BUTTON14)
				{
					msSendPacketA("29000d9b612b04");			
				}
				if(wParam == IDC_BUTTON15)
				{
					msSendPacketA("29000e9b612b04");			
				}
				if(wParam == IDC_BUTTON16)
				{
					msSendPacketA("29000f9b612b04");			
				}
				if(wParam == IDC_BUTTON17)
				{
					msSendPacketA("2900109b612b04");			
				}
				if(wParam == IDC_BUTTON18)
				{
					msSendPacketA("2900119b612b04");			
				}
				
				if(wParam == IDOK)
			{
				//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("AutoCC","PeopleCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("AutoCC","PeopleCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX2),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("AutoCC","TimedCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("AutoCC","TimedCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX3),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("AutoCC","AttackCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("AutoCC","AttackCheckBox","1",RodSetting);
				}
				
				char buffer[10];
				GetDlgItemText(hWnd,IDC_EDIT1,buffer,10);
                WritePrivateProfileStringA("AutoCC","People",buffer,RodSetting);
				GetDlgItemText(hWnd,IDC_EDIT2,buffer,10);
                WritePrivateProfileStringA("AutoCC","Time",buffer,RodSetting);
				GetDlgItemText(hWnd,IDC_EDIT3,buffer,10);
                WritePrivateProfileStringA("AutoCC","Attack",buffer,RodSetting);
				
				EndDialog(hWnd, true);	
				DeleteObject(h_ebrBackground);
			}

		break;
		}

	case WM_CLOSE:
		DeleteObject(h_ebrBackground);
		EndDialog(hWnd, 0);
		break;

	case WM_DESTROY:
		DeleteObject(h_ebrBackground);
		EndDialog(hWnd, 0);
		break;

	default:
		break;
	}
	return 0;
}

////////////////////////////////////////////////////////////////////////////////
BOOL CALLBACK DlgProc7 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			h_fbrBackground = CreateSolidBrush(RGB(0, 0, 0));	
			GetPrivateProfileStringA("AutoClick","ClickDelay","300",inBuf,80,RodSetting);
			SetDlgItemText(hWnd,IDC_EDIT1,inBuf);
}
		break;

		case WM_CTLCOLORDLG:
		return (LONG)h_fbrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_fbrBackground;
			}
			return (LONG)h_fbrBackground;
		}
		break;
	case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255, 20, 147));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_fbrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_fbrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_fbrBackground;
		}
		break;

	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{

			if(wParam == IDOK)
			{
				char buffer[10];
				//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
				GetDlgItemText(hWnd,IDC_EDIT1,buffer,10);
                WritePrivateProfileStringA("AutoClick","ClickDelay",buffer,RodSetting);
				EndDialog(hWnd,true);
				DeleteObject(h_fbrBackground);
				}
		break;
		}

	case WM_CLOSE:
		DeleteObject(h_fbrBackground);
		EndDialog(hWnd, 0);
		break;

	case WM_DESTROY:
		DeleteObject(h_fbrBackground);
		EndDialog(hWnd, 0);
		break;

	default:
		break;
	}
	return 0;
}
////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////
BOOL CALLBACK DlgProc8 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			h_gbrBackground = CreateSolidBrush(RGB(0, 0, 0));	
			   BOOL timecsBuf = GetPrivateProfileInt("AutoCS","TimedCheckBox",FALSE,RodSetting); 
           if(timecsBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, TRUE,0); 
           } 
		   else if(timecsBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, FALSE,0); 
         }
		   BOOL attcsBuf = GetPrivateProfileInt("AutoCS","AttackCheckBox",FALSE,RodSetting); 
           if(attcsBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, TRUE,0); 
           } 
		   else if(attcsBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, FALSE,0); 
         }
		   TCHAR inBuf[80];
		   GetPrivateProfileStringA("AutoCS","Time","60",inBuf,80,RodSetting);
		 SetDlgItemText(hWnd,IDC_EDIT1,inBuf); // Timer
		 GetPrivateProfileStringA("AutoCS","Attack","99",inBuf,80,RodSetting);
		 SetDlgItemText(hWnd,IDC_EDIT2,inBuf); // Timer
		 GetPrivateProfileStringA("AutoCS","ExitShop","5",inBuf,80,RodSetting);

		 SetDlgItemText(hWnd,IDC_EDIT3,inBuf); // Timer
}
		break;
case WM_CTLCOLORDLG:
		return (LONG)h_gbrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_gbrBackground;
			}
			return (LONG)h_gbrBackground;
		}
		break;
case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255, 20, 147));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_gbrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_gbrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox , TRANSPARENT);
			return (LONG)h_gbrBackground;
		}
		break;
	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{
			case IDC_CHECKBOX1:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0){
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");		
			WritePrivateProfileStringA("AutoCS","TimedCheckBox","0",RodSetting);
		}

	else{
			WritePrivateProfileStringA("AutoCS","TimedCheckBox","1",RodSetting);
			SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, 0,0);
	
	}
	break;
	}
	case IDC_CHECKBOX2:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX2),BM_GETCHECK,0,0) == 0){
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			WritePrivateProfileStringA("AutoCS","AttackCheckBox","0",RodSetting);
		
		}

	else{
		WritePrivateProfileStringA("AutoCS","AttackCheckBox","1",RodSetting);
		SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, 0,0);
	}
	break;
	}
			
			if(wParam == IDC_BUTTON1)
			{
				msSendPacketA("2a00016746e900");
				}
			
			if(wParam == IDOK)
		
			{
				//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");				
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("AutoCS","TimedCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("AutoCS","TimedCheckBox","1",RodSetting);
				}

				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX2),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("AutoCS","AttackCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("AutoCS","AttackCheckBox","1",RodSetting);
				}

				char buffer[10];

				GetDlgItemText(hWnd,IDC_EDIT1,buffer,10);
                WritePrivateProfileStringA("AutoCS","Time",buffer,RodSetting);
				GetDlgItemText(hWnd,IDC_EDIT2,buffer,10);
                WritePrivateProfileStringA("AutoCS","Attack",buffer,RodSetting);
				GetDlgItemText(hWnd,IDC_EDIT3,buffer,10);
                WritePrivateProfileStringA("AutoCS","ExitShop",buffer,RodSetting);
				
				EndDialog(hWnd,true);
				DeleteObject(h_gbrBackground);
				}
		break;
		}

	case WM_CLOSE:
		DeleteObject(h_gbrBackground);
		EndDialog(hWnd, 0);
		break;

	case WM_DESTROY:
		DeleteObject(h_gbrBackground);
		EndDialog(hWnd, 0);
		break;

	default:
		break;
	}
	return 0;
}

///////////////////////////////////////////////////////////////////////////////
	BOOL CALLBACK DlgProc9(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{

	case WM_INITDIALOG:	
		{
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			h_ibrBackground = CreateSolidBrush(RGB(0, 0, 0));	
			BOOL chatBuf = GetPrivateProfileInt("AutoChat","AutoChatCheckBox",FALSE,RodSetting); 
           if(chatBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, TRUE,0); 
           } 
		   else if(chatBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, FALSE,0); 
         }
		TCHAR inBuf[80];
		GetPrivateProfileStringA("AutoChat","Text1","Visit W8baby.com NOW!!!!!",inBuf,80,RodSetting);
		SetDlgItemText(hWnd,IDC_EDIT1,inBuf);    //Text 
		GetPrivateProfileStringA("AutoChat","Text2","Visit W8baby.com NOW!!!!!",inBuf,80,RodSetting);
		SetDlgItemText(hWnd,IDC_EDIT2,inBuf);    //Text 
		GetPrivateProfileStringA("AutoChat","Text3","Visit W8baby.com NOW!!!!!",inBuf,80,RodSetting);
		SetDlgItemText(hWnd,IDC_EDIT4,inBuf);    //Text 
		GetPrivateProfileStringA("AutoChat","Delay","1000",inBuf,80,RodSetting);
		SetDlgItemText(hWnd,IDC_EDIT3,inBuf);    // Delay
		}
		break;
	case WM_CTLCOLORDLG:
		return (LONG)h_ibrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_ibrBackground;
			}
			return (LONG)h_ibrBackground;
		}
		break;
case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255, 20, 147));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_ibrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_ibrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_ibrBackground;
		}
		break;
	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{
			
			case IDC_CHECKBOX1:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0){
	EnableWindow(GetDlgItem(hWnd,IDC_EDIT3),TRUE);
	AutoChatExit = TRUE;
		}

	else{AutoChatExit = FALSE;
	CHAR buf[80];
	//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
	GetDlgItemText(hWnd,IDC_EDIT1,buf,80);
	WritePrivateProfileStringA("AutoChat","Text1",buf,RodSetting);
	GetDlgItemText(hWnd,IDC_EDIT2,buf,80);
	WritePrivateProfileStringA("AutoChat","Text2",buf,RodSetting);
	GetDlgItemText(hWnd,IDC_EDIT4,buf,80);
	WritePrivateProfileStringA("AutoChat","Text3",buf,RodSetting);
	GetDlgItemText(hWnd,IDC_EDIT3,buf,80);
	WritePrivateProfileStringA("AutoChat","Delay",buf,RodSetting);
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoChat, hWnd, 0, 0);
	EnableWindow(GetDlgItem(hWnd,IDC_EDIT3),FALSE);
	}
	break;
	}
	
	if(wParam == IDOK)
			{
				//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("AutoChat","AutoChatCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("AutoChat","AutoChatCheckBox","1",RodSetting);
				}
	CHAR buf[80];
	GetDlgItemText(hWnd,IDC_EDIT1,buf,80);
	WritePrivateProfileStringA("AutoChat","Text1",buf,RodSetting);
	GetDlgItemText(hWnd,IDC_EDIT2,buf,80);
	WritePrivateProfileStringA("AutoChat","Text2",buf,RodSetting);
	GetDlgItemText(hWnd,IDC_EDIT4,buf,80);
	WritePrivateProfileStringA("AutoChat","Text3",buf,RodSetting);
	GetDlgItemText(hWnd,IDC_EDIT3,buf,80);
	WritePrivateProfileStringA("AutoChat","Delay",buf,RodSetting);
	EndDialog(hWnd,true);
	DeleteObject(h_ibrBackground);
	
	}
	break;
		
		}
	case WM_CLOSE:
		DeleteObject(h_ibrBackground);
		EndDialog(hWnd, 0);
		break;

	case WM_DESTROY:
		DeleteObject(h_ibrBackground);
		EndDialog(hWnd, 0);
		break;

	default:
		break;
	}
	return 0;
}


////////////////////////////////////////////////////////////////////////////////

BOOL CALLBACK DlgProc10 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			h_jbrBackground = CreateSolidBrush(RGB(0, 0, 0));	
			BOOL jbBuf = GetPrivateProfileInt("AutoKey","JumpCheckBox",FALSE,RodSetting); 
           if(jbBuf ==1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, TRUE,0); 
           } 
		   else if(jbBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, FALSE,0); 
         }
		   BOOL s1bBuf = GetPrivateProfileInt("AutoKey","Skill1CheckBox",FALSE,RodSetting); 
           if(s1bBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, TRUE,0); 
           } 
		   else if(s1bBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, FALSE,0); 
         }
		   BOOL s2bBuf = GetPrivateProfileInt("AutoKey","Skill2CheckBox",FALSE,RodSetting); 
           if(s2bBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, TRUE,0); 
           } 
		   else if(s2bBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, FALSE,0); 
         }
		  BOOL s3bBuf = GetPrivateProfileInt("AutoKey","Skill3CheckBox",FALSE,RodSetting); 
           if(s3bBuf ==1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, TRUE,0); 
           } 
		   else if(s3bBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, FALSE,0); 
         }
		   BOOL s4bBuf = GetPrivateProfileInt("AutoKey","Skill4CheckBox",FALSE,RodSetting); 
           if(s4bBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX5), BM_SETCHECK, TRUE,0); 
           } 
		   else if(s4bBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX5), BM_SETCHECK, FALSE,0); 
         }
		   BOOL s5bBuf = GetPrivateProfileInt("AutoKey","Skill5CheckBox",FALSE,RodSetting); 
           if(s5bBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX6), BM_SETCHECK, TRUE,0); 
           } 
		   else if(s5bBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX6), BM_SETCHECK, FALSE,0); 
         }
		  BOOL s6bBuf = GetPrivateProfileInt("AutoKey","Skill6CheckBox",FALSE,RodSetting); 
           if(s6bBuf ==1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX7), BM_SETCHECK, TRUE,0); 
           } 
		   else if(s6bBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX7), BM_SETCHECK, FALSE,0); 
         }
		   BOOL s7bBuf = GetPrivateProfileInt("AutoKey","Skill7CheckBox",FALSE,RodSetting); 
           if(s7bBuf ==1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX8), BM_SETCHECK, TRUE,0); 
           } 
		   else if(s7bBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX8), BM_SETCHECK, FALSE,0); 
         }
		   BOOL s8bBuf = GetPrivateProfileInt("AutoKey","Skill8CheckBox",FALSE,RodSetting); 
           if(s8bBuf ==1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX9), BM_SETCHECK, TRUE,0); 
           } 
		   else if(s8bBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX9), BM_SETCHECK, FALSE,0); 
         }
		   GetPrivateProfileStringA("AutoKey","Jump","1000",inBuf,80,RodSetting);
    SetDlgItemText(hWnd,IDC_EDIT1,inBuf);  // Jump
	GetPrivateProfileStringA("AutoKey","Skill1","1000",inBuf,80,RodSetting);
	SetDlgItemText(hWnd,IDC_EDIT2,inBuf); //Skill1
	GetPrivateProfileStringA("AutoKey","Skill2","1000",inBuf,80,RodSetting);
	SetDlgItemText(hWnd,IDC_EDIT3,inBuf); //Skill2
	GetPrivateProfileStringA("AutoKey","Skill3","1000",inBuf,80,RodSetting);
	SetDlgItemText(hWnd,IDC_EDIT4,inBuf); //Skill3
	GetPrivateProfileStringA("AutoKey","Skill4","1000",inBuf,80,RodSetting);
	SetDlgItemText(hWnd,IDC_EDIT5,inBuf); //Skill4
	GetPrivateProfileStringA("AutoKey","Skill5","1000",inBuf,80,RodSetting);
	SetDlgItemText(hWnd,IDC_EDIT6,inBuf); //Skill5
	GetPrivateProfileStringA("AutoKey","Skill6","1000",inBuf,80,RodSetting);
	SetDlgItemText(hWnd,IDC_EDIT7,inBuf); //Skill6
	GetPrivateProfileStringA("AutoKey","Skill7","1000",inBuf,80,RodSetting);
	SetDlgItemText(hWnd,IDC_EDIT8,inBuf); //Skill7
	GetPrivateProfileStringA("AutoKey","Skill8","1000",inBuf,80,RodSetting);
	SetDlgItemText(hWnd,IDC_EDIT9,inBuf); //Skill8
		}
		break;
case WM_CTLCOLORDLG:
		return (LONG)h_jbrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC2)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_jbrBackground;
			}
			return (LONG)h_jbrBackground;
		}
		break;
	case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255, 20, 147));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_jbrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_jbrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_jbrBackground;
		}
		break;
	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{
			case IDC_CHECKBOX1:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
    if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0)
	AutoJumpExit = TRUE;

	else{
	AutoJumpExit = FALSE;
	char buffer[10];
	GetDlgItemText(hWnd,IDC_EDIT1,buffer,10);
	WritePrivateProfileStringA("AutoKey","Jump",buffer,RodSetting);
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoJump, hWnd, 0, 0);
	}
	break;
	}

		case IDC_CHECKBOX2:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
    if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX2),BM_GETCHECK,0,0) == 0)
	AutoSkill1Exit = TRUE;

	else{
	AutoSkill1Exit = FALSE;
	char buffer[10];
	GetDlgItemText(hWnd,IDC_EDIT2,buffer,10);
    WritePrivateProfileStringA("AutoKey","Skill1",buffer,RodSetting);
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoSkill1, hWnd, 0, 0);
	}
	break;
	}
	case IDC_CHECKBOX3:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
    if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX3),BM_GETCHECK,0,0) == 0)
	AutoSkill2Exit = TRUE;

	else{
	AutoSkill2Exit = FALSE;
	char buffer[10];
	GetDlgItemText(hWnd,IDC_EDIT3,buffer,10);
	WritePrivateProfileStringA("AutoKey","Skill2",buffer,RodSetting);
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoSkill2, hWnd, 0, 0);
	}
	break;
	}
	case IDC_CHECKBOX4:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
    if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX4),BM_GETCHECK,0,0) == 0)
	AutoSkill3Exit = TRUE;

	else{
	AutoSkill3Exit = FALSE;
	char buffer[10];
	GetDlgItemText(hWnd,IDC_EDIT4,buffer,10);
				WritePrivateProfileStringA("AutoKey","Skill3",buffer,RodSetting);
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoSkill3, hWnd, 0, 0);
	}
	break;
	}

	case IDC_CHECKBOX5:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
    if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX5),BM_GETCHECK,0,0) == 0)
	AutoSkill4Exit = TRUE;

	else{
	AutoSkill4Exit = FALSE;
	char buffer[10];
	GetDlgItemText(hWnd,IDC_EDIT5,buffer,10);
	WritePrivateProfileStringA("AutoKey","Skill4",buffer,RodSetting);
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoSkill4, hWnd, 0, 0);
	}
	break;
	}

		case IDC_CHECKBOX6:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
    if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX6),BM_GETCHECK,0,0) == 0)
	AutoSkill5Exit = TRUE;

	else{
	AutoSkill5Exit = FALSE;
	char buffer[10];
	GetDlgItemText(hWnd,IDC_EDIT6,buffer,10);
    WritePrivateProfileStringA("AutoKey","Skill5",buffer,RodSetting);
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoSkill5, hWnd, 0, 0);
	}
	break;
	}
	case IDC_CHECKBOX7:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
    if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX7),BM_GETCHECK,0,0) == 0)
	AutoSkill6Exit = TRUE;

	else{
	AutoSkill6Exit = FALSE;
	char buffer[10];
	GetDlgItemText(hWnd,IDC_EDIT7,buffer,10);
	WritePrivateProfileStringA("AutoKey","Skill6",buffer,RodSetting);
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoSkill6, hWnd, 0, 0);
	}
	break;
	}
	case IDC_CHECKBOX8:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
    if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX8),BM_GETCHECK,0,0) == 0)
	AutoSkill7Exit = TRUE;

	else{
	AutoSkill7Exit = FALSE;
	char buffer[10];
	GetDlgItemText(hWnd,IDC_EDIT8,buffer,10);
				WritePrivateProfileStringA("AutoKey","Skill7",buffer,RodSetting);
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoSkill7, hWnd, 0, 0);
	}
	break;
	}

	case IDC_CHECKBOX9:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
    if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX9),BM_GETCHECK,0,0) == 0)
	AutoSkill8Exit = TRUE;

	else{
	AutoSkill8Exit = FALSE;
	char buffer[10];
	GetDlgItemText(hWnd,IDC_EDIT9,buffer,10);
	WritePrivateProfileStringA("AutoKey","Skill8",buffer,RodSetting);
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&AutoSkill8, hWnd, 0, 0);
	}
	break;
	}
			if(wParam == IDOK)
			{
				//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("AutoKey","JumpCheckbox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("AutoKey","JumpCheckbox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX2),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("AutoKey","Skill1Checkbox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("AutoKey","Skill1Checkbox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX3),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("AutoKey","Skill2Checkbox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("AutoKey","Skill2Checkbox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX4),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("AutoKey","Skill3Checkbox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("AutoKey","Skill3Checkbox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX5),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("AutoKey","Skill4Checkbox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("AutoKey","Skill4Checkbox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX6),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("AutoKey","Skill5Checkbox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("AutoKey","Skill5Checkbox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX7),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("AutoKey","Skill6Checkbox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("AutoKey","Skill6Checkbox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX8),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("AutoKey","Skill7Checkbox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("AutoKey","Skill7Checkbox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX9),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("AutoKey","Skill8Checkbox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("AutoKey","Skill8Checkbox","1",RodSetting);
				}
					char buffer[10];
				GetDlgItemText(hWnd,IDC_EDIT1,buffer,10);
				WritePrivateProfileStringA("AutoKey","Jump",buffer,RodSetting);
				GetDlgItemText(hWnd,IDC_EDIT2,buffer,10);
                WritePrivateProfileStringA("AutoKey","Skill1",buffer,RodSetting);
				GetDlgItemText(hWnd,IDC_EDIT3,buffer,10);
				WritePrivateProfileStringA("AutoKey","Skill2",buffer,RodSetting);
				GetDlgItemText(hWnd,IDC_EDIT4,buffer,10);
				WritePrivateProfileStringA("AutoKey","Skill3",buffer,RodSetting);
				GetDlgItemText(hWnd,IDC_EDIT5,buffer,10);
				WritePrivateProfileStringA("AutoKey","Skill4",buffer,RodSetting);
				GetDlgItemText(hWnd,IDC_EDIT6,buffer,10);
                WritePrivateProfileStringA("AutoKey","Skill5",buffer,RodSetting);
				GetDlgItemText(hWnd,IDC_EDIT7,buffer,10);
				WritePrivateProfileStringA("AutoKey","Skill6",buffer,RodSetting);
				GetDlgItemText(hWnd,IDC_EDIT8,buffer,10);
				WritePrivateProfileStringA("AutoKey","Skill7",buffer,RodSetting);
				GetDlgItemText(hWnd,IDC_EDIT9,buffer,10);
				WritePrivateProfileStringA("AutoKey","Skill8",buffer,RodSetting);
				EndDialog(hWnd,true);
				DeleteObject(h_jbrBackground);
			}
		}
		break;

	case WM_CLOSE:
		DeleteObject(h_jbrBackground);
		EndDialog(hWnd, 0);
		break;

	case WM_DESTROY:
		DeleteObject(h_jbrBackground);
		EndDialog(hWnd, 0);
		break;

	default:
		break;
	}
	return 0;
		}

/////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////
BOOL CALLBACK DlgProc11 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			h_kbrBackground = CreateSolidBrush(RGB(0, 0, 0));	
			BOOL msBuf = GetPrivateProfileInt("MESODROP","MesoDropCheckBox",FALSE,RodSetting); 
           if(msBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, TRUE,0); 
           } 
		   else if(msBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, FALSE,0); 
         }
			GetPrivateProfileStringA("MESODROP","DropDelay","10",inBuf,80,RodSetting);
			SetDlgItemText(hWnd,IDC_EDIT1,inBuf);    //MesoDrop;
		break;
		}

		case WM_CTLCOLORDLG:
		return (LONG)h_kbrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_kbrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC2)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_kbrBackground;
			}
			return (LONG)h_kbrBackground;
		}
		break;
	case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255, 20, 147));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_kbrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton , TRANSPARENT);
			return (LONG)h_kbrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_kbrBackground;
		}
		break;
	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{
			case IDC_CHECKBOX1:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0){
		MesoDropExit = TRUE;
		}

	else{MesoDropExit = FALSE;
				char buffer[10];
				GetDlgItemText(hWnd,IDC_EDIT1,buffer,10);
                WritePrivateProfileStringA("MESODROP","DropDelay",buffer,RodSetting);
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&MesoDrop, hWnd, 0, 0);
	
	}
	break;
	}

			if(wParam == IDC_BUTTON1)
			{
				msSendPacketA("6100812831000A0000 00");//10
			}
			if(wParam == IDC_BUTTON2)
			{
				msSendPacketA("6100893D320064000000");//100
			}
			if(wParam == IDC_BUTTON3)
			{
				msSendPacketA("6100C1E53300E8030000");//1000
			}
			if(wParam == IDC_BUTTON4)
			{
				msSendPacketA("6100A1313500D0070000");//2000
			}
			if(wParam == IDC_BUTTON5)
			{
				msSendPacketA("610099FC350088130000");//5000
			}
			if(wParam == IDC_BUTTON6)
			{
				msSendPacketA("61002DA4360010270000");//10000
			}
			if(wParam == IDC_BUTTON7)
			{
				msSendPacketA("6100472F3700204E0000");//20000
			}
			if(wParam == IDC_BUTTON8)
			{
				msSendPacketA("6100A198370030750000");//30000
			}
			if(wParam == IDC_BUTTON9)
			{
				msSendPacketA("6100A5FD370050C30000");//50000
			}
			
			if(wParam == IDOK)
			{
				//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("MESODROP","MesoDropCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("MESODROP","MesoDropCheckBox","1",RodSetting);
				}
				char buffer[10];
				GetDlgItemText(hWnd,IDC_EDIT1,buffer,10);
                WritePrivateProfileStringA("MESODROP","DropDelay",buffer,RodSetting);
				EndDialog(hWnd,true);
				DeleteObject(h_kbrBackground);
			}
		break;
		}

	case WM_CLOSE:
		DeleteObject(h_kbrBackground);
		EndDialog(hWnd, 0);
		break;

	case WM_DESTROY:
		DeleteObject(h_kbrBackground);
		EndDialog(hWnd, 0);
		break;

	default:
		break;
		}
	return 0;
	}
/////////////////////////////////////////////////////////////////////////////////
BOOL CALLBACK DlgProc12 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			h_lbrBackground = CreateSolidBrush(RGB(0, 0, 0));
			BOOL god1bBuf = GetPrivateProfileInt("GodMode","MorphGodCheckBox",FALSE,RodSetting); 
           if(god1bBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, TRUE,0); 
           } 
		   else if(god1bBuf == 0){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, FALSE,0); 
		   }
		   BOOL god2bBuf = GetPrivateProfileInt("GodMode","BlinkControlGodCheckBox",FALSE,RodSetting); 
           if(god2bBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, TRUE,0); 
           }
		   else if(god2bBuf == 0){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, FALSE,0); 
		   }
		   BOOL god3bBuf = GetPrivateProfileInt("GodMode","BlinkGodCheckBox",FALSE,RodSetting); 
           if(god3bBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, TRUE,0); 
           } 
		   else if(god3bBuf == 0){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, FALSE,0); 
		   }
		   BOOL god4bBuf = GetPrivateProfileInt("GodMode","7MissGodCheckBox",FALSE,RodSetting); 
           if(god4bBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, TRUE,0); 
           } 
		   else if(god4bBuf == 0){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, FALSE,0); 
		   }

		   GetPrivateProfileStringA("GodMode","MorphType","9",inBuf,80,RodSetting);
			SetDlgItemText(hWnd,IDC_EDIT1,inBuf);    //Morph Type
}
		break;
case WM_CTLCOLORDLG:
		return (LONG)h_lbrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_lbrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_CHECKBOX1)
			{
			SetTextColor((HDC)wParam, RGB(255, 153, 0));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_lbrBackground;
			}
			return (LONG)h_lbrBackground;
		}
		break;
	case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255, 20, 147));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_lbrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			
			SetTextColor(hdcButton, RGB(255, 255, 255));
			
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_lbrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_lbrBackground;
		}
		break;
	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{
			case IDC_CHECKBOX1:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0){
		MorphGodExit = TRUE;
		}

	else{
		MorphGodExit = FALSE;
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&GodMode, hWnd, 0, 0);
	
	}
	break;
	}
		case IDC_CHECKBOX2:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX2),BM_GETCHECK,0,0) == 0){
		BCExit = TRUE;
		}

	else{BCExit = FALSE;
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&BCGodMode, hWnd, 0, 0);
	
	}
	break;
	}
		case IDC_CHECKBOX3:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX3),BM_GETCHECK,0,0) == 0){
		BlinkExit = TRUE;
		}

	else{BlinkExit = FALSE;
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&BlinkGodMode, hWnd, 0, 0);
	
	}
	break;
	}
		case IDC_CHECKBOX4:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX4),BM_GETCHECK,0,0) == 0){
		MissExit = TRUE;
		}

	else{MissExit = FALSE;
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&MissGodMode, hWnd, 0, 0);
	
	}
	break;
	}

			if(wParam == IDOK)
			{
				//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("GodMode","MorphGodCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("GodMode","MorphGodCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX2),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("GodMode","BlinkControlGodCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("GodMode","BlinkControlGodCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX3),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("GodMode","BlinkGodCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("GodMode","BlinkGodCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX4),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("GodMode","7MissGodCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("GodMode","7MissGodCheckBox","1",RodSetting);
				}
				char buffer[10];
				GetDlgItemText(hWnd,IDC_EDIT1,buffer,10);
               WritePrivateProfileStringA("GodMode","MorphType",buffer,RodSetting);
				EndDialog(hWnd,true);
				DeleteObject(h_lbrBackground);
				}
		break;
		}

	case WM_CLOSE:
		DeleteObject(h_lbrBackground);
		EndDialog(hWnd, 0);
		break;

	case WM_DESTROY:
		DeleteObject(h_lbrBackground);
		EndDialog(hWnd, 0);
		break;

	default:
		break;
	}
	return 0;
}

////////////////////////////////////////////////////////////////////////////////
BOOL CALLBACK DlgProc13(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			h_mbrBackground = CreateSolidBrush(RGB(0, 0, 0));
			BOOL idBuf = GetPrivateProfileInt("Hacks","InstantDropCheckBox",FALSE,RodSetting); 
			BOOL kbBuf = GetPrivateProfileInt("Hacks","NoPlayerKBCheckBox",FALSE,RodSetting); 
			BOOL mkbBuf = GetPrivateProfileInt("Hacks","NoMonsterKBCheckBox",FALSE,RodSetting); 
			BOOL csBuf = GetPrivateProfileInt("Hacks","MouseFlyCheckBox",FALSE,RodSetting); 
			BOOL mdBuf = GetPrivateProfileInt("Hacks","MobDisarmCheckBox",FALSE,RodSetting); 
			BOOL mbBuf = GetPrivateProfileInt("Hacks","MonsterBookCheckBox",FALSE,RodSetting); 
			BOOL msBuf = GetPrivateProfileInt("Hacks","MapSpeedCheckBox",FALSE,RodSetting); 
			BOOL fsBuf = GetPrivateProfileInt("Hacks","FlySpeedCheckBox",FALSE,RodSetting);
			BOOL gBuf = GetPrivateProfileInt("Hacks","GreyCheckBox",FALSE,RodSetting); 
			BOOL nBuf = GetPrivateProfileInt("Hacks","PetItemVac",FALSE,RodSetting); 
			BOOL lBuf = GetPrivateProfileInt("Hacks","LagHackCheckBox",FALSE,RodSetting);
			BOOL fBuf = GetPrivateProfileInt("Hacks","FilterFadedCheckBox",FALSE,RodSetting);
			BOOL iBuf = GetPrivateProfileInt("Hacks","InfiniteCheckBox",FALSE,RodSetting);
			BOOL sBuf = GetPrivateProfileInt("Hacks","SitHackCheckBox",FALSE,RodSetting);
			BOOL jBuf = GetPrivateProfileInt("Hacks","JumpCheckBox",FALSE,RodSetting);
				if(idBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, TRUE,0); 
           } 
		   else if(idBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, FALSE,0); 
			}
		   	if(kbBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, TRUE,0); 
           } 
		   else if(kbBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, FALSE,0); 
			}
		   	if(mkbBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, TRUE,0); 
           } 
		   else if(mkbBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, FALSE,0); 
			}
		   	if(csBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, TRUE,0); 
           } 
		   else if(csBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, FALSE,0); 
			}
		   	if(mdBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX5), BM_SETCHECK, TRUE,0); 
           } 
		   else if(mdBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX5), BM_SETCHECK, FALSE,0); 
			}
		   	if(mbBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX6), BM_SETCHECK, TRUE,0); 
           } 
		   else if(mbBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX6), BM_SETCHECK, FALSE,0); 
			}
		   	if(msBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX7), BM_SETCHECK, TRUE,0); 
           } 
		   else if(msBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX7), BM_SETCHECK, FALSE,0); 
			}
		   if(fsBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX8), BM_SETCHECK, TRUE,0); 
           } 
		   else if(fsBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX8), BM_SETCHECK, FALSE,0); 
			}
		   if(gBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX9), BM_SETCHECK, TRUE,0); 
           } 
		   else if(gBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX9), BM_SETCHECK, FALSE,0); 
			}
		   if (nBuf ==1)
		   {
		   SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX10), BM_SETCHECK, TRUE,0); 
		   }
		   else if(nBuf ==0)
		   {
			SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX10), BM_SETCHECK, FALSE,0); 
		   }
		   if (lBuf ==1)
		   {
		   SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX11), BM_SETCHECK, TRUE,0); 
		   }
		   else if(lBuf ==0)
		   {
			SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX11), BM_SETCHECK, FALSE,0); 
		   }
		   if (fBuf ==1)
		   {
		   SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX12), BM_SETCHECK, TRUE,0); 
		   }
		   else if(fBuf ==0)
		   {
			SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX12), BM_SETCHECK, FALSE,0); 
		   }
		   if (iBuf ==1)
		   {
		   SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX13), BM_SETCHECK, TRUE,0); 
		   }
		   else if(iBuf ==0)
		   {
			SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX13), BM_SETCHECK, FALSE,0); 
		   }
		   if (sBuf ==1)
		   {
		   SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX14), BM_SETCHECK, TRUE,0); 
		   }
		   else if(sBuf ==0)
		   {
			SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX14), BM_SETCHECK, FALSE,0); 
		   }
		   if (jBuf ==1)
		   {
		   SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX15), BM_SETCHECK, TRUE,0); 
		   }
		   else if(jBuf ==0)
		   {
			SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX15), BM_SETCHECK, FALSE,0); 
		   }
		   	
			GetPrivateProfileStringA("Hacks","MapSpeed","300",inBuf,80,RodSetting);
			SetDlgItemText(hWnd,IDC_EDIT1,inBuf);
			GetPrivateProfileStringA("Hacks","FlySpeed","300",inBuf,80,RodSetting);
			SetDlgItemText(hWnd,IDC_EDIT2,inBuf);
			
}
		break;

		case WM_CTLCOLORDLG:
		return (LONG)h_mbrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_mbrBackground;
			}
				/*if(GetDlgCtrlID((HWND)lParam)== IDC_CHECKBOX1)
			{
			SetTextColor((HDC)wParam, RGB(204,153, 0));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_mbrBackground;
			}*/
					if(GetDlgCtrlID((HWND)lParam)== IDC_CHECKBOX4)
			{
			SetTextColor((HDC)wParam, RGB(255,255, 0));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_mbrBackground;
			}
					if(GetDlgCtrlID((HWND)lParam)== IDC_CHECKBOX7)
			{
			SetTextColor((HDC)wParam, RGB(255,255, 0));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_mbrBackground;
			}
					if(GetDlgCtrlID((HWND)lParam)== IDC_CHECKBOX8)
			{
			SetTextColor((HDC)wParam, RGB(255,255, 0));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_mbrBackground;
			}
			return (LONG)h_mbrBackground;
		}
		break;
	case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255, 20, 147));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_mbrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_mbrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_mbrBackground;
		}
		break;

	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{
			case IDC_CHECKBOX1:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0){
		InstantDropExit = TRUE;
		}
		else{InstantDropExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&InstantDrop, hWnd, 0, 0);
		}
		break;
	}
		case IDC_CHECKBOX2:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX2),BM_GETCHECK,0,0) == 0){
		NoPlayerKBExit = TRUE;
		}
		else{NoPlayerKBExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&NoPlayerKB, hWnd, 0, 0);
		}
		break;
	}
	case IDC_CHECKBOX3:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX3),BM_GETCHECK,0,0) == 0){
		NoMonsterKBExit = TRUE;
		}
		else{NoMonsterKBExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&NoMonsterKB, hWnd, 0, 0);
		}
		break;
	}

	case IDC_CHECKBOX4:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX4),BM_GETCHECK,0,0) == 0){
		MouseFlyExit = TRUE;
		}
		else{MouseFlyExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&MouseFly, hWnd, 0, 0);
		}
		break;
	}
	case IDC_CHECKBOX5:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX5),BM_GETCHECK,0,0) == 0){
		MobDisarmExit  = TRUE;
		}
		else{MobDisarmExit  = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&MobDisarm, hWnd, 0, 0);
		}
		break;
	}
	case IDC_CHECKBOX6:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX6),BM_GETCHECK,0,0) == 0){
		BookExit = TRUE;
		}
		else{BookExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&MonsterBook1, hWnd, 0, 0);
		}
		break;
	}
	case IDC_CHECKBOX7:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX7),BM_GETCHECK,0,0) == 0){
			
			MapSpeedExit=TRUE;
		}
		else{MapSpeedExit=FALSE;
		char buffer[10];
				GetDlgItemText(hWnd,IDC_EDIT1,buffer,10);
                WritePrivateProfileStringA("Hacks","MapSpeed",buffer,RodSetting);
				WritePrivateProfileStringA("Hacks","MapSpeedCheckBox","1",RodSetting);
				CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&MapSpeedOn, hWnd, 0, 0);
		}
		break;
	}

	case IDC_CHECKBOX8:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX8),BM_GETCHECK,0,0) == 0){
			
			FlySpeedExit=TRUE;
		}
		else{FlySpeedExit=FALSE;
		char buffer[10];
				GetDlgItemText(hWnd,IDC_EDIT2,buffer,10);
                WritePrivateProfileStringA("Hacks","FlySpeed",buffer,RodSetting);
				WritePrivateProfileStringA("Hacks","FlySpeedCheckBox","1",RodSetting);
				CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&FlySpeedOn, hWnd, 0, 0);
		}
		break;
	}

	case IDC_CHECKBOX9:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX9),BM_GETCHECK,0,0) == 0){
		EvanBookExit = TRUE;
		}
		else{EvanBookExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&EnableGreyButtons, hWnd, 0, 0);
		}
		break;
	}
	case IDC_CHECKBOX10:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX10),BM_GETCHECK,0,0) == 0){
		NXExit = TRUE;
		}
		else{NXExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&PetItemVac, hWnd, 0, 0);
		}
		break;
	}
	case IDC_CHECKBOX11:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX11),BM_GETCHECK,0,0) == 0){
		LagExit = TRUE;
		}
		else{LagExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&LagHack, hWnd, 0, 0);
		}
		break;
	}
	case IDC_CHECKBOX12:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX12),BM_GETCHECK,0,0) == 0){
		FilterFadedExit = TRUE;
		}
		else{FilterFadedExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&FilterFadedHack, hWnd, 0, 0);
		}
		break;
	}
	case IDC_CHECKBOX13:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX13),BM_GETCHECK,0,0) == 0){
		InfiniteExit = TRUE;
		}
		else{InfiniteExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&InfiniteHack, hWnd, 0, 0);
		}
		break;
	}
	case IDC_CHECKBOX14:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX14),BM_GETCHECK,0,0) == 0){
		SitExit = TRUE;
		}
		else{SitExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&SitHack, hWnd, 0, 0);
		}
		break;
	}
	case IDC_CHECKBOX15:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX15),BM_GETCHECK,0,0) == 0){
		JumpExit = TRUE;
		}
		else{JumpExit = FALSE;
		CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&JumpDown, hWnd, 0, 0);
		}
		break;
	}
			if(wParam == IDOK)
			{
				//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0)
				{
                WritePrivateProfileStringA("Hacks","InstantDropCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("Hacks","InstantDropCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX2),BM_GETCHECK,0,0) == 0)
				{
                WritePrivateProfileStringA("Hacks","NoPlayerKBCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("Hacks","NoPlayerKBCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX3),BM_GETCHECK,0,0) == 0)
				{
                WritePrivateProfileStringA("Hacks","NoMonsterKBCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("Hacks","NoMonsterKBCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX4),BM_GETCHECK,0,0) == 0)
				{
                WritePrivateProfileStringA("Hacks","MouseFlyCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("Hacks","MouseFlyCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX5),BM_GETCHECK,0,0) == 0)
				{
                WritePrivateProfileStringA("Hacks","MobDisarmCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("Hacks","MobDisarmCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX6),BM_GETCHECK,0,0) == 0)
				{
                WritePrivateProfileStringA("Hacks","MonsterBookCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("Hacks","MonsterBookCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX7),BM_GETCHECK,0,0) == 0)
				{
                WritePrivateProfileStringA("Hacks","MapSpeedCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("Hacks","MapSpeedCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX8),BM_GETCHECK,0,0) == 0)
				{
                WritePrivateProfileStringA("Hacks","FlySpeedCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("Hacks","FlySpeedCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX9),BM_GETCHECK,0,0) == 0)
				{
                WritePrivateProfileStringA("Hacks","GreyCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("Hacks","GreyCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX10),BM_GETCHECK,0,0) == 0)
				{
                WritePrivateProfileStringA("Hacks","PetItemVac","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("Hacks","PetItemVac","1",RodSetting);
				}
				if (SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX11),BM_GETCHECK,0,0) == 0)
				{
					WritePrivateProfileStringA("Hacks","LagHackCheckBox","0",RodSetting);
				}
				else
				{
					WritePrivateProfileStringA("Hacks","LagHackCheckBox","1",RodSetting);
				}
				if (SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX12),BM_GETCHECK,0,0) == 0)
				{
					WritePrivateProfileStringA("Hacks","FilterFadedCheckBox","0",RodSetting);
				}
				else
				{
					WritePrivateProfileStringA("Hacks","FilterFadedCheckBox","1",RodSetting);
				}
				if (SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX13),BM_GETCHECK,0,0) == 0)
				{
					WritePrivateProfileStringA("Hacks","InfiniteCheckBox","0",RodSetting);
				}
				else
				{
					WritePrivateProfileStringA("Hacks","InfiniteCheckBox","1",RodSetting);
				}
				if (SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX14),BM_GETCHECK,0,0) == 0)
				{
					WritePrivateProfileStringA("Hacks","SitHackCheckBox","0",RodSetting);
				}
				else
				{
					WritePrivateProfileStringA("Hacks","SitHackCheckBox","1",RodSetting);
				}
				if (SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX15),BM_GETCHECK,0,0) == 0)
				{
					WritePrivateProfileStringA("Hacks","JumpCheckBox","0",RodSetting);
				}
				else
				{
					WritePrivateProfileStringA("Hacks","JumpCheckBox","1",RodSetting);
				}
					
			
				char buffer[10];
				GetDlgItemText(hWnd,IDC_EDIT1,buffer,10);
               WritePrivateProfileStringA("Hacks","MapSpeed",buffer,RodSetting);
			   GetDlgItemText(hWnd,IDC_EDIT2,buffer,10);
               WritePrivateProfileStringA("Hacks","FlySpeed",buffer,RodSetting);
			
			   EndDialog(hWnd,true);
			   DeleteObject(h_mbrBackground);
				}
		break;
		}

	case WM_CLOSE:
		EndDialog(hWnd, 0);
		DeleteObject(h_mbrBackground);
		break;

	case WM_DESTROY:
		EndDialog(hWnd, 0);
		DeleteObject(h_mbrBackground);
		break;

	default:
		break;
	}
	return 0;
}

///////////////////////////////////////////////////////////////////////////////////
BOOL CALLBACK DlgProc14 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			
			h_nbrBackground = CreateSolidBrush(RGB(0, 0, 0));  

		   BOOL dEMIBuf = GetPrivateProfileInt("Vacs","SPCheckBox",FALSE,RodSetting); 
           if(dEMIBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, TRUE,0); 
           } 
		   else if(dEMIBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, FALSE,0); 
		   }

		    BOOL fvBuf = GetPrivateProfileInt("Vacs","ForceVacCheckBox",FALSE,RodSetting); 
           if(fvBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, TRUE,0); 
           } 
		   else if(fvBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, FALSE,0); 
			}
		   BOOL PvBuf = GetPrivateProfileInt("Vacs","PvacCheckBox",FALSE,RodSetting); 
           if(PvBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, TRUE,0); 
           } 
		   else if(PvBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, FALSE,0); 
			}
		   BOOL lPvBuf = GetPrivateProfileInt("Vacs","LRPvacCheckBox",FALSE,RodSetting); 
           if(lPvBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, TRUE,0); 
           } 
		   else if(lPvBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, FALSE,0); 
			}

		    GetPrivateProfileStringA("Vacs","PvacOption","1",inBuf,80,RodSetting);
			SetDlgItemText(hWnd,IDC_EDIT4,inBuf); 
		    		  
}
		break;
	case WM_CTLCOLORDLG:
		return (LONG)h_nbrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_nbrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC2)
			{
			SetTextColor((HDC)wParam, RGB(255, 0, 0));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_nbrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_CHECKBOX1)
			{
			SetTextColor((HDC)wParam, RGB(255, 255, 0));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_nbrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_CHECKBOX3)
			{
			SetTextColor((HDC)wParam, RGB(255,255, 0));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_nbrBackground;
			}
			return (LONG)h_nbrBackground;
		}
		break;
	case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255, 20, 147));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_nbrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_nbrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_nbrBackground;
		}
		break;
	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{
				case IDC_CHECKBOX1:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0){
		DEMIExit=TRUE;
		WritePrivateProfileStringA("Vacs","SPCheckBox","0",RodSetting);
		}

	else{
		DEMIExit=FALSE;
		WritePrivateProfileStringA("Vacs","SPCheckBox","1",RodSetting);
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&DemiOn, hWnd, 0, 0);
	//CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&DemiCS, hWnd, 0, 0);
	}
	break;
	}
	
	case IDC_CHECKBOX2:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX2),BM_GETCHECK,0,0) == 0){
		PvacExit = TRUE;
		}

	else{PvacExit  = FALSE;
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&Passivevac, hWnd, 0, 0);
	
	}
	break;
	}

		case IDC_CHECKBOX3:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX3),BM_GETCHECK,0,0) == 0){
		ForceVacExit = TRUE;
		}

	else{
		ForceVacExit  = FALSE;
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&ForceVac, hWnd, 0, 0);
	
	}
	break;
	}
	case IDC_CHECKBOX4:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
		if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX4),BM_GETCHECK,0,0) == 0){
		PassvacExit = TRUE;
		}

	else{PassvacExit  = FALSE;
	char buffer[10];
	GetDlgItemText(hWnd,IDC_EDIT4,buffer,10);
	WritePrivateProfileStringA("Vacs","PvacOption",buffer,RodSetting);
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&PassVac, hWnd, 0, 0);
	
	}
	break;
	}

		
			if(wParam == IDOK)
			{
				//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
				
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("Vacs","SPCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("Vacs","SPCheckBox","1",RodSetting);
				}

				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX2),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("Vacs","PvacCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("Vacs","PvacCheckBox","1",RodSetting);
				}	
				
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX3),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("Vacs","ForceVacCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("Vacs","ForceVacCheckBox","1",RodSetting);
				}	
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX4),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("Vacs","LRPvacCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("Vacs","LRPvacCheckBox","1",RodSetting);
				}	
				
				char buffer[10];
				GetDlgItemText(hWnd,IDC_EDIT4,buffer,10);
				WritePrivateProfileStringA("Vacs","PvacOption",buffer,RodSetting);
								
				EndDialog(hWnd,true);
				DeleteObject(h_nbrBackground);
				}
		break;
		}

	case WM_CLOSE:
		DeleteObject(h_nbrBackground);
		EndDialog(hWnd, 0);
		break;

	case WM_DESTROY:
		DeleteObject(h_nbrBackground);
		EndDialog(hWnd, 0);
		break;

	default:
		break;
	}
	return 0;
}
////////////////////////////////////////////////////////////////////////////////
BOOL CALLBACK DlgProc15 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			h_rbrBackground = CreateSolidBrush(RGB(0, 0, 0));
			GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			BOOL ebBuf = GetPrivateProfileInt("PYPQ","EasyCheckBox",FALSE,RodSetting); 
			BOOL nbBuf = GetPrivateProfileInt("PYPQ","NormalCheckBox",FALSE,RodSetting); 
			BOOL hbBuf = GetPrivateProfileInt("PYPQ","HardCheckBox",FALSE,RodSetting); 
		   BOOL haBuf = GetPrivateProfileInt("PYPQ","HellCheckBox",FALSE,RodSetting); 
		   if(ebBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, TRUE,0); 
           } 
		   else if(ebBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX1), BM_SETCHECK, FALSE,0); 
			 }
		   if(nbBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, TRUE,0); 
           } 
		   else if(nbBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX2), BM_SETCHECK, FALSE,0); 
			 }
		   if(hbBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, TRUE,0); 
           } 
		   else if(hbBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX3), BM_SETCHECK, FALSE,0); 
			 }
		   if(haBuf == 1){ 
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, TRUE,0); 
           } 
		   else if(haBuf == 0){
           SendMessage (GetDlgItem(hWnd, IDC_CHECKBOX4), BM_SETCHECK, FALSE,0); 
			 }
			
}
		break;

		case WM_CTLCOLORDLG:
		return (LONG)h_rbrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_rbrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_Idle)
			{
			SetTextColor((HDC)wParam, RGB(138,43,226));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_rbrBackground;
			}
			return (LONG)h_rbrBackground;
		}
		break;
	case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255, 255, 255));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_rbrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_rbrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_rbrBackground;
		}
		break;

	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{
			case IDC_CHECKBOX1:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
    if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0)
  EasyPQExit = TRUE;
	

	else{
	EasyPQExit = FALSE;
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&EasyPQ, hWnd, 0, 0);

	
	}
	break;
	}

	case IDC_CHECKBOX2:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
    if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX2),BM_GETCHECK,0,0) == 0)
  NormalPQExit = TRUE;
	

	else{
	 NormalPQExit = FALSE;
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)& NormalPQ, hWnd, 0, 0);
		
	}
	break;
	}
	case IDC_CHECKBOX3:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
    if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX3),BM_GETCHECK,0,0) == 0)
  HardPQExit = TRUE;
	

	else{
	HardPQExit = FALSE;
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&HardPQ, hWnd, 0, 0);
	
	}
	break;
	}

	case IDC_CHECKBOX4:
    switch(HIWORD(wParam))
	{
	case BN_CLICKED:
    if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX4),BM_GETCHECK,0,0) == 0)
  HellPQExit = TRUE;
	

	else{
	HellPQExit = FALSE;
	CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&HellPQ, hWnd, 0, 0);
	
	}
	break;
	}


			if(wParam == IDOK)
			{
				
				//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX1),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("PYPQ","EasyCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("PYPQ","EasyCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX2),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("PYPQ","NormalCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("PYPQ","NormalCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX3),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("PYPQ","HardCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("PYPQ","HardCheckBox","1",RodSetting);
				}
				if(SendMessage(GetDlgItem(hWnd,IDC_CHECKBOX4),BM_GETCHECK,0,0) == 0){
                WritePrivateProfileStringA("PYPQ","HellCheckBox","0",RodSetting);
				}
				else{
				WritePrivateProfileStringA("PYPQ","HellCheckBox","1",RodSetting);
				}
				EndDialog(hWnd,true);
				DeleteObject(h_rbrBackground);
				}
		break;
		}

	case WM_CLOSE:
		EndDialog(hWnd, 0);
		DeleteObject(h_rbrBackground);
		break;

	case WM_DESTROY:
		EndDialog(hWnd, 0);
		DeleteObject(h_rbrBackground);
		break;

	default:
		break;
	}
	return 0;
}

///////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////
BOOL CALLBACK DlgProc16 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
			h_obrBackground = CreateSolidBrush(RGB(0, 0, 0));	
			GetPrivateProfileStringA("SpamPacket","SpamDelay","1000",inBuf,80,RodSetting);
			SetDlgItemText(hWnd,IDC_EDIT1,inBuf);
		}
		break;
case WM_CTLCOLORDLG:
		return (LONG)h_obrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_obrBackground;
			}
			return (LONG)h_obrBackground;
		}
		break;
	case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255, 20, 147));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_obrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_obrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_obrBackground;
		}
		break;
	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{

			if(wParam == IDOK)
			{
				//GetPrivateProfileStringA("Setting","Name","C:\\RodSetting.ini",RodSetting,512,"C:\\WINDOWS\\RodTrain.cfg");
				char buffer[10];
				GetDlgItemText(hWnd,IDC_EDIT1,buffer,10);
                WritePrivateProfileStringA("SpamPacket","SpamDelay",buffer,RodSetting);
				EndDialog(hWnd,true);
				DeleteObject(h_obrBackground);
				}
		break;
		}

	case WM_CLOSE:
		DeleteObject(h_obrBackground);
		EndDialog(hWnd, 0);
		break;

	case WM_DESTROY:
		DeleteObject(h_obrBackground);
		EndDialog(hWnd, 0);
		break;

	default:
		break;
	}
	return 0;
}




////////////////////////////////////////////////////////////////////////////////
BOOL CALLBACK DlgProc17 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			h_pbrBackground = CreateSolidBrush(RGB(0, 0, 0));	
			CreateThread(0, 0, (LPTHREAD_START_ROUTINE)&InfoViewer, hWnd, 0, 0); //Display pointers thread
			
}
		break;

		case WM_CTLCOLORDLG:
		return (LONG)h_pbrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC3)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_pbrBackground;
			}
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC4)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_pbrBackground;
			}
			return (LONG)h_pbrBackground;
		}
		break;
	case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255, 255, 255));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_pbrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_pbrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_pbrBackground;
		}
		break;

	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{

			if(wParam == IDOK)
			{
				EndDialog(hWnd,true);
				DeleteObject(h_pbrBackground);
				}
		break;
		}

	case WM_CLOSE:
		DeleteObject(h_pbrBackground);
		EndDialog(hWnd, 0);
		break;

	case WM_DESTROY:
		DeleteObject(h_pbrBackground);
		EndDialog(hWnd, 0);
		break;

	default:
		break;
	}
	return 0;
}

////////////////////////////////////////////////////////////////////////////////
BOOL CALLBACK DlgProc18 (HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	UNREFERENCED_PARAMETER(lParam);
	switch(uMsg) 
	{
		case WM_INITDIALOG:	
		{
			h_qbrBackground = CreateSolidBrush(RGB(0, 0, 0));	
}
		break;

		case WM_CTLCOLORDLG:
		return (LONG)h_qbrBackground;

	case WM_CTLCOLORSTATIC:
		{
			HDC hdcStatic = (HDC)wParam;
			SetTextColor(hdcStatic, RGB(0, 255, 0));
			SetBkMode(hdcStatic, TRANSPARENT);
			if(GetDlgCtrlID((HWND)lParam)== IDC_STATIC1)
			{
			SetTextColor((HDC)wParam, RGB(0, 0, 255));
			SetBkColor((HDC)wParam,TRANSPARENT);
			return (LONG)h_qbrBackground;
			}
			return (LONG)h_qbrBackground;
		}
		break;
	case WM_CTLCOLOREDIT:
		{
			HDC hdcEdit = (HDC)wParam;
			SetTextColor(hdcEdit, RGB(255, 255, 255));
			SetBkMode(hdcEdit, TRANSPARENT);
			return (LONG)h_qbrBackground;
		}
		break;
	case WM_CTLCOLORBTN:
		{
			HDC hdcButton = (HDC)wParam;
			SetTextColor(hdcButton, RGB(255, 255, 255));
			SetBkMode(hdcButton, TRANSPARENT);
			return (LONG)h_qbrBackground;
		}
		break;
	case WM_CTLCOLORLISTBOX:
		{
			HDC hdcGroupBox = (HDC)wParam;
			SetTextColor(hdcGroupBox, RGB(255, 255, 255));
			SetBkMode(hdcGroupBox, TRANSPARENT);
			return (LONG)h_qbrBackground;
		}
		break;

	case WM_HOTKEY:
		break;

	case WM_COMMAND:
		{

			if(wParam == IDOK)
			{
				EndDialog(hWnd,true);
				DeleteObject(h_qbrBackground);
				}
		break;
		}

	case WM_CLOSE:
		DeleteObject(h_qbrBackground);
		EndDialog(hWnd, 0);
		break;

	case WM_DESTROY:
		DeleteObject(h_qbrBackground);
		EndDialog(hWnd, 0);
		break;

	default:
		break;
	}
	return 0;
}



///////////////////////////////////////////////////////////////////////////////////
//Entry Point into program.
BOOL APIENTRY DllMain( HMODULE hModule,
                       DWORD  ul_reason_for_call,
                       LPVOID lpReserved
					 )
{
	switch (ul_reason_for_call)
	{
	case DLL_PROCESS_ATTACH:
			DisableThreadLibraryCalls(hModule);
			CreateThread(NULL, 0, (LPTHREAD_START_ROUTINE)MainWin, hModule, 0, NULL);
			break;
	case DLL_THREAD_ATTACH:
	case DLL_THREAD_DETACH:
	case DLL_PROCESS_DETACH:
			FinishedExit = TRUE;
			break;
	}
	return TRUE;
}