int __cdecl sub_101BE020(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v4; // ebp
  int v5; // esi
  bool v7; // zf
  int v8; // edx
  int v11; // ecx
  char v13; // al
  int v14; // ecx
  int i; // ebp
  int v16; // eax
  unsigned int v17; // ecx
  int v18; // ecx
  int v19; // eax
  _BYTE *v20; // edx
  _BYTE *v21; // eax
  int v22; // edi
  int v23; // esi
  char v24; // cl
  int v25; // [esp+8h] [ebp-18h]
  int v26; // [esp+Ch] [ebp-14h]
  int v27; // [esp+10h] [ebp-10h]
  void (__cdecl *v28)(int, int, int); // [esp+14h] [ebp-Ch]
  unsigned int v29; // [esp+18h] [ebp-8h]
  unsigned int v30; // [esp+18h] [ebp-8h]
  int v31; // [esp+1Ch] [ebp-4h]
  unsigned int v32; // [esp+30h] [ebp+10h]
  _BYTE *v33; // [esp+30h] [ebp+10h]
  unsigned __int64 v34; // 0:eax.4,4:ecx.4

  v4 = a4;
  v5 = a1;
  v28 = *(void (__cdecl **)(int, int, int))(a1 + 368);
  v27 = *(_DWORD *)(a1 + 372);
  v34 = *(_QWORD *)(a1 + 56) + a4;
  if ( v34 > 0xFFFFFFFE0LL )
    return -1;
  v7 = *(_DWORD *)(a1 + 364) == 0;
  v8 = *(_DWORD *)(a1 + 360);
  *(_QWORD *)(a1 + 56) = v34;
  v25 = v8;
  if ( !v7 )
  {
    if ( a4 == 0 )
    {
      sub_101BEE00(a1 + 64, a1 + 96);
      *(_DWORD *)(a1 + 364) = 0;
      return 0;
    }
    *(_QWORD *)(a1 + 376) = *(_QWORD *)(a1 + 64);
    v8 = 16;
    *(_QWORD *)(a1 + 384) = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 64) = 0;
    *(_DWORD *)(a1 + 68) = 0;
    *(_DWORD *)(a1 + 72) = 0;
    *(_DWORD *)(a1 + 76) = 0;
    v25 = 16;
    *(_DWORD *)(a1 + 364) = 0;
  }
  v26 = *(unsigned __int8 *)(a1 + 15)
      | ((*(unsigned __int8 *)(a1 + 14) | ((*(unsigned __int8 *)(a1 + 13) | (*(unsigned __int8 *)(a1 + 12) << 8)) << 8)) << 8);
  v11 = v8 & 0xF;
  v31 = v11;
  if ( (v8 & 0xF) != 0 )
  {
    while ( v4 != 0 )
    {
      v13 = *(_BYTE *)a2 ^ *(_BYTE *)(v11 + a1 + 16);
      --v4;
      *(_BYTE *)a3 = v13;
      *(_BYTE *)(v8 + a1 + 376) = v13;
      ++v8;
      ++a3;
      ++a2;
      v11 = ((_BYTE)v11 + 1) & 0xF;
      a4 = v4;
      v31 = v11;
      if ( v11 == 0 )
        goto LABEL_11;
    }
    if ( v11 == 0 )
    {
LABEL_11:
      sub_101BEBC0(a1 + 64, a1 + 96, a1 + 376, v8);
      v8 = 0;
      v25 = 0;
      goto LABEL_12;
    }
    *(_DWORD *)(a1 + 360) = v8;
    return 0;
  }
  else
  {
LABEL_12:
    if ( v4 >= 0x10 && v8 != 0 )
    {
      sub_101BEBC0(a1 + 64, a1 + 96, a1 + 376, v8);
      v25 = 0;
    }
    if ( v4 >= 0xC00 )
    {
      v14 = a1 + 16;
      v29 = v4 / 0xC00;
      do
      {
        for ( i = 192; i != 0; --i )
        {
          v28(a1, v14, v27);
          *(_BYTE *)(a1 + 12) = (unsigned int)(v26 + 1) >> 24;
          *(_BYTE *)(a1 + 15) = v26 + 1;
          *(_BYTE *)(a1 + 13) = (unsigned int)(v26 + 1) >> 16;
          *(_BYTE *)(a1 + 14) = (unsigned __int16)++v26 >> 8;
          v14 = a1 + 16;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 16) ^ *(_DWORD *)a2;
          *(_DWORD *)(a3 + 4) = *(_DWORD *)(a1 + 20) ^ *(_DWORD *)(a2 + 4);
          a3 += 16;
          *(_DWORD *)(a3 - 8) = *(_DWORD *)(a1 + 24) ^ *(_DWORD *)(a2 + 8);
          v16 = *(_DWORD *)(a1 + 28) ^ *(_DWORD *)(a2 + 12);
          a2 += 16;
          *(_DWORD *)(a3 - 4) = v16;
        }
        sub_101BEBC0(a1 + 64, a1 + 96, a3 - 3072, 3072);
        v4 = a4 - 3072;
        v7 = v29-- == 1;
        a4 -= 3072;
        v14 = a1 + 16;
      }
      while ( !v7 );
    }
    v17 = v4 & 0xFFFFFFF0;
    v30 = v4 & 0xFFFFFFF0;
    if ( (v4 & 0xFFFFFFF0) != 0 )
    {
      if ( v4 >= 0x10 )
      {
        v18 = a1 + 16;
        v32 = v4 >> 4;
        do
        {
          v28(a1, v18, v27);
          *(_BYTE *)(a1 + 12) = (unsigned int)(v26 + 1) >> 24;
          *(_BYTE *)(a1 + 15) = v26 + 1;
          *(_BYTE *)(a1 + 13) = (unsigned int)(v26 + 1) >> 16;
          *(_BYTE *)(a1 + 14) = (unsigned __int16)++v26 >> 8;
          v18 = a1 + 16;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 16) ^ *(_DWORD *)a2;
          *(_DWORD *)(a3 + 4) = *(_DWORD *)(a1 + 20) ^ *(_DWORD *)(a2 + 4);
          a3 += 16;
          *(_DWORD *)(a3 - 8) = *(_DWORD *)(a1 + 24) ^ *(_DWORD *)(a2 + 8);
          v19 = *(_DWORD *)(a1 + 28) ^ *(_DWORD *)(a2 + 12);
          a2 += 16;
          *(_DWORD *)(a3 - 4) = v19;
          v4 -= 16;
          --v32;
        }
        while ( v32 != 0 );
        v17 = v30;
      }
      sub_101BEBC0(a1 + 64, a1 + 96, a3 - v17, v17);
    }
    if ( v4 != 0 )
    {
      v28(a1, a1 + 16, v27);
      *(_BYTE *)(a1 + 12) = (unsigned int)(v26 + 1) >> 24;
      *(_BYTE *)(a1 + 13) = (unsigned int)(v26 + 1) >> 16;
      *(_BYTE *)(a1 + 14) = (unsigned __int16)(v26 + 1) >> 8;
      v20 = (_BYTE *)(v31 + a3);
      v21 = (_BYTE *)(a1 + v31 + 16);
      v22 = a2 - a3;
      *(_BYTE *)(a1 + 15) = v26 + 1;
      v23 = v25;
      v33 = v21;
      do
      {
        v24 = *v21 ^ v20[v22];
        *v20 = v24;
        *(_BYTE *)(a1 + 376 + v23) = v24;
        v21 = v33 + 1;
        ++v23;
        ++v33;
        ++v20;
        --v4;
      }
      while ( v4 != 0 );
      v25 = v23;
      v5 = a1;
    }
    *(_DWORD *)(v5 + 360) = v25;
    return 0;
  }
}
