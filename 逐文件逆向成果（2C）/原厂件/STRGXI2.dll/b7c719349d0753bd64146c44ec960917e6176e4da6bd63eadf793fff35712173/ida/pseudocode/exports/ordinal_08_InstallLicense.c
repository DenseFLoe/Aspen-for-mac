/* InstallLicense @ 0x101CBF80 (RVA 0x1CBF80); InstallLicense; IDA Hex-Rays 9.5 */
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
