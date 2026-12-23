__int64 __fastcall sub_1801F5F70(__int64 a1, char *ArgList, int a3, int a4)
{
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  FILE *v14; // rax
  char *v15; // rax
  int v16; // ecx
  int v17; // edx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  struct _stat64i32 Stat; // [rsp+30h] [rbp-888h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+60h] [rbp-858h] BYREF
  char Destination[1056]; // [rsp+470h] [rbp-448h] BYREF

  if ( ArgList == nullptr )
    return 4294967294LL;
  strncpy(Destination, ArgList, 0x410u);
  Destination[1040] = 0;
  sub_18019E450(MultiByteStr, Destination, 1040);
  if ( (unsigned int)sub_1801496A0(MultiByteStr, &Stat) != 0 )
  {
    v9 = *errno();
    v10 = 8 * v9;
    v13 = sub_18037EAEC(v11, v9, v12);
    sub_1801EBB00(a1, (__int64)&off_1804E2F50, 118, 2, MultiByteStr, *(_QWORD *)(v13 + v10));
    return 118;
  }
  if ( (Stat.st_mode & 0xF000) != 0x8000 )
  {
    sub_1801EBB00(a1, (__int64)&off_1804E2F50, 126, 2, MultiByteStr);
    return 126;
  }
  if ( a3 == 1 && (Stat.st_mode & 0x40) == 0 )
  {
    sub_1801EBB00(a1, (__int64)&off_1804E2F50, 127, 2, MultiByteStr);
    return 127;
  }
  v14 = sub_1801493D0(ArgList, aR_42);
  if ( v14 != nullptr )
  {
    fclose(v14);
    if ( a4 != 1 )
      return 0;
    v15 = ArgList;
    do
    {
      v16 = (unsigned __int8)v15[MultiByteStr - ArgList];
      v17 = (unsigned __int8)*v15 - v16;
      if ( v17 != 0 )
        break;
      ++v15;
    }
    while ( v16 != 0 );
    if ( v17 == 0 )
      return 0;
    sub_1801EBB00(a1, (__int64)&off_1804E2F50, 135, 0, ArgList, MultiByteStr);
    if ( (unsigned int)sub_1801F5D00(MultiByteStr) != 0 )
      return 4294967294LL;
    v18 = -1;
    do
      ++v18;
    while ( MultiByteStr[v18] != 0 );
    if ( v18 < 0x410 )
    {
      sub_18019E450(ArgList, MultiByteStr, 1040);
      return 0;
    }
    return 4294967293LL;
  }
  else
  {
    v19 = *errno();
    v20 = 8 * v19;
    v23 = sub_18037EAEC(v19, v21, v22);
    sub_1801EBB00(a1, (__int64)&off_1804E2F50, 105, 2, ArgList, *(_QWORD *)(v23 + v20));
    return 105;
  }
}
