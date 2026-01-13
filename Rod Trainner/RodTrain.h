void AutoAttack (HWND hWnd);
void AutoLoot (HWND hWnd);
void SuperTubiOn (HWND hWnd);
void UnlimitedAttkOn (HWND hWnd);

void AutoHP  (HWND hWnd);
void AutoMP  (HWND hWnd);
void UnlimittedMP(HWND hWnd);
void AutoCC (HWND hWnd);
void AutoClick (HWND hWnd);
void SpamPacket (HWND hWnd);
void unlimittedBuff (HWND hWnd);

void AutoCashShop (HWND hWnd);
void AutoChat (HWND hWnd);

void AutoJump (HWND hWnd);
void AutoSkill1 (HWND hWnd);
void AutoSkill2 (HWND hWnd);
void AutoSkill3 (HWND hWnd);
void AutoSkill4 (HWND hWnd);
void AutoSkill5 (HWND hWnd);
void AutoSkill6 (HWND hWnd);
void AutoSkill7 (HWND hWnd);
void AutoSkill8 (HWND hWnd);

void TimedCashShop (HWND hWnd);
void AttackCashShop (HWND hWnd);
void MesoDrop (HWND hWnd);

void GodMode (HWND hWnd);
void BCGodMode (HWND hWnd);
void BlinkGodMode (HWND hWnd);
void MissGodMode (HWND hWnd);

void InstantDrop (HWND hWnd);
void NoPlayerKB (HWND hWnd);
void NoMonsterKB (HWND hWnd);
void MouseFly (HWND hWnd);
void MobDisarm (HWND hWnd);
void MonsterBook1 (HWND hWnd);
void EnableGreyButtons(HWND hWnd);
void MapSpeedOn (HWND hWnd);
void MapSpeedOff(HWND hWnd);
void FlySpeedOn (HWND hWnd);
void FlySpeedOff(HWND hWnd);
void PetItemVac(HWND hWnd);
void LagHack (HWND hWnd);
void FilterFadedHack (HWND hWnd);
void InfiniteHack(HWND hWnd);
void SitHack(HWND hWnd);
void JumpDown(HWND hWnd);

void DemiOn (HWND hWnd);
void DemiOff(HWND hWnd);
void DemiCS(HWND hWnd);
void ForceVac(HWND hWnd);
void Passivevac(HWND hWnd);
void PassVac(HWND hWnd);

void EasyPQ(HWND hWnd);
void NormalPQ(HWND hWnd);
void HardPQ(HWND hWnd);
void HellPQ(HWND hWnd);

void CS(HWND hWnd);

void FreezeAlertCounter (HWND hWnd);
 

void eraseBlanks(char *src);


void HackClean (HWND hWnd);
void MakePointers (HWND hWnd);
void InfoViewer (HWND hWnd) ;

void CRCBypass(HWND hWnd);
void PICTyper(HWND hWnd);
void UnlimittedMP(HWND hWnd);

#define IDC_HK1  60000
#define IDC_HK2  60001
#define IDC_HK3  60002
#define IDC_HK4  60003
#define IDC_HK5  60004
#define IDC_HK6  60005
#define IDC_HK7  60006
#define IDC_HK8  60007
#define IDC_HK9  60008
#define IDC_HK10 60009
#define IDC_HK11 60010
#define IDC_HK12 60011

//#pragma comment(linker,"/manifestdependency:\"type='win32' name='Microsoft.Windows.Common-Controls' version='6.0.0.0' processorArchitecture='*' publicKeyToken='6595b64144ccf1df' language='*'\"")
//#pragma comment (lib, "comctl32.lib") 
DWORD GetProcessID(char* strProcessName);	
BOOL InjectDLL(DWORD dwPID, char* strHookDLL);		//** For single injection
BOOL SaveTextFileFromEdit(HWND hwnd, LPCTSTR pszFileName);
