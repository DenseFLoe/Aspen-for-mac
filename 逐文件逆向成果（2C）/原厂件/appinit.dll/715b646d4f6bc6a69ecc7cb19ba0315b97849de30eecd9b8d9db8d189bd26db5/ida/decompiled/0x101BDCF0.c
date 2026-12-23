int __cdecl sub_101BDCF0(
        int a1,
        _BYTE *a2,
        _BYTE *a3,
        unsigned int a4,
        void (__cdecl *a5)(_BYTE *, _BYTE *, int, int, int))
{
  unsigned int v5; // ebx
  int v6; // esi
  bool v8; // zf
  int v9; // ebp
  _BYTE *v11; // edi
  int v12; // eax
  _BYTE *v13; // edx
  char v14; // cl
  _BYTE *v15; // ebp
  int v16; // ecx
  unsigned int v17; // edi
  int v18; // ecx
  _BYTE *v19; // edx
  _BYTE *v20; // edi
  int v21; // eax
  _BYTE *v22; // esi
  char v23; // cl
  _BYTE *v24; // [esp+8h] [ebp-14h]
  unsigned int v25; // [esp+8h] [ebp-14h]
  int v26; // [esp+Ch] [ebp-10h]
  int v27; // [esp+10h] [ebp-Ch]
  unsigned int v28; // [esp+10h] [ebp-Ch]
  int v29; // [esp+14h] [ebp-8h]
  int v30; // [esp+18h] [ebp-4h]
  _BYTE *v31; // [esp+2Ch] [ebp+10h]
  unsigned __int64 v32; // 0:eax.4,4:ecx.4

  v5 = a4;
  v6 = a1;
  v29 = *(_DWORD *)(a1 + 372);
  v32 = *(_QWORD *)(a1 + 56) + a4;
  if ( v32 > 0xFFFFFFFE0LL )
    return -1;
  v8 = *(_DWORD *)(a1 + 364) == 0;
  v9 = *(_DWORD *)(a1 + 360);
  *(_QWORD *)(a1 + 56) = v32;
  v27 = v9;
  if ( !v8 )
  {
    if ( a4 == 0 )
    {
      sub_101BEE00(a1 + 64, a1 + 96);
      *(_DWORD *)(a1 + 364) = 0;
      return 0;
    }
    *(_QWORD *)(a1 + 376) = *(_QWORD *)(a1 + 64);
    v9 = 16;
    *(_QWORD *)(a1 + 384) = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 64) = 0;
    *(_DWORD *)(a1 + 68) = 0;
    *(_DWORD *)(a1 + 72) = 0;
    *(_DWORD *)(a1 + 76) = 0;
    v27 = 16;
    *(_DWORD *)(a1 + 364) = 0;
  }
  v11 = a2;
  v12 = v9 & 0xF;
  v26 = *(unsigned __int8 *)(a1 + 15)
      | ((*(unsigned __int8 *)(a1 + 14) | ((*(unsigned __int8 *)(a1 + 13) | (*(unsigned __int8 *)(a1 + 12) << 8)) << 8)) << 8);
  v30 = v12;
  v24 = a2;
  if ( (v9 & 0xF) != 0 )
  {
    v13 = a3;
    v31 = a3;
    while ( v5 != 0 )
    {
      v14 = *v11;
      *(_BYTE *)(a1 + v9 + 376) = *v11;
      *v13++ = v14 ^ *(_BYTE *)(v12 + a1 + 16);
      ++v11;
      ++v9;
      --v5;
      v12 = ((_BYTE)v30 + 1) & 0xF;
      v31 = v13;
      v24 = v11;
      v30 = v12;
      if ( v12 == 0 )
        goto LABEL_12;
    }
    if ( v12 != 0 )
      goto LABEL_27;
LABEL_12:
    sub_101BEBC0(a1 + 64, a1 + 96, a1 + 376, v9);
    v9 = 0;
    v27 = 0;
  }
  else
  {
    v31 = a3;
  }
  if ( v5 >= 0x10 && v9 != 0 )
  {
    sub_101BEBC0(a1 + 64, a1 + 96, a1 + 376, v9);
    v9 = 0;
    v27 = 0;
  }
  if ( v5 >= 0xC00 )
  {
    v15 = v31;
    v16 = a1 + 96;
    v25 = v5 / 0xC00;
    do
    {
      sub_101BEBC0(a1 + 64, v16, v11, 3072);
      a5(v11, v15, 192, v29, a1);
      *(_BYTE *)(a1 + 12) = (unsigned int)(v26 + 192) >> 24;
      *(_BYTE *)(a1 + 13) = (unsigned int)(v26 + 192) >> 16;
      v15 += 3072;
      v11 += 3072;
      v5 -= 3072;
      v8 = v25-- == 1;
      v26 += 192;
      *(_BYTE *)(a1 + 15) = v26;
      *(_BYTE *)(a1 + 14) = BYTE1(v26);
      v16 = a1 + 96;
    }
    while ( !v8 );
    v31 = v15;
    v9 = v27;
    v24 = v11;
  }
  v28 = v5 & 0xFFFFFFF0;
  if ( (v5 & 0xFFFFFFF0) != 0 )
  {
    v17 = (v5 & 0xFFFFFFF0) >> 4;
    sub_101BEBC0(a1 + 64, a1 + 96, v24, v5 & 0xFFFFFFF0);
    a5(v24, v31, v17, v29, a1);
    v18 = v17 + v26;
    *(_BYTE *)(a1 + 12) = (v17 + v26) >> 24;
    *(_BYTE *)(a1 + 13) = (v17 + v26) >> 16;
    *(_BYTE *)(a1 + 14) = (unsigned __int16)(v17 + v26) >> 8;
    v31 += v28;
    v11 = &v24[v28];
    v26 = v18;
    *(_BYTE *)(a1 + 15) = v18;
    v5 -= v28;
  }
  if ( v5 != 0 )
  {
    (*(void (__cdecl **)(int, int, int))(a1 + 368))(a1, a1 + 16, v29);
    *(_BYTE *)(a1 + 12) = (unsigned int)(v26 + 1) >> 24;
    *(_BYTE *)(a1 + 13) = (unsigned int)(v26 + 1) >> 16;
    *(_BYTE *)(a1 + 15) = v26 + 1;
    *(_BYTE *)(a1 + 14) = (unsigned __int16)(v26 + 1) >> 8;
    v19 = &v31[v30];
    v20 = (_BYTE *)(v11 - v31);
    v21 = a1 + 376;
    v22 = (_BYTE *)(a1 + v30 + 16);
    do
    {
      v23 = v19[(_DWORD)v20];
      *(_BYTE *)(v21 + v9) = v23;
      *v19 = v23 ^ *v22;
      v21 = a1 + 376;
      ++v9;
      ++v22;
      ++v19;
      --v5;
    }
    while ( v5 != 0 );
    v6 = a1;
  }
LABEL_27:
  *(_DWORD *)(v6 + 360) = v9;
  return 0;
}
