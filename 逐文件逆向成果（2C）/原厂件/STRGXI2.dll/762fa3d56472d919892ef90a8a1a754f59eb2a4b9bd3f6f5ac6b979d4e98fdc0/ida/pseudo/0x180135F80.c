__int64 __fastcall sub_180135F80(__int64 a1, int a2, _QWORD *a3, unsigned int a4)
{
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // r10
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // r8d
  int v13; // ecx
  _DWORD *v14; // rdx
  __int64 v15; // r8
  int v16; // r14d
  __int64 v17; // rsi
  __int64 v18; // rbx
  int v19; // edi
  __int64 i; // rdx
  _BYTE *v21; // rcx
  _QWORD v23[8]; // [rsp+48h] [rbp-49h] BYREF
  int v24; // [rsp+88h] [rbp-9h]
  int v25; // [rsp+98h] [rbp+7h] BYREF
  int v26; // [rsp+9Ch] [rbp+Bh]
  int v27; // [rsp+A0h] [rbp+Fh]
  int v28; // [rsp+A4h] [rbp+13h]
  __int64 v29; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v30; // [rsp+B0h] [rbp+1Fh]
  __int64 v31; // [rsp+B8h] [rbp+27h] BYREF
  __int64 v32; // [rsp+C0h] [rbp+2Fh]

  if ( a1 == 0 || a3 == nullptr || a4 < 0x10 )
    return 3501;
  if ( a2 == 1 )
  {
    v25 = 39273197;
    v26 = -1171181014;
    v27 = -2098956717;
    v28 = -1240156052;
  }
  else
  {
    v25 = -2085397989;
    v26 = -2142610194;
    v27 = -1476055069;
    v28 = 774049012;
  }
  v5 = *(unsigned int *)(a1 + 4);
  v29 = 0;
  v30 = 0;
  v6 = sub_180136AE0(v5);
  v8 = *(_DWORD *)(v7 + 8);
  LODWORD(v29) = v6;
  if ( v8 != 0 )
  {
    v9 = v8 - 1;
    if ( v9 != 0 )
    {
      v10 = v9 - 1;
      if ( v10 != 0 )
      {
        if ( v10 == 1 )
          v11 = 1976569559;
        else
          v11 = -1258110549;
      }
      else
      {
        v11 = -1848429537;
      }
    }
    else
    {
      v11 = -284025894;
    }
  }
  else
  {
    v11 = 146278954;
  }
  HIDWORD(v30) = 1599342629;
  HIDWORD(v29) = v11 - 1;
  LODWORD(v30) = *(_DWORD *)(v7 + 12);
  v31 = 0;
  v32 = 0;
  memset(v23, 0, sizeof(v23));
  v24 = 0;
  if ( qword_1804A1FB8 == nullptr || (unsigned int)qword_1804A1FB8(v23) != 0 )
    v12 = 0;
  else
    v12 = v24;
  v13 = -1930118035;
  if ( (v12 & 3) != 0 )
    v12 = v12 - (v12 & 3) + 4;
  if ( v12 < 0x40 )
  {
    v14 = (_DWORD *)((char *)v23 + v12);
    v15 = ((63 - v12) >> 2) + 1;
    do
    {
      *v14++ = v13++;
      --v15;
    }
    while ( v15 != 0 );
  }
  v16 = 0;
  v24 = 64;
  v17 = 0;
  do
  {
    v18 = 64 - v17;
    v19 = 64 - v16;
    if ( 64 - v17 > 16 )
    {
      v19 = 16;
      v18 = 16;
    }
    for ( i = 0; i < v18; *v21 ^= v21[v17 - 112] )
      v21 = (char *)&v31 + i++;
    sub_180139EB0(1, (unsigned int)&v25, 16, (unsigned int)&v29, 16, (__int64)&v31, 16);
    v16 += v19;
    v17 += v18;
  }
  while ( v16 < 64 );
  *a3 = v31;
  a3[1] = v32;
  return 0;
}
