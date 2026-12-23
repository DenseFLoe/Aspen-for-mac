__int64 __fastcall sub_180113C20(const char *a1, char *a2, unsigned int a3)
{
  char *v3; // rbx
  char *v4; // r14
  __int64 v6; // rdi
  __int64 v7; // rdx
  char *v8; // r8
  char *v9; // rdx
  char v10; // al
  char v11; // cl
  char *i; // rsi
  char v13; // cl
  int v14; // eax
  signed int v15; // r8d
  __int64 v16; // rcx
  int v17; // r8d
  __int64 v18; // rdx
  int v19; // eax
  char v20; // al
  __int64 v21; // rdx
  _BYTE *v22; // r8
  char v23; // al
  char *j; // rdx
  char v25; // al
  char v26; // cl
  _BYTE v28[240]; // [rsp+0h] [rbp-1398h] BYREF
  _BYTE v29[208]; // [rsp+F0h] [rbp-12A8h]
  char Destination[4512]; // [rsp+1C0h] [rbp-11D8h] BYREF

  v3 = a2;
  v4 = a2;
  strncpy(Destination, a1, 0x1193u);
  v6 = -1;
  Destination[4499] = 0;
  v7 = -1;
  v8 = Destination;
  do
    ++v7;
  while ( Destination[v7] != 0 );
  v9 = &v28[v7 + 447];
  if ( v9 > Destination )
  {
    do
    {
      v10 = *v9;
      v11 = *v8;
      --v9;
      *v8 = v10;
      v9[1] = v11;
      ++v8;
    }
    while ( v9 > v8 );
  }
  for ( i = Destination; *i != 0; *v4++ = v29[0] )
  {
    v13 = *i;
    if ( (unsigned __int8)(*i - 65) > 0x19u )
    {
      if ( (unsigned __int8)(v13 - 97) > 0x19u )
      {
        if ( (unsigned __int8)(v13 - 50) > 7u )
        {
          sub_180025630(4u, off_1804AE4E0[0], 960, (const char *)0x31);
          v14 = -1;
        }
        else
        {
          v14 = v13 - 24;
        }
      }
      else
      {
        v14 = v13 - 97;
      }
    }
    else
    {
      v14 = v13 - 65;
    }
    v15 = a3 + 2 * v14;
    v16 = 0;
    a3 = v15 / 34;
    v17 = v15 % 34;
    do
    {
      v18 = (unsigned int)(v17 / 34);
      v19 = v17 % 34;
      v17 /= 34;
      if ( v19 >= 26 )
        v20 = v19 + 24;
      else
        v20 = v19 + 65;
      v28[v16++ + 32] = v20;
    }
    while ( (int)v18 > 0 );
    if ( (unsigned __int64)v16 >= 0xC8 )
      _report_rangecheckfailure(v16, v18);
    v21 = 0;
    v28[v16 + 32] = 0;
    if ( v16 > 0 )
    {
      v22 = &v28[v16 + 239];
      do
      {
        v23 = v28[v21++ + 32];
        *v22-- = v23;
      }
      while ( v21 < v16 );
    }
    v29[v16] = 0;
    ++i;
  }
  if ( a3 != 0 )
    *v4++ = sub_180112640(a3, 34);
  *v4 = 0;
  do
    ++v6;
  while ( v3[v6] != 0 );
  for ( j = &v3[v6 - 1]; j > v3; ++v3 )
  {
    v25 = *j;
    v26 = *v3;
    --j;
    *v3 = v25;
    j[1] = v26;
  }
  return 0;
}
