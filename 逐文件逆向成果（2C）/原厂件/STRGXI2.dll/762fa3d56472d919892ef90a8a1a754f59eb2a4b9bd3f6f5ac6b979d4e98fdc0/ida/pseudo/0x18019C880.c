__int64 __fastcall sub_18019C880(unsigned int *a1, char *a2, char *a3)
{
  int v6; // ebp
  unsigned int v7; // ebx
  char *v9; // rcx
  char v10; // al
  char *v11; // rcx
  char v12; // al
  __int64 v13; // rax
  char *i; // rdx
  __int64 v15; // rcx
  int v16; // eax
  char *v17; // rcx
  signed __int64 v18; // rsi
  char v19; // al
  char ArgList[1040]; // [rsp+20h] [rbp-438h] BYREF

  memset(ArgList, 0, sizeof(ArgList));
  v6 = sub_1801EC620(*a1);
  v7 = sub_18019C650(a1, a2, (__int64)ArgList, 1040);
  if ( v7 != 0 )
  {
    sub_1801EBB00(v6, (int)&off_1804DED60, 810, 2, ArgList[0]);
    return v7;
  }
  else
  {
    v9 = ArgList;
    do
    {
      v10 = *v9++;
      v9[a3 - ArgList - 1] = v10;
    }
    while ( v10 != 0 );
    v11 = a3;
    do
    {
      v12 = *v11++;
      v11[ArgList - a3 - 1] = v12;
    }
    while ( v12 != 0 );
    v13 = -1;
    do
      ++v13;
    while ( a3[v13] != 0 );
    for ( i = &ArgList[(int)v13]; *i != 92; LODWORD(v13) = v13 - 1 )
      --i;
    v15 = (int)v13;
    if ( (unsigned __int64)(int)v13 >= 0x410 )
      _report_rangecheckfailure((int)v13, i);
    v16 = v13 - 1;
    ArgList[v15] = 0;
    if ( ArgList[v16] == 92 )
    {
      if ( (unsigned __int64)v16 >= 0x410 )
        _report_rangecheckfailure(v16, i);
      ArgList[v16] = 0;
    }
    v17 = ArgList;
    v18 = a3 - ArgList;
    do
    {
      v19 = *v17++;
      v17[v18 - 1] = v19;
    }
    while ( v19 != 0 );
    return 0;
  }
}
