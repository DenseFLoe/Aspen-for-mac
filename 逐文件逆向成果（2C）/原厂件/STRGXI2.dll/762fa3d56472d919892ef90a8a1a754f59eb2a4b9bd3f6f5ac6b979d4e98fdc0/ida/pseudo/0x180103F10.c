__int64 __fastcall sub_180103F10(__int64 a1, char *ArgList, int a3)
{
  __int64 v7; // rbx
  __int64 v8; // rax
  char *v9; // rax
  int v10; // ecx
  int v11; // edx
  struct _stat64i32 Stat; // [rsp+30h] [rbp-878h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+60h] [rbp-848h] BYREF
  char Destination[1056]; // [rsp+470h] [rbp-438h] BYREF

  if ( ArgList == nullptr )
    return 4294967294LL;
  strncpy(Destination, ArgList, 0x410u);
  Destination[1040] = 0;
  sub_18002F740(MultiByteStr, Destination, 1040);
  if ( (unsigned int)sub_180031F70(MultiByteStr, &Stat) != 0 )
  {
    v7 = 8LL * *errno();
    v8 = sub_18037EAEC();
    sub_180081F10(a1, (__int64)&off_18049E840, 118, 2, MultiByteStr, *(_QWORD *)(v8 + v7));
    return 118;
  }
  else if ( (Stat.st_mode & 0xF000) == 0x4000 )
  {
    if ( a3 == 1 )
    {
      v9 = ArgList;
      do
      {
        v10 = (unsigned __int8)v9[MultiByteStr - ArgList];
        v11 = (unsigned __int8)*v9 - v10;
        if ( v11 != 0 )
          break;
        ++v9;
      }
      while ( v10 != 0 );
      if ( v11 != 0 )
      {
        sub_180081F10(a1, (__int64)&off_18049E840, 135, 0, ArgList, MultiByteStr);
        sub_18002F740(ArgList, MultiByteStr, 1040);
      }
    }
    return 0;
  }
  else
  {
    sub_180081F10(a1, (__int64)&off_18049E840, 137, 2, MultiByteStr);
    return 137;
  }
}
