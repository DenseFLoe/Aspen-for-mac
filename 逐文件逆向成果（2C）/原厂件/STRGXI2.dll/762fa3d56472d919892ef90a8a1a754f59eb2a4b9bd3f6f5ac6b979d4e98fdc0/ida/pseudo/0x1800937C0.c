__int64 __fastcall sub_1800937C0(char *a1)
{
  __int64 v2; // rdx
  char *v4; // rcx
  char v5; // al
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned int v8; // ebx
  char *v9; // rax
  struct _stat64i32 Stat; // [rsp+20h] [rbp-868h] BYREF
  CHAR Str[1040]; // [rsp+50h] [rbp-838h] BYREF
  char Destination[1040]; // [rsp+460h] [rbp-428h] BYREF

  memset(Destination, 0, sizeof(Destination));
  if ( a1 == nullptr )
    return 805;
  v4 = (char *)(Str - a1);
  do
  {
    v5 = *a1++;
    a1[(_QWORD)v4 - 1] = v5;
  }
  while ( v5 != 0 );
  while ( Str[0] != 0 )
  {
    v6 = -1;
    do
      ++v6;
    while ( Str[v6] != 0 );
    if ( *((_BYTE *)&Stat.st_ctime + v6 + 7) != 92 )
      break;
    v7 = v6 - 1;
    if ( v7 >= 0x410 )
      _report_rangecheckfailure(Str, v2);
    Str[v7] = 0;
  }
  v8 = mkdir(Str);
  if ( v8 == 0 )
    return v8;
  while ( *errno() != 13 )
  {
    v9 = strrchr(Str, 92);
    if ( v9 != nullptr )
    {
      strncat(Destination, Str, v9 - Str);
      if ( (unsigned int)sub_1800937C0(Destination) == 0 )
      {
        v8 = mkdir(Str);
        if ( v8 != 0 )
          continue;
      }
    }
    return v8;
  }
  if ( (unsigned int)sub_180031F70(Str, &Stat) == 0 && Stat.st_mode == 0x4000 )
    return 0;
  else
    return v8;
}
