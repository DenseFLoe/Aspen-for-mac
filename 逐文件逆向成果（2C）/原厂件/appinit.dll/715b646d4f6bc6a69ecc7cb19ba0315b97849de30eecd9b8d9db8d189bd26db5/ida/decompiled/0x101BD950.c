int __cdecl sub_101BD950(int a1, char *a2, int a3, unsigned int a4)
{
  unsigned int v4; // edx
  bool v6; // zf
  int v7; // eax
  int v9; // ebx
  int v10; // eax
  int v12; // ecx
  char v14; // cl
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  unsigned int v19; // edx
  int v20; // ebx
  _BYTE *v21; // eax
  int v22; // ebx
  char *v23; // edi
  _BYTE *v24; // esi
  char v25; // cl
  int v26; // [esp+4h] [ebp-18h]
  int v27; // [esp+8h] [ebp-14h]
  int v28; // [esp+Ch] [ebp-10h]
  void (__cdecl *v29)(int, int, int); // [esp+10h] [ebp-Ch]
  int v30; // [esp+14h] [ebp-8h]
  unsigned int v31; // [esp+18h] [ebp-4h]
  unsigned int v32; // [esp+18h] [ebp-4h]
  _BYTE *v33; // [esp+18h] [ebp-4h]
  unsigned __int64 v34; // 0:eax.4,4:ecx.4

  v4 = a4;
  v29 = *(void (__cdecl **)(int, int, int))(a1 + 368);
  v28 = *(_DWORD *)(a1 + 372);
  v34 = *(_QWORD *)(a1 + 56) + a4;
  if ( v34 > 0xFFFFFFFE0LL )
    return -1;
  v6 = *(_DWORD *)(a1 + 364) == 0;
  *(_DWORD *)(a1 + 56) = v34;
  v7 = *(_DWORD *)(a1 + 360);
  *(_DWORD *)(a1 + 60) = HIDWORD(v34);
  v26 = v7;
  if ( !v6 )
  {
    if ( a4 == 0 )
    {
      sub_101BEE00(a1 + 64, a1 + 96);
      *(_DWORD *)(a1 + 364) = 0;
      return 0;
    }
    *(_QWORD *)(a1 + 376) = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(a1 + 384) = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 64) = 0;
    *(_DWORD *)(a1 + 68) = 0;
    *(_DWORD *)(a1 + 72) = 0;
    *(_DWORD *)(a1 + 76) = 0;
    v26 = 16;
    *(_DWORD *)(a1 + 364) = 0;
  }
  v9 = *(unsigned __int8 *)(a1 + 15)
     | ((*(unsigned __int8 *)(a1 + 14) | ((*(unsigned __int8 *)(a1 + 13) | (*(unsigned __int8 *)(a1 + 12) << 8)) << 8)) << 8);
  v10 = v26;
  v12 = v26 & 0xF;
  v27 = v12;
  if ( (v26 & 0xF) != 0 )
  {
    while ( v4 != 0 )
    {
      v14 = *a2;
      *(_BYTE *)(v10 + a1 + 376) = *a2;
      --v4;
      *(_BYTE *)a3 = v14 ^ *(_BYTE *)(v27 + a1 + 16);
      v10 = v26 + 1;
      ++a3;
      ++a2;
      v12 = ((_BYTE)v27 + 1) & 0xF;
      ++v26;
      a4 = v4;
      v27 = v12;
      if ( v12 == 0 )
        goto LABEL_11;
    }
    if ( v12 == 0 )
    {
LABEL_11:
      sub_101BEBC0(a1 + 64, a1 + 96, a1 + 376, v10);
      v4 = a4;
      v10 = 0;
      v26 = 0;
      goto LABEL_12;
    }
    *(_DWORD *)(a1 + 360) = v10;
    return 0;
  }
  else
  {
LABEL_12:
    if ( v4 >= 0x10 && v10 != 0 )
    {
      sub_101BEBC0(a1 + 64, a1 + 96, a1 + 376, v10);
      v4 = a4;
      v26 = 0;
    }
    if ( v4 >= 0xC00 )
    {
      v15 = a1 + 96;
      v31 = v4 / 0xC00;
      do
      {
        sub_101BEBC0(a1 + 64, v15, a2, 3072);
        v30 = 192;
        do
        {
          v29(a1, a1 + 16, v28);
          ++v9;
          *(_BYTE *)(a1 + 12) = HIBYTE(v9);
          *(_BYTE *)(a1 + 15) = v9;
          *(_BYTE *)(a1 + 13) = BYTE2(v9);
          *(_BYTE *)(a1 + 14) = BYTE1(v9);
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 16) ^ *(_DWORD *)a2;
          a3 += 16;
          *(_DWORD *)(a3 - 12) = *(_DWORD *)(a1 + 20) ^ *((_DWORD *)a2 + 1);
          v16 = *(_DWORD *)(a1 + 24) ^ *((_DWORD *)a2 + 2);
          a2 += 16;
          *(_DWORD *)(a3 - 8) = v16;
          v6 = v30-- == 1;
          *(_DWORD *)(a3 - 4) = *(_DWORD *)(a1 + 28) ^ *((_DWORD *)a2 - 1);
        }
        while ( !v6 );
        v4 = a4 - 3072;
        v6 = v31-- == 1;
        a4 -= 3072;
        v15 = a1 + 96;
      }
      while ( !v6 );
    }
    if ( (v4 & 0xFFFFFFF0) != 0 )
    {
      sub_101BEBC0(a1 + 64, a1 + 96, a2, v4 & 0xFFFFFFF0);
      v4 = a4;
      if ( a4 >= 0x10 )
      {
        v17 = a1 + 16;
        v32 = a4 >> 4;
        do
        {
          v29(a1, v17, v28);
          ++v9;
          *(_BYTE *)(a1 + 12) = HIBYTE(v9);
          *(_BYTE *)(a1 + 15) = v9;
          *(_BYTE *)(a1 + 13) = BYTE2(v9);
          *(_BYTE *)(a1 + 14) = BYTE1(v9);
          v4 = a4 - 16;
          *(_DWORD *)a3 = *(_DWORD *)(a1 + 16) ^ *(_DWORD *)a2;
          *(_DWORD *)(a3 + 4) = *(_DWORD *)(a1 + 20) ^ *((_DWORD *)a2 + 1);
          a3 += 16;
          *(_DWORD *)(a3 - 8) = *(_DWORD *)(a1 + 24) ^ *((_DWORD *)a2 + 2);
          v18 = *(_DWORD *)(a1 + 28) ^ *((_DWORD *)a2 + 3);
          a2 += 16;
          v6 = v32-- == 1;
          *(_DWORD *)(a3 - 4) = v18;
          a4 -= 16;
          v17 = a1 + 16;
        }
        while ( !v6 );
      }
    }
    if ( v4 != 0 )
    {
      v29(a1, a1 + 16, v28);
      v19 = a4;
      v20 = v9 + 1;
      *(_BYTE *)(a1 + 12) = HIBYTE(v20);
      *(_BYTE *)(a1 + 13) = BYTE2(v20);
      *(_BYTE *)(a1 + 14) = BYTE1(v20);
      v21 = (_BYTE *)(v27 + a1 + 16);
      *(_BYTE *)(a1 + 15) = v20;
      v22 = v26;
      v23 = &a2[-a3];
      v24 = (_BYTE *)(v27 + a3);
      v33 = v21;
      do
      {
        v25 = v24[(_DWORD)v23];
        *(_BYTE *)(v22 + a1 + 376) = v25;
        *v24 = v25 ^ *v21;
        v21 = v33 + 1;
        ++v22;
        ++v33;
        ++v24;
        --v19;
      }
      while ( v19 != 0 );
      *(_DWORD *)(a1 + 360) = v22;
      return 0;
    }
    else
    {
      *(_DWORD *)(a1 + 360) = v26;
      return 0;
    }
  }
}
