void __fastcall InstallLicense(HWND a1, __int64 a2, const char *a3)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // rax
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // [rsp+0h] [rbp-578h] BYREF
  char v13; // [rsp+40h] [rbp-538h]
  DWORD cchBuffer; // [rsp+44h] [rbp-534h]
  _BYTE v15[32]; // [rsp+48h] [rbp-530h] BYREF
  HMODULE hModule; // [rsp+68h] [rbp-510h]
  __int64 v17; // [rsp+70h] [rbp-508h]
  int v18[2]; // [rsp+78h] [rbp-500h]
  _BYTE *v19; // [rsp+80h] [rbp-4F8h]
  _BYTE *v20; // [rsp+90h] [rbp-4E8h]
  unsigned __int64 v21; // [rsp+A0h] [rbp-4D8h]
  _BYTE *v22; // [rsp+A8h] [rbp-4D0h]
  _BYTE *v23; // [rsp+B0h] [rbp-4C8h]
  CHAR *v24; // [rsp+B8h] [rbp-4C0h]
  _BYTE *v25; // [rsp+C0h] [rbp-4B8h]
  __int64 v26[4]; // [rsp+E8h] [rbp-490h] BYREF
  __int64 v27[4]; // [rsp+108h] [rbp-470h] BYREF
  __int64 v28[4]; // [rsp+128h] [rbp-450h] BYREF
  _BYTE v29[32]; // [rsp+228h] [rbp-350h] BYREF
  _BYTE v30[32]; // [rsp+288h] [rbp-2F0h] BYREF
  _BYTE v31[32]; // [rsp+2A8h] [rbp-2D0h] BYREF
  _BYTE v32[32]; // [rsp+2C8h] [rbp-2B0h] BYREF
  _BYTE v33[32]; // [rsp+2E8h] [rbp-290h] BYREF
  _BYTE v34[32]; // [rsp+308h] [rbp-270h] BYREF
  CHAR v35[40]; // [rsp+328h] [rbp-250h] BYREF
  CHAR Filename[272]; // [rsp+350h] [rbp-228h] BYREF
  CHAR szLongPath[280]; // [rsp+460h] [rbp-118h] BYREF

  if ( (unsigned int)sub_1802E6670() != 0 )
  {
    v25 = v30;
    v3 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
           "InInstallLicense-01");
    sub_180294620(v3);
    v22 = v32;
    v4 = sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32, a3);
    sub_180294620(v4);
    v24 = v35;
    v5 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
           "InInstallLicense-02");
    sub_180294620(v5);
    cchBuffer = 260;
    GetLongPathNameA(a3, szLongPath, 0x104u);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, szLongPath);
    v19 = v34;
    v6 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
           "InInstallLicense-03");
    sub_180294620(v6);
    v23 = v31;
    v7 = sub_180247840(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
    sub_180294620(v7);
    v20 = v33;
    v8 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
           "InInstallLicense-04");
    sub_180294620(v8);
    v13 = 0;
    hModule = GetModuleHandleA("strgxi2.dll");
    if ( GetModuleFileNameA(hModule, Filename, 0x104u) == 0 || &v12 == (__int64 *)-848LL )
    {
      MessageBoxA(nullptr, "Could not locate strgxi2.dll", "SLM License Installer", 0x10u);
    }
    else
    {
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27, Filename);
      v21 = sub_18028E7D0(v27, "/\\", 0xFFFFFFFFFFFFFFFFuLL);
      v9 = sub_1802583A0(
             (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
             0,
             v21);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
        v9);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
      sub_180243E50((__int64)v28, (__int64)v27, "\\SLMLicInstaller.exe");
      if ( (unsigned __int8)sub_1802DEF20(v28) != 0 )
      {
        sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26, "\"");
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
        std::string::append(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
          "\"");
        if ( (unsigned int)sub_1802E6C70() != 0 )
        {
          v17 = sub_1802516D0(v26);
          v10 = sub_1802516D0(v28);
          sub_1802E8270(a1, v10, v17, 0);
          SetForegroundWindow(a1);
        }
        else
        {
          *(_QWORD *)v18 = sub_1802516D0(v26);
          v11 = sub_1802516D0(v28);
          if ( (unsigned int)sub_1802DE090(v11, v18[0], 1, 0, 1, 0, a1) == -1 )
            MessageBoxA(nullptr, "Could not execute SLMLicInstaller.exe", "SLM License Installer", 0x10u);
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
      }
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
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
