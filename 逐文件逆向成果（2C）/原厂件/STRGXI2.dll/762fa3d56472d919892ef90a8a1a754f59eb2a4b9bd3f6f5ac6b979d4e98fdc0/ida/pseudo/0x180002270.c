__int64 sub_180002270()
{
  unsigned int v0; // edi
  FARPROC ProcAddress; // rax
  DWORD LastError; // ebx
  FARPROC v4; // rax
  CHAR LibFileName[128]; // [rsp+20h] [rbp-98h] BYREF

  v0 = 0;
  memset(LibFileName, 0, sizeof(LibFileName));
  if ( hLibModule == nullptr )
  {
    sub_180001960(LibFileName, &unk_1804755B0, dword_1804759A0);
    hLibModule = LoadLibraryA(LibFileName);
    if ( hLibModule == nullptr )
      return 1;
  }
  sub_180001960(LibFileName, &unk_1804755E0, dword_1804759A4);
  qword_1804EE8E8 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475610, dword_1804759A8);
  if ( qword_1804EE8E8 != 0 )
    qword_1804EE978 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475640, dword_1804759AC);
  if ( qword_1804EE978 != 0 )
    qword_1804EE8F0 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475670, dword_1804759B0);
  if ( qword_1804EE8F0 != 0 )
    qword_1804EE8F8 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_1804756A0, dword_1804759B4);
  if ( qword_1804EE8F8 != 0 )
    qword_1804EE908 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_1804756D0, dword_1804759B8);
  if ( qword_1804EE908 != 0 )
    qword_1804EE900 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475700, dword_1804759BC);
  if ( qword_1804EE900 != 0 )
    qword_1804EE910 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475730, dword_1804759C0);
  if ( qword_1804EE910 != 0 )
    qword_1804EE918 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475760, dword_1804759C4);
  if ( qword_1804EE918 != 0 )
    qword_1804EE920 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475790, dword_1804759C8);
  if ( qword_1804EE920 != 0 )
    qword_1804EE928 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_1804757C0, dword_1804759CC);
  if ( qword_1804EE928 != 0 )
    qword_1804EE930 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_1804757F0, dword_1804759D0);
  if ( qword_1804EE930 != 0 )
    qword_1804EE938 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475820, dword_1804759D4);
  if ( qword_1804EE938 != 0 )
    qword_1804EE940 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475850, dword_1804759D8);
  if ( qword_1804EE940 != 0 )
    qword_1804EE948 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475880, dword_1804759DC);
  if ( qword_1804EE948 != 0 )
    qword_1804EE950 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_1804758B0, dword_1804759E0);
  if ( qword_1804EE950 != 0 )
    qword_1804EE958 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_1804758E0, dword_1804759E4);
  if ( qword_1804EE958 != 0 )
    qword_1804EE960 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475910, dword_1804759E8);
  if ( qword_1804EE960 != 0 )
    qword_1804EE968 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475940, dword_1804759EC);
  if ( qword_1804EE968 != 0 )
    qword_1804EE970 = (__int64)GetProcAddress(hLibModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475970, dword_1804759F0);
  if ( qword_1804EE970 != 0 )
  {
    ProcAddress = GetProcAddress(hLibModule, LibFileName);
    qword_1804EE980 = (__int64)ProcAddress;
  }
  else
  {
    ProcAddress = (FARPROC)qword_1804EE980;
  }
  if ( ProcAddress == nullptr )
  {
    LastError = GetLastError();
    FreeLibrary(hLibModule);
    hLibModule = nullptr;
    return LastError;
  }
  if ( hModule == nullptr )
  {
    sub_180001960(LibFileName, &unk_180475A50, dword_180475B70);
    hModule = LoadLibraryA(LibFileName);
    if ( hModule == nullptr )
    {
      FreeLibrary(hLibModule);
      hLibModule = nullptr;
      return 1;
    }
  }
  sub_180001960(LibFileName, &unk_180475A70, dword_180475B74);
  qword_1804EE9B8 = (__int64)GetProcAddress(hModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475A90, dword_180475B78);
  if ( qword_1804EE9B8 != 0 )
    qword_1804EE9C0 = (__int64)GetProcAddress(hModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475AB0, dword_180475B7C);
  if ( qword_1804EE9C0 != 0 )
    qword_1804EE9C8 = (__int64)GetProcAddress(hModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475AD0, dword_180475B80);
  if ( qword_1804EE9C8 != 0 )
    qword_1804EE9D0 = (__int64)GetProcAddress(hModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475AF0, dword_180475B84);
  if ( qword_1804EE9D0 != 0 )
    qword_1804EE988 = (__int64)GetProcAddress(hModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475B10, dword_180475B88);
  if ( qword_1804EE988 != 0 )
    qword_1804EE990 = (__int64)GetProcAddress(hModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475B30, dword_180475B8C);
  if ( qword_1804EE990 != 0 )
    qword_1804EE998 = (__int64)GetProcAddress(hModule, LibFileName);
  sub_180001960(LibFileName, &unk_180475B50, dword_180475B90);
  if ( qword_1804EE998 != 0 )
  {
    v4 = GetProcAddress(hModule, LibFileName);
    qword_1804EE9A0 = (__int64)v4;
  }
  else
  {
    v4 = (FARPROC)qword_1804EE9A0;
  }
  if ( v4 != nullptr )
  {
    if ( qword_1805690F0 != nullptr
      || (sub_180001960(LibFileName, &unk_180475A00, dword_180475A40),
          qword_1805690F0 = LoadLibraryA(LibFileName),
          qword_1805690F0 != nullptr) )
    {
      sub_180001960(LibFileName, &unk_180475A20, dword_180475A44);
      qword_1804EE9B0 = (__int64)GetProcAddress(qword_1805690F0, LibFileName);
      if ( qword_1804EE9B0 == 0 )
      {
        FreeLibrary(hLibModule);
        hLibModule = nullptr;
        FreeLibrary(hModule);
        hModule = nullptr;
        FreeLibrary(qword_1805690F0);
        qword_1805690F0 = nullptr;
        return 1;
      }
    }
    else
    {
      FreeLibrary(hLibModule);
      hLibModule = nullptr;
      FreeLibrary(hModule);
      hModule = nullptr;
      return 1;
    }
    return v0;
  }
  FreeLibrary(hLibModule);
  hLibModule = nullptr;
  FreeLibrary(hModule);
  hModule = nullptr;
  return 1;
}
