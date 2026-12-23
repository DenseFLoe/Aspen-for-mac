__int64 sub_1800DD260()
{
  __int64 v1; // rax
  __int64 v2; // rcx
  int v3; // eax
  int v4; // esi
  char *v5; // r15
  HMODULE LibraryA; // rdi
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *v8)(CHAR *); // r14
  FARPROC v9; // rax
  __int64 (__fastcall *v10)(HMODULE, CHAR *); // rbx
  __int64 v11; // rax
  int (*v12)(void); // r12
  __int64 v13; // rdi
  __int64 v14; // rdi
  CHAR ProcName[112]; // [rsp+20h] [rbp-E0h] BYREF
  CHAR Buffer[1152]; // [rsp+90h] [rbp-70h] BYREF

  if ( dword_180533130 == 1 )
    return 0;
  memset(Buffer, 0, 0x476u);
  if ( GetSystemDirectoryA(Buffer, 0x476u) == 0 )
    return 0;
  v1 = -1;
  do
    ++v1;
  while ( Buffer[v1] != 0 );
  if ( (unsigned int)(v1 - 1) > 0x40F )
    return 0;
  v2 = (int)v1;
  v3 = v1 + 1;
  Buffer[v2] = 92;
  v4 = 1142 - v3;
  v5 = &Buffer[v3];
  sub_1800D2D10(v5, 1142 - v3);
  LibraryA = LoadLibraryA(Buffer);
  if ( LibraryA == nullptr )
    return 867;
  sub_1800D3570(ProcName, 102);
  ProcAddress = GetProcAddress(LibraryA, ProcName);
  v8 = (__int64 (__fastcall *)(CHAR *))ProcAddress;
  if ( ProcAddress == nullptr )
    return 867;
  qword_180532FE8 = (__int64)ProcAddress;
  sub_1800D3850(ProcName, 102);
  v9 = GetProcAddress(LibraryA, ProcName);
  v10 = (__int64 (__fastcall *)(HMODULE, CHAR *))v9;
  if ( v9 == nullptr )
    return 867;
  qword_180532FF0 = (__int64)v9;
  sub_1800D3B90(ProcName, 102);
  v11 = v10(LibraryA, ProcName);
  v12 = (int (*)(void))v11;
  if ( v11 == 0 )
    return 867;
  qword_180532FF8 = v11;
  sub_1800D3E00(ProcName, 102);
  qword_180533000 = v10(LibraryA, ProcName);
  sub_1800D40E0(ProcName, 102);
  qword_180533008 = v10(LibraryA, ProcName);
  sub_1800D43C0(ProcName, 102);
  qword_180533010 = v10(LibraryA, ProcName);
  sub_1800D4820(ProcName, 102);
  qword_180533018 = v10(LibraryA, ProcName);
  sub_1800D4C40(ProcName, 102);
  qword_180533020 = v10(LibraryA, ProcName);
  sub_1800D4F20(ProcName, 102);
  qword_180533028 = v10(LibraryA, ProcName);
  sub_1800D5230(ProcName, 102);
  qword_180533030 = v10(LibraryA, ProcName);
  sub_1800D5650(ProcName, 102);
  qword_180533038 = v10(LibraryA, ProcName);
  sub_1800D5AE0(ProcName, 102);
  qword_180533040 = v10(LibraryA, ProcName);
  sub_1800D5F70(ProcName, 102);
  qword_180533048 = v10(LibraryA, ProcName);
  sub_1800D63D0(ProcName, 102);
  qword_180533050 = v10(LibraryA, ProcName);
  sub_1800D66E0(ProcName, 102);
  qword_180533058 = v10(LibraryA, ProcName);
  sub_1800D6BB0(ProcName, 102);
  qword_180533060 = v10(LibraryA, ProcName);
  sub_1800D6EF0(ProcName, 102);
  qword_180533068 = v10(LibraryA, ProcName);
  sub_1800D7200(ProcName, 102);
  qword_180533070 = v10(LibraryA, ProcName);
  sub_1800D7430(ProcName, 102);
  qword_180533078 = v10(LibraryA, ProcName);
  sub_1800D7960(ProcName, 102);
  qword_180533080 = v10(LibraryA, ProcName);
  sub_1800D7DF0(ProcName, 102);
  qword_180533088 = v10(LibraryA, ProcName);
  sub_1800D81A0(ProcName, 102);
  qword_180533090 = v10(LibraryA, ProcName);
  sub_1800D86A0(ProcName, 102);
  qword_180533098 = v10(LibraryA, ProcName);
  sub_1800D8B30(ProcName, 102);
  qword_1805330A0 = v10(LibraryA, ProcName);
  sub_1800D2FF0(v5, v4);
  v13 = v8(Buffer);
  if ( v13 == 0 )
    return 868;
  sub_1800D9030(ProcName, 102);
  qword_1805330A8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v10((HMODULE)v13, ProcName);
  sub_1800D9340(ProcName, 102);
  qword_1805330B0 = v10((HMODULE)v13, ProcName);
  sub_1800D96C0(ProcName, 102);
  qword_1805330B8 = v10((HMODULE)v13, ProcName);
  sub_1800D9960(ProcName, 102);
  qword_1805330C0 = v10((HMODULE)v13, ProcName);
  sub_1800D9C70(ProcName, 102);
  qword_1805330C8 = v10((HMODULE)v13, ProcName);
  sub_1800D9F80(ProcName, 102);
  qword_1805330D0 = v10((HMODULE)v13, ProcName);
  sub_1800DA290(ProcName, 102);
  qword_1805330D8 = v10((HMODULE)v13, ProcName);
  sub_1800DA640(ProcName, 102);
  qword_1805330E0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v10((HMODULE)v13, ProcName);
  sub_1800DB960(ProcName, 102);
  qword_180533100 = v10((HMODULE)v13, ProcName);
  sub_1800DBDF0(ProcName, 102);
  qword_180533108 = v10((HMODULE)v13, ProcName);
  sub_1800DC250(ProcName, 102);
  qword_180533110 = v10((HMODULE)v13, ProcName);
  if ( v12() >= 0 )
  {
    sub_1800DA980(ProcName, 102);
    qword_1805330E8 = v10((HMODULE)v13, ProcName);
    sub_1800DAD70(ProcName, 102);
    qword_1805330F0 = v10((HMODULE)v13, ProcName);
    sub_1800DB3C0(ProcName, 102);
    qword_1805330F8 = v10((HMODULE)v13, ProcName);
  }
  sub_1800D32D0(v5, v4);
  v14 = v8(Buffer);
  if ( v14 != 0 )
  {
    sub_1800DC590(ProcName, 102);
    qword_180533118 = v10((HMODULE)v14, ProcName);
    sub_1800DCAC0(ProcName, 102);
    qword_180533120 = v10((HMODULE)v14, ProcName);
    sub_1800DCF20(ProcName, 102);
    qword_180533128 = v10((HMODULE)v14, ProcName);
  }
  dword_180533130 = 1;
  return 0;
}
