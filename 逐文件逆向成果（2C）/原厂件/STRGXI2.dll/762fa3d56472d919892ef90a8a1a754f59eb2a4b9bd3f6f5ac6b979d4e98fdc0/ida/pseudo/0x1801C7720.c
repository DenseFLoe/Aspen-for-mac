__int64 sub_1801C7720()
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

  if ( dword_180559EB8 == 1 )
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
  sub_1801BD1D0(v5, 1142 - v3);
  LibraryA = LoadLibraryA(Buffer);
  if ( LibraryA == nullptr )
    return 867;
  sub_1801BDA30(ProcName, 102);
  ProcAddress = GetProcAddress(LibraryA, ProcName);
  v8 = (__int64 (__fastcall *)(CHAR *))ProcAddress;
  if ( ProcAddress == nullptr )
    return 867;
  qword_180559D70 = (__int64)ProcAddress;
  sub_1801BDD10(ProcName, 102);
  v9 = GetProcAddress(LibraryA, ProcName);
  v10 = (__int64 (__fastcall *)(HMODULE, CHAR *))v9;
  if ( v9 == nullptr )
    return 867;
  qword_180559D78 = (__int64)v9;
  sub_1801BE050(ProcName, 102);
  v11 = v10(LibraryA, ProcName);
  v12 = (int (*)(void))v11;
  if ( v11 == 0 )
    return 867;
  qword_180559D80 = v11;
  sub_1801BE2C0(ProcName, 102);
  qword_180559D88 = v10(LibraryA, ProcName);
  sub_1801BE5A0(ProcName, 102);
  qword_180559D90 = v10(LibraryA, ProcName);
  sub_1801BE880(ProcName, 102);
  qword_180559D98 = v10(LibraryA, ProcName);
  sub_1801BECE0(ProcName, 102);
  qword_180559DA0 = v10(LibraryA, ProcName);
  sub_1801BF100(ProcName, 102);
  qword_180559DA8 = v10(LibraryA, ProcName);
  sub_1801BF3E0(ProcName, 102);
  qword_180559DB0 = v10(LibraryA, ProcName);
  sub_1801BF6F0(ProcName, 102);
  qword_180559DB8 = v10(LibraryA, ProcName);
  sub_1801BFB10(ProcName, 102);
  qword_180559DC0 = v10(LibraryA, ProcName);
  sub_1801BFFA0(ProcName, 102);
  qword_180559DC8 = v10(LibraryA, ProcName);
  sub_1801C0430(ProcName, 102);
  qword_180559DD0 = v10(LibraryA, ProcName);
  sub_1801C0890(ProcName, 102);
  qword_180559DD8 = v10(LibraryA, ProcName);
  sub_1801C0BA0(ProcName, 102);
  qword_180559DE0 = v10(LibraryA, ProcName);
  sub_1801C1070(ProcName, 102);
  qword_180559DE8 = v10(LibraryA, ProcName);
  sub_1801C13B0(ProcName, 102);
  qword_180559DF0 = v10(LibraryA, ProcName);
  sub_1801C16C0(ProcName, 102);
  qword_180559DF8 = v10(LibraryA, ProcName);
  sub_1801C18F0(ProcName, 102);
  qword_180559E00 = v10(LibraryA, ProcName);
  sub_1801C1E20(ProcName, 102);
  qword_180559E08 = v10(LibraryA, ProcName);
  sub_1801C22B0(ProcName, 102);
  qword_180559E10 = v10(LibraryA, ProcName);
  sub_1801C2660(ProcName, 102);
  qword_180559E18 = v10(LibraryA, ProcName);
  sub_1801C2B60(ProcName, 102);
  qword_180559E20 = v10(LibraryA, ProcName);
  sub_1801C2FF0(ProcName, 102);
  qword_180559E28 = v10(LibraryA, ProcName);
  sub_1801BD4B0(v5, v4);
  v13 = v8(Buffer);
  if ( v13 == 0 )
    return 868;
  sub_1801C34F0(ProcName, 102);
  qword_180559E30 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v10((HMODULE)v13, ProcName);
  sub_1801C3800(ProcName, 102);
  qword_180559E38 = v10((HMODULE)v13, ProcName);
  sub_1801C3B80(ProcName, 102);
  qword_180559E40 = v10((HMODULE)v13, ProcName);
  sub_1801C3E20(ProcName, 102);
  qword_180559E48 = v10((HMODULE)v13, ProcName);
  sub_1801C4130(ProcName, 102);
  qword_180559E50 = v10((HMODULE)v13, ProcName);
  sub_1801C4440(ProcName, 102);
  qword_180559E58 = v10((HMODULE)v13, ProcName);
  sub_1801C4750(ProcName, 102);
  qword_180559E60 = v10((HMODULE)v13, ProcName);
  sub_1801C4B00(ProcName, 102);
  qword_180559E68 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v10((HMODULE)v13, ProcName);
  sub_1801C5E20(ProcName, 102);
  qword_180559E88 = v10((HMODULE)v13, ProcName);
  sub_1801C62B0(ProcName, 102);
  qword_180559E90 = v10((HMODULE)v13, ProcName);
  sub_1801C6710(ProcName, 102);
  qword_180559E98 = v10((HMODULE)v13, ProcName);
  if ( v12() >= 0 )
  {
    sub_1801C4E40(ProcName, 102);
    qword_180559E70 = v10((HMODULE)v13, ProcName);
    sub_1801C5230(ProcName, 102);
    qword_180559E78 = v10((HMODULE)v13, ProcName);
    sub_1801C5880(ProcName, 102);
    qword_180559E80 = v10((HMODULE)v13, ProcName);
  }
  sub_1801BD790(v5, v4);
  v14 = v8(Buffer);
  if ( v14 != 0 )
  {
    sub_1801C6A50(ProcName, 102);
    qword_180559EA0 = v10((HMODULE)v14, ProcName);
    sub_1801C6F80(ProcName, 102);
    qword_180559EA8 = v10((HMODULE)v14, ProcName);
    sub_1801C73E0(ProcName, 102);
    qword_180559EB0 = v10((HMODULE)v14, ProcName);
  }
  dword_180559EB8 = 1;
  return 0;
}
