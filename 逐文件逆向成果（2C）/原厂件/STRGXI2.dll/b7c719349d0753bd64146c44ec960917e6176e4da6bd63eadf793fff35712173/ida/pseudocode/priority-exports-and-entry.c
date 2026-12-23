/* IDA Professional 9.5 / Hex-Rays 9.5 pseudocode
 * Target: archived AspenTech STRGXI2.dll x86 2018.11.1.508 (SHA-256 b7c71934...12173)
 * Static output only; symbols/names are IDA-generated or from the PE export table.
 */

/* ===== BEGIN export_ordinal=1 label=AreCommutedLicenses ea=0x101CBF00 rva=0x1CBF00 name=AreCommutedLicenses ===== */
int AreCommutedLicenses()
{
  _BYTE v1[12]; // [esp+0h] [ebp-18h] BYREF
  int v2; // [esp+Ch] [ebp-Ch]
  int v3; // [esp+10h] [ebp-8h]
  char v4; // [esp+17h] [ebp-1h] BYREF

  v3 = 0;
  unknown_libname_615(&v4);
  if ( (unsigned __int8)sub_1022E170(&v4) != 0 )
  {
    sub_1018EBF0(v1);
    if ( (unsigned __int8)sub_102291E0(v1) != 0 && sub_1019C050(v1) != 0 )
      v3 = 1;
    sub_102314F0(&v4);
    sub_1018FBC0(v1);
  }
  v2 = v3;
  unknown_libname_616(&v4);
  return v2;
}
/* ===== END export_ordinal=1 label=AreCommutedLicenses ea=0x101CBF00 name=AreCommutedLicenses ===== */

/* ===== BEGIN export_ordinal=2 label=BwUEBAABAncAAkNERUZ2 ea=0x101F6F60 rva=0x1F6F60 name=BwUEBAABAncAAkNERUZ2 ===== */
char __cdecl BwUEBAABAncAAkNERUZ2(char *a1, _DWORD *a2, char *Destination, _DWORD *a4)
{
  _BYTE v5[24]; // [esp+0h] [ebp-30h] BYREF
  BSTR v6; // [esp+18h] [ebp-18h]
  BSTR v7; // [esp+1Ch] [ebp-14h] BYREF
  BSTR bstrString; // [esp+20h] [ebp-10h] BYREF
  int v9; // [esp+24h] [ebp-Ch]
  int v10; // [esp+28h] [ebp-8h] BYREF
  char v11; // [esp+2Fh] [ebp-1h]

  v11 = 0;
  if ( ppv != nullptr && a1 != nullptr && a2 != nullptr && Destination != nullptr && a4 != nullptr && *a4 != 0 )
  {
    sub_1017F3C0(a1);
    v6 = (BSTR)sub_102064F0(v5);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
    v7 = nullptr;
    v9 = (*(int (__stdcall **)(LPVOID, BSTR, _DWORD, _DWORD *, _DWORD, _DWORD, BSTR *))(*(_DWORD *)ppv + 12))(
           ppv,
           v6,
           0,
           a2,
           0,
           0,
           &v7);
    if ( v9 >= 0 && *a2 != 0 )
    {
      v11 = 1;
    }
    else if ( v7 != nullptr )
    {
      v10 = 0;
      v9 = (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFBC8, &v10);
      if ( v9 >= 0 && v10 != 0 )
      {
        bstrString = nullptr;
        v9 = (*(int (__stdcall **)(int, BSTR, BSTR *))(*(_DWORD *)v10 + 32))(v10, v7, &bstrString);
        if ( v9 >= 0 && bstrString != nullptr )
        {
          v11 = sub_101F7E50((int)&bstrString, Destination, (int)a4);
          SysFreeString(bstrString);
        }
        (*(void (__thiscall **)(int, int))(*(_DWORD *)v10 + 8))(v10, v10);
      }
      SysFreeString(v7);
    }
    SysFreeString(v6);
  }
  return v11;
}
/* ===== END export_ordinal=2 label=BwUEBAABAncAAkNERUZ2 ea=0x101F6F60 name=BwUEBAABAncAAkNERUZ2 ===== */

/* ===== BEGIN export_ordinal=3 label=DllCanUnloadNow ea=0x101E41F0 rva=0x1E41F0 name=DllCanUnloadNow ===== */
HRESULT __stdcall DllCanUnloadNow()
{
  return cleanup() != 0 || unknown_libname_491(&unk_1036358C) != 0;
}
/* ===== END export_ordinal=3 label=DllCanUnloadNow ea=0x101E41F0 name=DllCanUnloadNow ===== */

/* ===== BEGIN export_ordinal=4 label=DllGetClassObject ea=0x101E41B0 rva=0x1E41B0 name=DllGetClassObject ===== */
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  if ( sub_1019E400((IID *)rclsid, (IID *)riid, ppv) != 0 )
    return sub_101E7D00(rclsid, riid, ppv);
  else
    return 0;
}
/* ===== END export_ordinal=4 label=DllGetClassObject ea=0x101E41B0 name=DllGetClassObject ===== */

/* ===== BEGIN export_ordinal=5 label=DllRegisterServer ea=0x101E4230 rva=0x1E4230 name=DllRegisterServer ===== */
HRESULT __stdcall DllRegisterServer()
{
  HRESULT v1; // [esp+0h] [ebp-4h]

  v1 = sub_1019E4C0();
  if ( v1 >= 0 )
    return sub_101E9460(0, nullptr);
  else
    return v1;
}
/* ===== END export_ordinal=5 label=DllRegisterServer ea=0x101E4230 name=DllRegisterServer ===== */

/* ===== BEGIN export_ordinal=6 label=DllUnregisterServer ea=0x101E4260 rva=0x1E4260 name=DllUnregisterServer ===== */
HRESULT __stdcall DllUnregisterServer()
{
  sub_1019E530();
  return sub_101EAA30(0, nullptr);
}
/* ===== END export_ordinal=6 label=DllUnregisterServer ea=0x101E4260 name=DllUnregisterServer ===== */

/* ===== BEGIN export_ordinal=7 label=F3UhNGaaTzQAFsk0l ea=0x101F7AF0 rva=0x1F7AF0 name=F3UhNGaaTzQAFsk0l ===== */
char __cdecl F3UhNGaaTzQAFsk0l(char *a1)
{
  _BYTE v2[24]; // [esp+0h] [ebp-28h] BYREF
  BSTR bstrString; // [esp+18h] [ebp-10h]
  int v4; // [esp+1Ch] [ebp-Ch]
  int v5; // [esp+20h] [ebp-8h] BYREF
  char v6; // [esp+27h] [ebp-1h]

  v6 = 0;
  if ( ppv != nullptr )
  {
    v5 = 0;
    v4 = (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFC48, &v5);
    if ( v4 >= 0 && v5 != 0 )
    {
      sub_1017F3C0(a1);
      bstrString = (BSTR)sub_102064F0(v2);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v2);
      v4 = (*(int (__thiscall **)(int, int, BSTR))(*(_DWORD *)v5 + 20))(v5, v5, bstrString);
      if ( v4 >= 0 )
        v6 = 1;
      SysFreeString(bstrString);
      (*(void (__stdcall **)(int))(*(_DWORD *)v5 + 8))(v5);
    }
  }
  return v6;
}
/* ===== END export_ordinal=7 label=F3UhNGaaTzQAFsk0l ea=0x101F7AF0 name=F3UhNGaaTzQAFsk0l ===== */

/* ===== BEGIN export_ordinal=8 label=InstallLicense ea=0x101CBF80 rva=0x1CBF80 name=InstallLicense ===== */
void __cdecl InstallLicense(HWND hWnd, int a2, char *lpszShortPath)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // eax
  int v4; // eax
  char *v5; // eax
  char *v6; // [esp-18h] [ebp-3B4h] BYREF
  int v7; // [esp-14h] [ebp-3B0h]
  int v8; // [esp-10h] [ebp-3ACh]
  int v9; // [esp-Ch] [ebp-3A8h]
  int v10; // [esp-8h] [ebp-3A4h]
  HWND v11; // [esp-4h] [ebp-3A0h]
  CHAR szLongPath[260]; // [esp+0h] [ebp-39Ch] BYREF
  CHAR Filename[264]; // [esp+104h] [ebp-298h] BYREF
  _BYTE v14[24]; // [esp+20Ch] [ebp-190h] BYREF
  int v15[10]; // [esp+2FCh] [ebp-A0h] BYREF
  _BYTE v16[24]; // [esp+324h] [ebp-78h] BYREF
  char **v17; // [esp+33Ch] [ebp-60h]
  char **v18; // [esp+340h] [ebp-5Ch]
  _BYTE v19[24]; // [esp+344h] [ebp-58h] BYREF
  _BYTE v20[24]; // [esp+374h] [ebp-28h] BYREF
  DWORD cchBuffer; // [esp+38Ch] [ebp-10h]
  unsigned int v22; // [esp+390h] [ebp-Ch]
  HMODULE hModule; // [esp+394h] [ebp-8h]
  char v24; // [esp+39Bh] [ebp-1h]

  if ( sub_1020F410() != 0 )
  {
    v15[6] = (int)&v6;
    sub_1017F3C0("InInstallLicense-01");
    sub_101CCA40((char)v6);
    v18 = &v6;
    sub_1017F3C0(lpszShortPath);
    sub_101CCA40((char)v6);
    v15[8] = (int)&v6;
    sub_1017F3C0("InInstallLicense-02");
    sub_101CCA40((char)v6);
    cchBuffer = 260;
    GetLongPathNameA(lpszShortPath, szLongPath, 0x104u);
    sub_1017F3C0(szLongPath);
    v17 = &v6;
    sub_1017F3C0("InInstallLicense-03");
    sub_101CCA40((char)v6);
    v15[7] = (int)&v6;
    sub_1018E5A0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
    sub_101CCA40((char)v6);
    v15[9] = (int)&v6;
    sub_1017F3C0("InInstallLicense-04");
    sub_101CCA40((char)v6);
    v24 = 0;
    hModule = GetModuleHandleA("strgxi2.dll");
    if ( GetModuleFileNameA(hModule, Filename, 0x104u) != 0 && Filename != nullptr )
    {
      sub_1017F3C0(Filename);
      v22 = sub_101C7B90("/\\", -1);
      v3 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1019C270(
                                                                                                   v14,
                                                                                                   0,
                                                                                                   v22);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
        v3);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
      sub_1018B5B0((int)v15, (Concurrency::details::_CancellationTokenRegistration *)v19, "\\SLMLicInstaller.exe");
      if ( (unsigned __int8)sub_10208510(v15) != 0 )
      {
        sub_1017F3C0("\"");
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
          "\"");
        if ( sub_1020F910() != 0 )
        {
          v11 = nullptr;
          v10 = sub_10196DA0(v16);
          v4 = sub_10196DA0(v15);
          sub_10210B10(hWnd, v4, v10, (int)v11);
          SetForegroundWindow(hWnd);
        }
        else
        {
          v11 = hWnd;
          v10 = 0;
          v9 = 1;
          v8 = 0;
          v7 = 1;
          v6 = (char *)sub_10196DA0(v16);
          v5 = (char *)sub_10196DA0(v15);
          if ( sub_102078C0(v5, v6, v7, v8, v9, v10, v11) == -1 )
            MessageBoxA(nullptr, "Could not execute SLMLicInstaller.exe", "SLM License Installer", 0x10u);
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
      }
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
    }
    else
    {
      MessageBoxA(nullptr, "Could not locate strgxi2.dll", "SLM License Installer", 0x10u);
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
  }
  else
  {
    MessageBoxA(
      nullptr,
      "Access denied. Administrator permissions are needed to use the selected options.\n"
      "Use an administrator command prompt to complete these tasks.",
      "SLM License Installer",
      0x40u);
  }
}
/* ===== END export_ordinal=8 label=InstallLicense ea=0x101CBF80 name=InstallLicense ===== */

/* ===== BEGIN export_ordinal=9 label=InstallSLMService ea=0x101F6920 rva=0x1F6920 name=InstallSLMService ===== */
void __cdecl InstallSLMService(HWND hWnd)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v1; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // eax
  const CHAR *v3; // eax
  CHAR Filename[264]; // [esp+0h] [ebp-15Ch] BYREF
  _BYTE v5[24]; // [esp+108h] [ebp-54h] BYREF
  _BYTE v6[24]; // [esp+120h] [ebp-3Ch] BYREF
  _BYTE v7[24]; // [esp+138h] [ebp-24h] BYREF
  HMODULE hModule; // [esp+150h] [ebp-Ch]
  SC_HANDLE hSCObject; // [esp+154h] [ebp-8h]
  SC_HANDLE hSCManager; // [esp+158h] [ebp-4h]

  hModule = GetModuleHandleA("strgxi2.dll");
  if ( GetModuleFileNameA(hModule, Filename, 0x104u) != 0 && Filename != nullptr )
  {
    v1 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1017F3C0(
                                                                                                 "%SystemRoot%\\system32\\rundll32.exe ");
    v2 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1018B570(
                                                                                                 v5,
                                                                                                 v1,
                                                                                                 Filename);
    sub_1018B570(v7, v2, " ,UtHwJDNicoSJChYXGBka");
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
    hSCManager = OpenSCManagerA(nullptr, nullptr, 0xF003Fu);
    if ( hSCManager != nullptr )
    {
      v3 = (const CHAR *)sub_10196DA0(v7);
      hSCObject = CreateServiceA(
                    hSCManager,
                    "SLMService",
                    "SLM Service",
                    0xF01FFu,
                    0x10u,
                    3u,
                    1u,
                    v3,
                    nullptr,
                    nullptr,
                    nullptr,
                    nullptr,
                    nullptr);
      if ( hSCObject != nullptr )
      {
        MessageBoxA(hWnd, "SLM Service installed", "SLM Service", 0x40u);
        CloseServiceHandle(hSCObject);
      }
      else
      {
        MessageBoxA(hWnd, "SLM Service could not be installed", "SLM Service", 0x30u);
      }
      CloseServiceHandle(hSCManager);
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  }
}
/* ===== END export_ordinal=9 label=InstallSLMService ea=0x101F6920 name=InstallSLMService ===== */

/* ===== BEGIN export_ordinal=10 label=KCkqNTY3ODk6Q0RFRkdI ea=0x101F7180 rva=0x1F7180 name=KCkqNTY3ODk6Q0RFRkdI ===== */
char __cdecl KCkqNTY3ODk6Q0RFRkdI(int a1, _BYTE *a2)
{
  int v3; // [esp+4h] [ebp-8h] BYREF
  char v4; // [esp+Bh] [ebp-1h]

  v4 = 0;
  if ( ppv != nullptr && a1 != 0 && a2 != nullptr )
  {
    v3 = 0;
    if ( (*(int (__thiscall **)(LPVOID, LPVOID, int, int, int *))(*(_DWORD *)ppv + 20))(ppv, ppv, a1, 1, &v3) >= 0 )
    {
      *a2 = v3;
      return 1;
    }
  }
  return v4;
}
/* ===== END export_ordinal=10 label=KCkqNTY3ODk6Q0RFRkdI ea=0x101F7180 name=KCkqNTY3ODk6Q0RFRkdI ===== */

/* ===== BEGIN export_ordinal=11 label=NPGBSdTRQA7NGab3FO3A ea=0x101F7370 rva=0x1F7370 name=NPGBSdTRQA7NGab3FO3A ===== */
char __cdecl NPGBSdTRQA7NGab3FO3A(char *Destination, _DWORD *a2)
{
  BSTR bstrString; // [esp+4h] [ebp-Ch] BYREF
  int v4; // [esp+8h] [ebp-8h] BYREF
  char v5; // [esp+Fh] [ebp-1h]

  v5 = 0;
  if ( ppv != nullptr && Destination != nullptr && a2 != nullptr && *a2 != 0 )
  {
    v4 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFBF8, &v4) >= 0 && v4 != 0 )
    {
      bstrString = nullptr;
      if ( (*(int (__stdcall **)(int, BSTR *))(*(_DWORD *)v4 + 12))(v4, &bstrString) >= 0 && bstrString != nullptr )
      {
        v5 = sub_101F7E50((int)&bstrString, Destination, (int)a2);
        SysFreeString(bstrString);
      }
      (*(void (__stdcall **)(int))(*(_DWORD *)v4 + 8))(v4);
    }
  }
  return v5;
}
/* ===== END export_ordinal=11 label=NPGBSdTRQA7NGab3FO3A ea=0x101F7370 name=NPGBSdTRQA7NGab3FO3A ===== */

/* ===== BEGIN export_ordinal=12 label=Om9L_KNYM7KLDFLLL_UdrzrhXHOZbr ea=0x101F76C0 rva=0x1F76C0 name=Om9L_KNYM7KLDFLLL_UdrzrhXHOZbr ===== */
char __cdecl Om9L_KNYM7KLDFLLL_UdrzrhXHOZbr(char *a1, char *Destination, _DWORD *a3)
{
  _BYTE v4[24]; // [esp+0h] [ebp-2Ch] BYREF
  int v5; // [esp+18h] [ebp-14h]
  int v6; // [esp+1Ch] [ebp-10h]
  BSTR bstrString; // [esp+20h] [ebp-Ch] BYREF
  int v8; // [esp+24h] [ebp-8h] BYREF
  char v9; // [esp+2Bh] [ebp-1h]

  v9 = 0;
  if ( ppv != nullptr && a1 != nullptr && Destination != nullptr && a3 != nullptr && *a3 != 0 )
  {
    v8 = 0;
    v6 = (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFD6C, &v8);
    if ( v6 >= 0 && v8 != 0 )
    {
      bstrString = nullptr;
      sub_1017F3C0(a1);
      v5 = sub_102064F0(v4);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
      v6 = (*(int (__stdcall **)(int, int, BSTR *))(*(_DWORD *)v8 + 28))(v8, v5, &bstrString);
      if ( v6 >= 0 && bstrString != nullptr )
      {
        v9 = sub_101F7E50((int)&bstrString, Destination, (int)a3);
        SysFreeString(bstrString);
      }
      (*(void (__stdcall **)(int))(*(_DWORD *)v8 + 8))(v8);
    }
  }
  return v9;
}
/* ===== END export_ordinal=12 label=Om9L_KNYM7KLDFLLL_UdrzrhXHOZbr ea=0x101F76C0 name=Om9L_KNYM7KLDFLLL_UdrzrhXHOZbr ===== */

/* ===== BEGIN export_ordinal=13 label=RemoveSLMService ea=0x101F6A50 rva=0x1F6A50 name=RemoveSLMService ===== */
SC_HANDLE __cdecl RemoveSLMService(HWND hWnd)
{
  SC_HANDLE result; // eax
  SC_HANDLE hSCManager; // [esp+0h] [ebp-8h]
  SC_HANDLE hService; // [esp+4h] [ebp-4h]

  result = OpenSCManagerA(nullptr, nullptr, 0xF003Fu);
  hSCManager = result;
  if ( result != nullptr )
  {
    hService = OpenServiceA(result, "SLMService", 0x10000u);
    if ( hService != nullptr )
    {
      if ( DeleteService(hService) )
        MessageBoxA(hWnd, "SLM Service removed", "SLM Service", 0x40u);
      else
        MessageBoxA(hWnd, "SLM Service could not be removed", "SLM Service", 0x30u);
      CloseServiceHandle(hService);
    }
    return (SC_HANDLE)CloseServiceHandle(hSCManager);
  }
  return result;
}
/* ===== END export_ordinal=13 label=RemoveSLMService ea=0x101F6A50 name=RemoveSLMService ===== */

/* ===== BEGIN export_ordinal=14 label=ReturnAllCommutedLicenses ea=0x101CBEB0 rva=0x1CBEB0 name=ReturnAllCommutedLicenses ===== */
int ReturnAllCommutedLicenses()
{
  int v1; // [esp+4h] [ebp-8h]
  char v2; // [esp+Bh] [ebp-1h] BYREF

  v1 = 0;
  unknown_libname_615(&v2);
  if ( (unsigned __int8)sub_1022E170(&v2) != 0 )
    v1 = (char)sub_10231510();
  unknown_libname_616(&v2);
  return v1;
}
/* ===== END export_ordinal=14 label=ReturnAllCommutedLicenses ea=0x101CBEB0 name=ReturnAllCommutedLicenses ===== */

/* ===== BEGIN export_ordinal=15 label=UtHwJDNicoIJChYGXBka ea=0x101F6E90 rva=0x1F6E90 name=UtHwJDNicoIJChYGXBka ===== */
char UtHwJDNicoIJChYGXBka()
{
  int v1; // [esp+4h] [ebp-8h] BYREF
  char v2; // [esp+Bh] [ebp-1h]

  v2 = 0;
  if ( ppv != nullptr )
  {
    v1 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFC48, &v1) >= 0 && v1 != 0 )
    {
      if ( (*(int (__thiscall **)(int, int))(*(_DWORD *)v1 + 32))(v1, v1) >= 0 )
        v2 = 1;
      (*(void (__stdcall **)(int))(*(_DWORD *)v1 + 8))(v1);
    }
  }
  return v2;
}
/* ===== END export_ordinal=15 label=UtHwJDNicoIJChYGXBka ea=0x101F6E90 name=UtHwJDNicoIJChYGXBka ===== */

/* ===== BEGIN export_ordinal=16 label=UtHwJDNicoIJChYXGBka ea=0x101F6DC0 rva=0x1F6DC0 name=UtHwJDNicoIJChYXGBka ===== */
char UtHwJDNicoIJChYXGBka()
{
  int v1; // [esp+0h] [ebp-Ch] BYREF
  HRESULT Instance; // [esp+4h] [ebp-8h]
  char v3; // [esp+Bh] [ebp-1h]

  v3 = 0;
  Instance = CoInitialize(nullptr);
  if ( Instance >= 0 )
  {
    byte_103636DC = Instance != 1;
    Instance = CoCreateInstance(&stru_102CFCD4, nullptr, 1u, &stru_102CFB98, &ppv);
    if ( Instance >= 0 && ppv != nullptr )
    {
      v1 = 0;
      Instance = (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFC48, &v1);
      if ( Instance >= 0 && v1 != 0 )
      {
        Instance = (*(int (__thiscall **)(int, int, int))(*(_DWORD *)v1 + 12))(v1, v1, 1);
        if ( Instance >= 0 )
          v3 = 1;
        (*(void (__stdcall **)(int))(*(_DWORD *)v1 + 8))(v1);
      }
    }
  }
  return v3;
}
/* ===== END export_ordinal=16 label=UtHwJDNicoIJChYXGBka ea=0x101F6DC0 name=UtHwJDNicoIJChYXGBka ===== */

/* ===== BEGIN export_ordinal=17 label=UtHwJDNicoSJChYXGBka ea=0x101F68C0 rva=0x1F68C0 name=UtHwJDNicoSJChYXGBka ===== */
char UtHwJDNicoSJChYXGBka()
{
  DWORD LastError; // eax
  SERVICE_TABLE_ENTRYA ServiceStartTable; // [esp+0h] [ebp-14h] BYREF
  int v3; // [esp+8h] [ebp-Ch]
  int v4; // [esp+Ch] [ebp-8h]
  char v5; // [esp+13h] [ebp-1h]

  v5 = 0;
  ServiceStartTable.lpServiceName = (LPSTR)"SLMService";
  ServiceStartTable.lpServiceProc = (LPSERVICE_MAIN_FUNCTIONA)sub_101F6C50;
  v3 = 0;
  v4 = 0;
  if ( StartServiceCtrlDispatcherA(&ServiceStartTable) )
    return 1;
  LastError = GetLastError();
  sub_101F6AE0("SLM StartServiceCtrlDispatcher (%d)\n", LastError);
  return v5;
}
/* ===== END export_ordinal=17 label=UtHwJDNicoSJChYXGBka ea=0x101F68C0 name=UtHwJDNicoSJChYXGBka ===== */

/* ===== BEGIN export_ordinal=18 label=eHl6g4SFhoeIiYqSk5SV ea=0x101F6F10 rva=0x1F6F10 name=eHl6g4SFhoeIiYqSk5SV ===== */
char eHl6g4SFhoeIiYqSk5SV()
{
  char v1; // [esp+3h] [ebp-1h]

  v1 = 0;
  if ( ppv != nullptr )
  {
    (*(void (__stdcall **)(LPVOID))(*(_DWORD *)ppv + 8))(ppv);
    ppv = nullptr;
    if ( byte_103636DC != 0 )
      CoUninitialize();
    return 1;
  }
  return v1;
}
/* ===== END export_ordinal=18 label=eHl6g4SFhoeIiYqSk5SV ea=0x101F6F10 name=eHl6g4SFhoeIiYqSk5SV ===== */

/* ===== BEGIN export_ordinal=19 label=eT070nXNGcn8aXHX3piE ea=0x101F7440 rva=0x1F7440 name=eT070nXNGcn8aXHX3piE ===== */
char __cdecl eT070nXNGcn8aXHX3piE(char *Destination, _DWORD *a2)
{
  BSTR bstrString; // [esp+4h] [ebp-Ch] BYREF
  int v4; // [esp+8h] [ebp-8h] BYREF
  char v5; // [esp+Fh] [ebp-1h]

  v5 = 0;
  if ( ppv != nullptr && Destination != nullptr && a2 != nullptr && *a2 != 0 )
  {
    v4 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFBD8, &v4) >= 0 && v4 != 0 )
    {
      bstrString = nullptr;
      if ( (*(int (__stdcall **)(int, BSTR *))(*(_DWORD *)v4 + 36))(v4, &bstrString) >= 0 && bstrString != nullptr )
      {
        v5 = sub_101F7E50((int)&bstrString, Destination, (int)a2);
        SysFreeString(bstrString);
      }
      (*(void (__stdcall **)(int))(*(_DWORD *)v4 + 8))(v4);
    }
  }
  return v5;
}
/* ===== END export_ordinal=19 label=eT070nXNGcn8aXHX3piE ea=0x101F7440 name=eT070nXNGcn8aXHX3piE ===== */

/* ===== BEGIN export_ordinal=20 label=fS070nXNGcn8aXHX3piE ea=0x101F7510 rva=0x1F7510 name=fS070nXNGcn8aXHX3piE ===== */
char __cdecl fS070nXNGcn8aXHX3piE(char *Destination, _DWORD *a2)
{
  BSTR bstrString; // [esp+4h] [ebp-Ch] BYREF
  int v4; // [esp+8h] [ebp-8h] BYREF
  char v5; // [esp+Fh] [ebp-1h]

  v5 = 0;
  if ( ppv != nullptr && Destination != nullptr && a2 != nullptr && *a2 != 0 )
  {
    v4 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFBD8, &v4) >= 0 && v4 != 0 )
    {
      bstrString = nullptr;
      if ( (*(int (__stdcall **)(int, BSTR *))(*(_DWORD *)v4 + 44))(v4, &bstrString) >= 0 && bstrString != nullptr )
      {
        v5 = sub_101F7E50((int)&bstrString, Destination, (int)a2);
        SysFreeString(bstrString);
      }
      (*(void (__stdcall **)(int))(*(_DWORD *)v4 + 8))(v4);
    }
  }
  return v5;
}
/* ===== END export_ordinal=20 label=fS070nXNGcn8aXHX3piE ea=0x101F7510 name=fS070nXNGcn8aXHX3piE ===== */

/* ===== BEGIN export_ordinal=21 label=gCTd0pTJznBqLdhqrajq ea=0x101F75E0 rva=0x1F75E0 name=gCTd0pTJznBqLdhqrajq ===== */
char __cdecl gCTd0pTJznBqLdhqrajq(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v8; // [esp+4h] [ebp-8h] BYREF
  char v9; // [esp+Bh] [ebp-1h]

  v9 = 0;
  if ( ppv != nullptr && a1 != 0 && a2 != 0 && a3 != 0 && a4 != 0 && a5 != 0 && a6 != 0 && a7 != 0 )
  {
    v8 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFB58, &v8) >= 0 && v8 != 0 )
    {
      if ( (*(int (__stdcall **)(int, int, int, int, int, int, int, int))(*(_DWORD *)v8 + 12))(
             v8,
             a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7) >= 0 )
        v9 = 1;
      (*(void (__stdcall **)(int))(*(_DWORD *)v8 + 8))(v8);
    }
  }
  return v9;
}
/* ===== END export_ordinal=21 label=gCTd0pTJznBqLdhqrajq ea=0x101F75E0 name=gCTd0pTJznBqLdhqrajq ===== */

/* ===== BEGIN export_ordinal=22 label=jfx2U1xM8NQ3MrbEje ea=0x101F77C0 rva=0x1F77C0 name=jfx2U1xM8NQ3MrbEje ===== */
char __cdecl jfx2U1xM8NQ3MrbEje(char *a1)
{
  int v1; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // eax
  char *v4; // eax
  _BYTE v6[24]; // [esp+0h] [ebp-10Ch] BYREF
  _BYTE v7[24]; // [esp+18h] [ebp-F4h] BYREF
  _BYTE v8[24]; // [esp+30h] [ebp-DCh] BYREF
  _BYTE v9[24]; // [esp+48h] [ebp-C4h] BYREF
  int v10[6]; // [esp+60h] [ebp-ACh] BYREF
  _BYTE v11[24]; // [esp+78h] [ebp-94h] BYREF
  int v12[6]; // [esp+90h] [ebp-7Ch] BYREF
  _BYTE v13[24]; // [esp+A8h] [ebp-64h] BYREF
  _BYTE v14[12]; // [esp+C0h] [ebp-4Ch] BYREF
  _BYTE v15[12]; // [esp+CCh] [ebp-40h] BYREF
  _BYTE v16[12]; // [esp+D8h] [ebp-34h] BYREF
  int v17; // [esp+E4h] [ebp-28h] BYREF
  int v18; // [esp+E8h] [ebp-24h]
  BSTR bstrString; // [esp+ECh] [ebp-20h]
  BOOL v20; // [esp+F0h] [ebp-1Ch]
  int i; // [esp+F4h] [ebp-18h]
  int v22; // [esp+F8h] [ebp-14h]
  int v23; // [esp+FCh] [ebp-10h]
  char v24; // [esp+100h] [ebp-Ch]
  char v25; // [esp+101h] [ebp-Bh]
  char v26; // [esp+102h] [ebp-Ah]
  bool v27; // [esp+103h] [ebp-9h]
  int v28; // [esp+104h] [ebp-8h] BYREF
  char v29; // [esp+10Bh] [ebp-1h]

  v23 = 0;
  v29 = 0;
  if ( ppv != nullptr )
  {
    v28 = 0;
    v22 = (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFC48, &v28);
    if ( v22 >= 0 && v28 != 0 )
    {
      sub_1017F3C0(a1);
      bstrString = (BSTR)sub_102064F0(v7);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
      v22 = (*(int (__thiscall **)(int, int, BSTR))(*(_DWORD *)v28 + 16))(v28, v28, bstrString);
      if ( v22 >= 0 )
      {
        sub_1018E6C0(v11);
        sub_1017F3C0(a1);
        v24 = sub_10210520(
                (int)v10,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
        if ( v24 != 0 )
        {
          sub_1018EBF0(v16);
          sub_1017F3C0("\n");
          v25 = sub_10207720(v11, v16, v9);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
          if ( v25 != 0 )
          {
            sub_1018EBF0(v15);
            sub_101D3AC0(0);
            v20 = *(_BYTE *)sub_10190BC0(0) == 35
               && (sub_1017F3C0(","), v23 |= 1u, v1 = sub_101D3AC0(0), (unsigned __int8)sub_10207720(v1, v15, v8) != 0);
            v27 = v20;
            if ( (v23 & 1) != 0 )
            {
              v23 &= ~1u;
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
            }
            if ( v27 )
            {
              sub_1018E6C0(v13);
              v18 = sub_1019C050(v15);
              for ( i = 0; i < v18; ++i )
              {
                v2 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_101D3AC0(i);
                sub_101901D0(v2);
                if ( sub_1019CB70("Lock Mask", 0) != -1 )
                {
                  sub_1018EBF0(v14);
                  sub_1017F3C0(":");
                  v26 = sub_10207720(v13, v14, v6);
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
                  if ( v26 != 0 )
                  {
                    v3 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_101D3AC0(1);
                    sub_1018E5A0(v3);
                    if ( (unsigned __int8)sub_1018B3C0((int)v12, (char *)byte_102D0A06) != 0 )
                    {
                      v4 = (char *)sub_10196DA0(v12);
                      unknown_libname_805(v4, (int)"%x", (int)&v17);
                      v22 = (*(int (__thiscall **)(int, int, int))(*(_DWORD *)v28 + 24))(v28, v28, v17);
                      if ( v22 >= 0 )
                        v29 = 1;
                    }
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
                  }
                  sub_1018FBC0(v14);
                  break;
                }
              }
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
            }
            sub_1018FBC0(v15);
          }
          sub_1018FBC0(v16);
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
      }
      SysFreeString(bstrString);
      (*(void (__stdcall **)(int))(*(_DWORD *)v28 + 8))(v28);
    }
  }
  return v29;
}
/* ===== END export_ordinal=22 label=jfx2U1xM8NQ3MrbEje ea=0x101F77C0 name=jfx2U1xM8NQ3MrbEje ===== */

/* ===== BEGIN export_ordinal=23 label=mZqio6Slpqeoqaqys7S1 ea=0x101F71E0 rva=0x1F71E0 name=mZqio6Slpqeoqaqys7S1 ===== */
char __cdecl mZqio6Slpqeoqaqys7S1(int a1, int a2, char *Destination, _DWORD *a4)
{
  BSTR bstrString; // [esp+4h] [ebp-8h] BYREF
  char v6; // [esp+Bh] [ebp-1h]

  v6 = 0;
  if ( ppv != nullptr && a1 != 0 && a2 != 0 && Destination != nullptr && a4 != nullptr && *a4 != 0 )
  {
    bstrString = nullptr;
    if ( (*(int (__stdcall **)(LPVOID, int, int, BSTR *))(*(_DWORD *)ppv + 28))(ppv, a1, a2, &bstrString) >= 0
      && bstrString != nullptr )
    {
      v6 = sub_101F7E50((int)&bstrString, Destination, (int)a4);
      SysFreeString(bstrString);
    }
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
  }
  return v6;
}
/* ===== END export_ordinal=23 label=mZqio6Slpqeoqaqys7S1 ea=0x101F71E0 name=mZqio6Slpqeoqaqys7S1 ===== */

/* ===== BEGIN export_ordinal=24 label=paqkcuAasduqwkdAAsdauid ea=0x101F7D50 rva=0x1F7D50 name=paqkcuAasduqwkdAAsdauid ===== */
char __cdecl paqkcuAasduqwkdAAsdauid(char *a1, char *Destination, _DWORD *a3)
{
  _BYTE v4[24]; // [esp+0h] [ebp-2Ch] BYREF
  int v5; // [esp+18h] [ebp-14h]
  int v6; // [esp+1Ch] [ebp-10h]
  BSTR bstrString; // [esp+20h] [ebp-Ch] BYREF
  int v8; // [esp+24h] [ebp-8h] BYREF
  char v9; // [esp+2Bh] [ebp-1h]

  v9 = 0;
  if ( ppv != nullptr && a1 != nullptr && Destination != nullptr && a3 != nullptr && *a3 != 0 )
  {
    v8 = 0;
    v6 = (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFD6C, &v8);
    if ( v6 >= 0 && v8 != 0 )
    {
      bstrString = nullptr;
      sub_1017F3C0(a1);
      v5 = sub_102064F0(v4);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
      v6 = (*(int (__stdcall **)(int, int, BSTR *))(*(_DWORD *)v8 + 48))(v8, v5, &bstrString);
      if ( v6 >= 0 && bstrString != nullptr )
      {
        v9 = sub_101F7E50((int)&bstrString, Destination, (int)a3);
        SysFreeString(bstrString);
      }
      (*(void (__stdcall **)(int))(*(_DWORD *)v8 + 8))(v8);
    }
  }
  return v9;
}
/* ===== END export_ordinal=24 label=paqkcuAasduqwkdAAsdauid ea=0x101F7D50 name=paqkcuAasduqwkdAAsdauid ===== */

/* ===== BEGIN export_ordinal=25 label=pwbJp3UqeobofrXr ea=0x101F7C20 rva=0x1F7C20 name=pwbJp3UqeobofrXr ===== */
char __cdecl pwbJp3UqeobofrXr(unsigned __int8 a1)
{
  int v2; // [esp+4h] [ebp-8h] BYREF
  char v3; // [esp+Bh] [ebp-1h]

  v3 = 0;
  if ( ppv != nullptr )
  {
    v2 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFC48, &v2) >= 0 && v2 != 0 )
    {
      if ( (*(int (__stdcall **)(int, _DWORD))(*(_DWORD *)v2 + 28))(v2, a1) >= 0 )
        v3 = 1;
      (*(void (__stdcall **)(int))(*(_DWORD *)v2 + 8))(v2);
    }
  }
  return v3;
}
/* ===== END export_ordinal=25 label=pwbJp3UqeobofrXr ea=0x101F7C20 name=pwbJp3UqeobofrXr ===== */

/* ===== BEGIN export_ordinal=26 label=qSOU1NUpY5xUCn25pxYls0ANA ea=0x101F7BA0 rva=0x1F7BA0 name=qSOU1NUpY5xUCn25pxYls0ANA ===== */
char __cdecl qSOU1NUpY5xUCn25pxYls0ANA(int a1)
{
  int v2; // [esp+4h] [ebp-8h] BYREF
  char v3; // [esp+Bh] [ebp-1h]

  v3 = 0;
  if ( ppv != nullptr )
  {
    v2 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFC48, &v2) >= 0 && v2 != 0 )
    {
      if ( (*(int (__stdcall **)(int, int))(*(_DWORD *)v2 + 24))(v2, a1) >= 0 )
        v3 = 1;
      (*(void (__stdcall **)(int))(*(_DWORD *)v2 + 8))(v2);
    }
  }
  return v3;
}
/* ===== END export_ordinal=26 label=qSOU1NUpY5xUCn25pxYls0ANA ea=0x101F7BA0 name=qSOU1NUpY5xUCn25pxYls0ANA ===== */

/* ===== BEGIN export_ordinal=27 label=rpwqbXrXobeqU3pjB ea=0x101F7CA0 rva=0x1F7CA0 name=rpwqbXrXobeqU3pjB ===== */
char __cdecl rpwqbXrXobeqU3pjB(char a1)
{
  int v2; // [esp+0h] [ebp-14h] BYREF
  int v3; // [esp+4h] [ebp-10h]
  int v4; // [esp+8h] [ebp-Ch]
  int v5; // [esp+Ch] [ebp-8h] BYREF
  char v6; // [esp+13h] [ebp-1h]

  v6 = 0;
  if ( ppv != nullptr )
  {
    v5 = 0;
    v3 = (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFD6C, &v5);
    if ( v3 >= 0 && v5 != 0 )
    {
      v4 = 7;
      if ( a1 != 0 )
        v4 |= 8u;
      v2 = 0;
      v3 = (*(int (__stdcall **)(int, int, int *))(*(_DWORD *)v5 + 52))(v5, v4, &v2);
      if ( v3 >= 0 && v2 == v4 )
        v6 = 1;
      (*(void (__thiscall **)(int, int))(*(_DWORD *)v5 + 8))(v5, v5);
    }
  }
  return v6;
}
/* ===== END export_ordinal=27 label=rpwqbXrXobeqU3pjB ea=0x101F7CA0 name=rpwqbXrXobeqU3pjB ===== */

/* ===== BEGIN export_ordinal=28 label=u4Pk5ebn6Onq8fLz9PX2 ea=0x101F70D0 rva=0x1F70D0 name=u4Pk5ebn6Onq8fLz9PX2 ===== */
char __cdecl u4Pk5ebn6Onq8fLz9PX2(int a1)
{
  int v2; // [esp+8h] [ebp-8h] BYREF
  char v3; // [esp+Fh] [ebp-1h]

  v3 = 0;
  if ( ppv != nullptr && a1 != 0 )
  {
    v2 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFB78, &v2) >= 0 && v2 != 0 )
    {
      if ( (*(int (__stdcall **)(int, int, _DWORD))(*(_DWORD *)v2 + 52))(v2, a1, 0) >= 0 )
        v3 = 1;
      (*(void (__stdcall **)(int))(*(_DWORD *)v2 + 8))(v2);
    }
    else if ( (*(int (__stdcall **)(LPVOID, int))(*(_DWORD *)ppv + 24))(ppv, a1) >= 0 )
    {
      return 1;
    }
  }
  return v3;
}
/* ===== END export_ordinal=28 label=u4Pk5ebn6Onq8fLz9PX2 ea=0x101F70D0 name=u4Pk5ebn6Onq8fLz9PX2 ===== */

/* ===== BEGIN export_ordinal=29 label=wAARCAJYAcIDASIAAhEB ea=0x101F7290 rva=0x1F7290 name=wAARCAJYAcIDASIAAhEB ===== */
char __cdecl wAARCAJYAcIDASIAAhEB(int a1, char *Destination, _DWORD *a3)
{
  BSTR bstrString; // [esp+4h] [ebp-Ch] BYREF
  int v5; // [esp+8h] [ebp-8h] BYREF
  char v6; // [esp+Fh] [ebp-1h]

  v6 = 0;
  if ( ppv != nullptr && a1 != 0 && Destination != nullptr && a3 != nullptr && *a3 != 0 )
  {
    v5 = 0;
    if ( (**(int (__stdcall ***)(LPVOID, void *, int *))ppv)(ppv, &unk_102CFBB8, &v5) >= 0 && v5 != 0 )
    {
      bstrString = nullptr;
      if ( (*(int (__thiscall **)(int, int, int, BSTR *))(*(_DWORD *)v5 + 16))(v5, v5, a1, &bstrString) >= 0
        && bstrString != nullptr )
      {
        v6 = sub_101F7E50((int)&bstrString, Destination, (int)a3);
        SysFreeString(bstrString);
      }
      (*(void (__stdcall **)(int))(*(_DWORD *)v5 + 8))(v5);
    }
  }
  return v6;
}
/* ===== END export_ordinal=29 label=wAARCAJYAcIDASIAAhEB ea=0x101F7290 name=wAARCAJYAcIDASIAAhEB ===== */

/* ===== BEGIN export_ordinal=271056755 label=DllEntryPoint ea=0x1027FF73 rva=0x27FF73 name=DllEntryPoint ===== */
BOOL __stdcall DllEntryPoint(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    __security_init_cookie();
  return __DllMainCRTStartup(hinstDLL, fdwReason, lpReserved);
}
/* ===== END export_ordinal=271056755 label=DllEntryPoint ea=0x1027FF73 name=DllEntryPoint ===== */

