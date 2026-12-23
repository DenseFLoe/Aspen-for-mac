__int64 __fastcall sub_180076FF0(_BYTE *a1)
{
  int v2; // ebx
  int v3; // ecx
  __int64 v5; // rax
  unsigned int v7; // esi
  void *v8; // rsi
  _OWORD *v9; // rcx
  _OWORD *v10; // rdx
  __int64 i; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int64 v21; // rax
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  unsigned int v26; // edi
  void *v27; // rsi
  int v28; // [rsp+60h] [rbp-1128h] BYREF
  void *Src; // [rsp+68h] [rbp-1120h] BYREF
  void *Block; // [rsp+70h] [rbp-1118h] BYREF
  _BYTE v31[4336]; // [rsp+80h] [rbp-1108h] BYREF

  v2 = 0;
  v3 = sub_180069CB0();
  v28 = v3;
  if ( v3 == -1 )
  {
    if ( (unsigned int)sub_1800AA190(&v28) != 0 )
      return 1;
    v3 = v28;
    v2 = 1;
  }
  v5 = -1;
  while ( a1[++v5] != 0 )
    ;
  v7 = sub_1800CFC80(v3, (_DWORD)a1, 0, (int)v5 + 1, (__int64)&Src);
  if ( v7 != 0 )
  {
    if ( v2 == 1 )
      sub_1800AA230(&v28);
    return v7;
  }
  v8 = Src;
  v9 = v31;
  v10 = Src;
  if ( (((unsigned __int8)v31 | (unsigned __int8)Src) & 0xF) != 0 )
  {
    memmove(v31, Src, 0x10E8u);
  }
  else
  {
    for ( i = 33; i != 0; --i )
    {
      v12 = *v10;
      v13 = v10[1];
      v9 += 8;
      v10 += 8;
      *(v9 - 8) = v12;
      v14 = *(v10 - 6);
      *(v9 - 7) = v13;
      v15 = *(v10 - 5);
      *(v9 - 6) = v14;
      v16 = *(v10 - 4);
      *(v9 - 5) = v15;
      v17 = *(v10 - 3);
      *(v9 - 4) = v16;
      v18 = *(v10 - 2);
      *(v9 - 3) = v17;
      v19 = *(v10 - 1);
      *(v9 - 2) = v18;
      *(v9 - 1) = v19;
    }
    v20 = v10[1];
    v21 = *((_QWORD *)v10 + 12);
    *v9 = *v10;
    v22 = v10[2];
    v9[1] = v20;
    v23 = v10[3];
    v9[2] = v22;
    v24 = v10[4];
    v9[3] = v23;
    v25 = v10[5];
    v9[4] = v24;
    v9[5] = v25;
    *((_QWORD *)v9 + 12) = v21;
  }
  free(v8);
  Src = nullptr;
  sub_180062C60(a1);
  v26 = sub_1800772D0(v31, &Block);
  if ( v26 != 0 )
    goto LABEL_19;
  v27 = Block;
  v26 = sub_18005D060(Block, 0, 0, 0, 0, -1, -1, 0, 0, 0, nullptr);
  if ( v26 != 0 )
  {
    free(v27);
LABEL_19:
    if ( v2 == 1 )
      sub_1800AA230(&v28);
    return v26;
  }
  free(v27);
  if ( v2 == 1 )
    sub_1800AA230(&v28);
  return 0;
}
