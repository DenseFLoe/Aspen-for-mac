int __cdecl sub_1017C570(int a1, int a2, int a3)
{
  unsigned int v3; // ecx
  _DWORD *v4; // edi
  unsigned __int8 v5; // dl
  int v6; // ebx
  int v7; // esi
  unsigned int i; // ecx
  BOOL v9; // eax
  unsigned int v10; // esi
  int j; // edx
  int v12; // ecx
  int v13; // eax
  unsigned int k; // eax
  BOOL v15; // ecx
  int v16; // esi
  int m; // edx
  int v18; // ecx
  int v19; // eax
  unsigned int n; // ecx
  BOOL v21; // eax
  unsigned int *v22; // edi
  int v23; // esi
  int ii; // edx
  unsigned int v25; // ecx
  int v26; // eax
  unsigned int jj; // ecx
  BOOL v28; // eax
  unsigned int v29; // esi
  int kk; // edx
  int v31; // ecx
  int v32; // eax
  int v33; // esi
  int v35; // [esp+10h] [ebp-250h]
  int v36; // [esp+14h] [ebp-24Ch]
  _DWORD v37[16]; // [esp+18h] [ebp-248h] BYREF
  unsigned int *v38; // [esp+58h] [ebp-208h]
  _DWORD *v39; // [esp+5Ch] [ebp-204h] BYREF
  _DWORD v40[8]; // [esp+60h] [ebp-200h] BYREF
  int v41; // [esp+80h] [ebp-1E0h]
  unsigned int v42; // [esp+9Ch] [ebp-1C4h] BYREF
  _DWORD v43[16]; // [esp+A0h] [ebp-1C0h] BYREF
  _BYTE v44[64]; // [esp+E0h] [ebp-180h] BYREF
  _BYTE v45[64]; // [esp+120h] [ebp-140h] BYREF
  _BYTE v46[64]; // [esp+160h] [ebp-100h] BYREF
  _BYTE v47[64]; // [esp+1A0h] [ebp-C0h] BYREF
  _BYTE v48[64]; // [esp+1E0h] [ebp-80h] BYREF
  _BYTE v49[64]; // [esp+220h] [ebp-40h] BYREF

  v36 = 0;
  sub_10199E70(v47, a2, 1, 0);
  qmemcpy(v44, unk_103912F8, sizeof(v44));
  qmemcpy(v37, unk_103912B8, sizeof(v37));
  qmemcpy(v46, v47, sizeof(v46));
  qmemcpy(v43, unk_103912F8, sizeof(v43));
  v3 = 447;
  v4 = &v39;
  v35 = 447;
  v38 = &v42;
  v39 = &v39;
  do
  {
    v5 = *(_BYTE *)((v3 >> 3) + a3);
    if ( v3 >> 3 != 0 )
    {
      if ( v3 == 447 )
        v5 = 0xFFu;
    }
    else
    {
      v5 &= 0xFCu;
    }
    v6 = -((v5 >> (v3 & 7)) & 1);
    v7 = v6 ^ v36;
    sub_1017BBC0((int)v44, (int)v46, v6 ^ v36);
    sub_1017BBC0((int)v37, (int)v43, v7);
    v36 = v6;
    sub_1017BA90((int)v45, (int)v44, (int)v37);
    sub_1017BC40((int)v40, (int)v44, (int)v37);
    for ( i = 0; i < 0x10; v40[i - 1] += 2 * v9 + 536870908 )
      v9 = i++ != 8;
    v10 = v42 >> 28;
    v41 += v42 >> 28;
    for ( j = 15; j != 0; v40[j + 1] = v13 + v12 )
    {
      v12 = v4[j] >> 28;
      v13 = v40[j--] & 0xFFFFFFF;
    }
    v40[0] = v10 + (v40[0] & 0xFFFFFFF);
    sub_1017BC40((int)v37, (int)v46, (int)v43);
    for ( k = 0; k < 0x10; v37[k - 1] += 2 * v15 + 536870908 )
      v15 = k++ != 8;
    v16 = v37[15] >> 28;
    v37[8] += v37[15] >> 28;
    for ( m = 15; m != 0; v37[m + 1] = v19 + v18 )
    {
      v18 = v37[m - 1] >> 28;
      v19 = v37[m--] & 0xFFFFFFF;
    }
    v37[0] = v16 + (v37[0] & 0xFFFFFFF);
    sub_1019A7B0(v44, v45, v37);
    sub_1017BA90((int)v37, (int)v43, (int)v46);
    sub_1019A7B0(v46, v40, v37);
    sub_1017BC40((int)v43, (int)v44, (int)v46);
    for ( n = 0; n < 0x10; v43[n - 1] += 2 * v21 + 536870908 )
      v21 = n++ != 8;
    v22 = v38;
    v23 = v43[15] >> 28;
    v43[8] += v43[15] >> 28;
    for ( ii = 15; ii != 0; v43[ii + 1] = v26 + v25 )
    {
      v25 = v22[ii] >> 28;
      v26 = v43[ii--] & 0xFFFFFFF;
    }
    v43[0] = v23 + (v43[0] & 0xFFFFFFF);
    sub_1019AE40(v37, v43);
    sub_1019A7B0(v43, v47, v37);
    sub_1017BA90((int)v37, (int)v44, (int)v46);
    sub_1019AE40(v46, v37);
    sub_1019AE40(v37, v45);
    sub_1019AE40(v45, v40);
    sub_1019A7B0(v44, v37, v45);
    sub_1017BC40((int)v40, (int)v37, (int)v45);
    v4 = v39;
    for ( jj = 0; jj < 0x10; v40[jj - 1] += 2 * v28 + 536870908 )
      v28 = jj++ != 8;
    v29 = v42 >> 28;
    v41 += v42 >> 28;
    for ( kk = 15; kk != 0; v40[kk + 1] = v32 + v31 )
    {
      v31 = v4[kk] >> 28;
      v32 = v40[kk--] & 0xFFFFFFF;
    }
    v40[0] = v29 + (v40[0] & 0xFFFFFFF);
    sub_1019AAD0(v45, v40, 39081);
    sub_1017BA90((int)v45, (int)v45, (int)v37);
    sub_1019A7B0(v37, v40, v45);
    v3 = --v35;
  }
  while ( v35 >= 0 );
  sub_1017BBC0((int)v44, (int)v46, v6);
  sub_1017BBC0((int)v37, (int)v43, v6);
  sub_1019AE40(v48, v37);
  sub_1019A060(v49, v48);
  sub_1019AE40(v48, v49);
  sub_1019A7B0(v49, v48, v37);
  qmemcpy(v37, v49, sizeof(v37));
  sub_1019A7B0(v47, v44, v37);
  sub_1019A490(a1, v47);
  v33 = ~sub_1019A000(v47, &unk_103912B8);
  sub_10141B90(v47, 0x40u);
  sub_10141B90(v44, 0x40u);
  sub_10141B90(v37, 0x40u);
  sub_10141B90(v46, 0x40u);
  sub_10141B90(v43, 0x40u);
  sub_10141B90(v45, 0x40u);
  sub_10141B90(v40, 0x40u);
  return v33;
}
