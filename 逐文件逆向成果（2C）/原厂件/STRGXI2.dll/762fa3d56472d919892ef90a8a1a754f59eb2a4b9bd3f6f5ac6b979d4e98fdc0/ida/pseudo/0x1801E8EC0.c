__int64 __fastcall sub_1801E8EC0(int a1, _BYTE *a2, __int64 a3, int a4)
{
  int v4; // esi
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  size_t v15; // rsi
  int v16; // esi
  size_t v17; // r8
  __int128 v19; // [rsp+20h] [rbp-118h] BYREF
  __int16 v20; // [rsp+30h] [rbp-108h]
  __int64 Src; // [rsp+38h] [rbp-100h] BYREF
  int v22; // [rsp+40h] [rbp-F8h]
  __int16 v23; // [rsp+44h] [rbp-F4h]
  __int128 v24; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v25[160]; // [rsp+60h] [rbp-D8h] BYREF

  v4 = 0;
  if ( a2 == nullptr || a3 == 0 || a4 < 16 )
    return 805;
  v8 = -1;
  v9 = -1;
  do
    ++v9;
  while ( a2[v9] != 0 );
  if ( v9 == 0 )
    return 805;
  v10 = -1;
  do
    ++v10;
  while ( a2[v10] != 0 );
  if ( v10 > 0x40 )
    return 805;
  if ( *a2 == 42 )
  {
    v11 = -1;
    do
      ++v11;
    while ( a2[v11] != 0 );
    if ( v11 == 1 )
      return 805;
  }
  Src = 0;
  v22 = 0;
  v23 = 0;
  v19 = 0u;
  v20 = 0;
  snprintf((char *const)&Src, 0xDu, "%u", a1);
  v12 = -1;
  do
    ++v12;
  while ( a2[v12] != 0 );
  v13 = -1;
  do
    ++v13;
  while ( *((_BYTE *)&Src + v13) != 0 );
  if ( (unsigned __int64)(v13 + v12 + 16) > 0xA8 )
    return 805;
  if ( *a2 == 42 )
    v4 = 1;
  if ( (unsigned int)sub_1801E84C0(&v19, 18, v4, 0) != 0 )
    return 898;
  v15 = -1;
  v24 = v19;
  do
    ++v15;
  while ( *((_BYTE *)&Src + v15) != 0 );
  memmove(v25, &Src, v15);
  v16 = v15 + 16;
  v17 = -1;
  do
    ++v17;
  while ( a2[v17] != 0 );
  memmove(&v25[v16 - 16], a2, v17);
  while ( a2[++v8] != 0 )
    ;
  sub_1801AFD40((char *)&v24, v16 + v8, a3, a4);
  return 0;
}
