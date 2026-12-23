__int64 __fastcall sub_1800A2AC0(_BYTE *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // r13
  unsigned int v7; // r12d
  __int64 v8; // rax
  bool v9; // zf
  unsigned int v10; // ebp
  _BYTE *v11; // rax
  _BYTE *v12; // r14
  unsigned int v14; // ebp
  __int64 v15; // rax
  _BYTE *v16; // r15
  char *v17; // rax
  __int64 v18; // rdx
  char v19; // cl
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rcx
  char v24; // al
  char Buffer[8]; // [rsp+20h] [rbp-58h] BYREF
  int v26; // [rsp+28h] [rbp-50h]

  v3 = -1;
  v4 = a3;
  v7 = 1534533129;
  v8 = -1;
  do
    v9 = a1[++v8] == 0;
  while ( !v9 );
  v10 = 2 * v8 + 1;
  v11 = sub_180025470(v10);
  v12 = v11;
  if ( v11 == nullptr )
    return 3355447311LL;
  memset(v11, 0, (int)v10);
  v14 = 0;
  *(_QWORD *)Buffer = 0;
  v26 = 0;
  v15 = -1;
  do
    ++v15;
  while ( a1[v15] != 0 );
  if ( v15 != 0 )
  {
    v16 = a1;
    do
    {
      v7 = (19 * v7) ^ (v14 + 28 * v7);
      sprintf(Buffer, "%x", *v16 & 0xF0 | *v16 & 0xF ^ (v7 % 0xF));
      v17 = v12 - 1;
      do
        v9 = *++v17 == 0;
      while ( !v9 );
      v18 = 0;
      do
      {
        v19 = Buffer[v18++];
        v17[v18 - 1] = v19;
      }
      while ( v19 != 0 );
      ++v14;
      v20 = -1;
      *(_QWORD *)Buffer = 0;
      v26 = 0;
      ++v16;
      do
        ++v20;
      while ( a1[v20] != 0 );
    }
    while ( v14 < v20 );
  }
  v21 = -1;
  do
    v9 = a1[++v21] == 0;
  while ( !v9 );
  v12[2 * v21] = 0;
  do
    ++v3;
  while ( v12[v3] != 0 );
  if ( v4 >= v3 + 4 )
  {
    v22 = a2 - 1;
    *(_DWORD *)(v22 + 1) = dword_1804A2884;
    do
      v9 = *(_BYTE *)++v22 == 0;
    while ( !v9 );
    v23 = 0;
    do
    {
      v24 = v12[v23++];
      *(_BYTE *)(v22 + v23 - 1) = v24;
    }
    while ( v24 != 0 );
    free(v12);
    return 0;
  }
  else
  {
    free(v12);
    return 3355447310LL;
  }
}
