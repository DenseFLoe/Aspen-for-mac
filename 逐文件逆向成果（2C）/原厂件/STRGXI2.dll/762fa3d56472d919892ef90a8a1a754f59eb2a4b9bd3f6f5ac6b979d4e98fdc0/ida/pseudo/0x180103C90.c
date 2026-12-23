__int64 __fastcall sub_180103C90(__int64 a1, char *ArgList, int a3, int a4)
{
  __int64 v9; // rbx
  __int64 v10; // rax
  FILE *v11; // rax
  char *v12; // rax
  int v13; // ecx
  int v14; // edx
  unsigned __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  struct _stat64i32 Stat; // [rsp+30h] [rbp-888h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+60h] [rbp-858h] BYREF
  char Destination[1056]; // [rsp+470h] [rbp-448h] BYREF

  if ( ArgList == nullptr )
    return 4294967294LL;
  strncpy(Destination, ArgList, 0x410u);
  Destination[1040] = 0;
  sub_18002F740(MultiByteStr, Destination, 1040);
  if ( (unsigned int)sub_180031F70(MultiByteStr, &Stat) != 0 )
  {
    v9 = 8LL * *errno();
    v10 = sub_18037EAEC();
    sub_180081F10(a1, (__int64)&off_18049E840, 118, 2, MultiByteStr, *(_QWORD *)(v10 + v9));
    return 118;
  }
  if ( (Stat.st_mode & 0xF000) != 0x8000 )
  {
    sub_180081F10(a1, (__int64)&off_18049E840, 126, 2, MultiByteStr);
    return 126;
  }
  if ( a3 == 1 && (Stat.st_mode & 0x40) == 0 )
  {
    sub_180081F10(a1, (__int64)&off_18049E840, 127, 2, MultiByteStr);
    return 127;
  }
  v11 = sub_180031CA0(ArgList, aR_38);
  if ( v11 != nullptr )
  {
    fclose(v11);
    if ( a4 != 1 )
      return 0;
    v12 = ArgList;
    do
    {
      v13 = (unsigned __int8)v12[MultiByteStr - ArgList];
      v14 = (unsigned __int8)*v12 - v13;
      if ( v14 != 0 )
        break;
      ++v12;
    }
    while ( v13 != 0 );
    if ( v14 == 0 )
      return 0;
    sub_180081F10(a1, (__int64)&off_18049E840, 135, 0, ArgList, MultiByteStr);
    if ( (unsigned int)sub_180103A20(MultiByteStr) != 0 )
      return 4294967294LL;
    v15 = -1;
    do
      ++v15;
    while ( MultiByteStr[v15] != 0 );
    if ( v15 < 0x410 )
    {
      sub_18002F740(ArgList, MultiByteStr, 1040);
      return 0;
    }
    return 4294967293LL;
  }
  else
  {
    v16 = 8LL * *errno();
    v17 = sub_18037EAEC();
    sub_180081F10(a1, (__int64)&off_18049E840, 105, 2, ArgList, *(_QWORD *)(v17 + v16));
    return 105;
  }
}
