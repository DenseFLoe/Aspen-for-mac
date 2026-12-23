__int64 __fastcall sub_1801F61F0(__int64 a1, char *ArgList, int a3)
{
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  char *v12; // rax
  int v13; // ecx
  int v14; // edx
  struct _stat64i32 Stat; // [rsp+30h] [rbp-878h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+60h] [rbp-848h] BYREF
  char Destination[1056]; // [rsp+470h] [rbp-438h] BYREF

  if ( ArgList == nullptr )
    return 4294967294LL;
  strncpy(Destination, ArgList, 0x410u);
  Destination[1040] = 0;
  sub_18019E450(MultiByteStr, Destination, 1040);
  if ( (unsigned int)sub_1801496A0(MultiByteStr, &Stat) != 0 )
  {
    v7 = *errno();
    v8 = 8 * v7;
    v11 = sub_18037EAEC(v9, v7, v10);
    sub_1801EBB00(a1, (__int64)&off_1804E2F50, 118, 2, MultiByteStr, *(_QWORD *)(v11 + v8));
    return 118;
  }
  else if ( (Stat.st_mode & 0xF000) == 0x4000 )
  {
    if ( a3 == 1 )
    {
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
      if ( v14 != 0 )
      {
        sub_1801EBB00(a1, (__int64)&off_1804E2F50, 135, 0, ArgList, MultiByteStr);
        sub_18019E450(ArgList, MultiByteStr, 1040);
      }
    }
    return 0;
  }
  else
  {
    sub_1801EBB00(a1, (__int64)&off_1804E2F50, 137, 2, MultiByteStr);
    return 137;
  }
}
