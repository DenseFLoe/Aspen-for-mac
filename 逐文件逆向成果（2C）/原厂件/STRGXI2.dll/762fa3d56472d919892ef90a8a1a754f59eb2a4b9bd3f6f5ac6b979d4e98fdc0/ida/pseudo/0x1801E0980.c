__int64 __fastcall sub_1801E0980(char *a1, int a2, __int64 a3, _BYTE *a4, int *a5)
{
  _BYTE *v5; // r14
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v11; // rax
  int v12; // edi
  char *v13; // rcx
  _DWORD *v14; // rdx
  __int64 i; // r8
  char v16; // al
  int v17; // ebx
  char v18; // bp
  __int64 v19; // rsi
  __int64 v20; // r12
  char v21; // al
  unsigned int v22; // edx
  __int64 v23; // rcx
  char v24; // r8
  int v25; // edx
  char *v26; // rcx
  char v27; // al
  _DWORD v28[16]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-68h] BYREF
  int v30; // [rsp+68h] [rbp-60h]
  _QWORD v31[2]; // [rsp+70h] [rbp-58h] BYREF
  __int16 v32; // [rsp+80h] [rbp-48h]

  v5 = a4;
  if ( a1 == nullptr )
    return 805;
  if ( a3 == 0 )
    return 805;
  if ( a4 == nullptr )
    return 805;
  v8 = -1;
  v9 = -1;
  do
    ++v9;
  while ( a1[v9] != 0 );
  if ( v9 != 38 )
    return 805;
  v11 = -1;
  do
    ++v11;
  while ( *(_BYTE *)(a3 + v11) != 0 );
  v12 = 2 * ((int)v11 / 2);
  if ( (unsigned int)(v12 - 4) > 8 || *a5 < v12 / 2 )
    return 805;
  *a5 = v12 / 2;
  v31[0] = 0;
  v31[1] = 0;
  v32 = 0;
  v29 = 0;
  v30 = 0;
  do
    ++v8;
  while ( a1[v8] != 0 );
  sub_1801AFD40(a1, v8, (__int64)v31, 18);
  v13 = (char *)v31;
  v14 = v28;
  for ( i = 16; i != 0; --i )
  {
    v16 = *v13;
    ++v14;
    ++v13;
    *(v14 - 1) = v16 & 0xF;
  }
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = a3 - (_QWORD)&v29;
  do
  {
    v21 = tolower(*((unsigned __int8 *)&v29 + v20 + v19));
    v22 = 0;
    v23 = 0;
    while ( 1 )
    {
      v24 = a2 == 1 ? byte_180559EE0[v23] : byte_180559ED0[v23];
      if ( v21 == v24 )
        break;
      ++v23;
      ++v22;
      if ( v23 >= 16 )
        return 805;
    }
    if ( v22 > 0xF )
      return 805;
    v25 = v22 - v28[v18 & 0xF];
    if ( v25 < 0 )
      LOBYTE(v25) = v25 + 16;
    ++v19;
    ++v18;
    *((_BYTE *)&v28[15] + v19 + 3) = v25 & 0xF;
  }
  while ( v19 < v12 );
  if ( *a5 > 0 )
  {
    v26 = (char *)&v29 + 1;
    do
    {
      v27 = *(v26 - 1);
      ++v17;
      v26 += 2;
      *v5++ = *(v26 - 2) + 16 * v27;
    }
    while ( v17 < *a5 );
  }
  return 0;
}
