__int16 __cdecl sub_100B9B60(int a1, char a2, char a3, char *a4, unsigned int a5, int a6, size_t Size, _DWORD *a8)
{
  __int16 result; // ax
  bool v10; // cf
  char v11; // dl
  char v12; // al
  char v13; // cl
  char v14; // dl
  unsigned int i; // eax
  char v16; // dl
  char v17; // dl
  unsigned int j; // eax
  char v19; // cl
  char v20; // cl
  unsigned int k; // eax
  char v22; // dl
  char v23; // dl
  int v24; // edi
  __int16 v25; // si
  unsigned __int16 v26; // bx
  size_t v27; // esi
  _BYTE *v28; // eax
  int v29; // edx
  unsigned int v30; // ecx
  _BYTE *v31; // edi
  int v32; // [esp+10h] [ebp-114h] BYREF
  int v33; // [esp+14h] [ebp-110h] BYREF
  _DWORD *v34; // [esp+18h] [ebp-10Ch] BYREF
  _DWORD v35[22]; // [esp+1Ch] [ebp-108h] BYREF
  int Val; // [esp+74h] [ebp-B0h]
  _DWORD v37[22]; // [esp+78h] [ebp-ACh] BYREF
  _BYTE v38[80]; // [esp+D0h] [ebp-54h] BYREF

  Val = a6;
  v34 = a8;
  v32 = 0;
  memset(v35, 0, sizeof(v35));
  memset(v38, 0, sizeof(v38));
  *a8 = 0;
  if ( a5 > 0x3A )
    return 7440;
  if ( a5 == 0 )
    a4 = v38;
  v35[0] = *(_DWORD *)(a1 + 44);
  v33 = 0;
  memset(v37, 0, sizeof(v37));
  v37[0] = v35[0];
  result = sub_100B8B80(2228244, (int)v37, 88, (int)v37, 0, (int)&v33);
  if ( (_BYTE)result == 0 )
  {
    v10 = (*(_BYTE *)a1 & 0x10) != 0;
    v35[1] = 72;
    LOBYTE(v35[2]) = 7;
    v33 = v10 ? 2228256 : 2228236;
    sub_100B8900((_BYTE *)&v35[3] + 2, 2u);
    v11 = *a4;
    LOBYTE(v35[4]) = a2;
    v12 = a4[1];
    BYTE1(v35[4]) = a3;
    v13 = a4[2];
    BYTE2(v35[4]) = v11;
    v14 = a4[3];
    HIBYTE(v35[4]) = v12;
    LOBYTE(v35[5]) = v13;
    BYTE1(v35[5]) = v14;
    sub_100B8900((_BYTE *)&v35[5] + 2, 2u);
    if ( a5 <= 4 )
    {
      sub_100B8900(&v35[6], 0x35u);
    }
    else
    {
      memmove(&v35[6], a4 + 4, a5 - 4);
      if ( (int)(57 - a5) > 0 )
        sub_100B8900((_BYTE *)&v35[5] + a5, 57 - a5);
    }
    if ( a5 <= 4 )
      BYTE1(v35[19]) = 0;
    else
      BYTE1(v35[19]) = a5 - 4;
    HIWORD(v35[19]) = HIWORD(v35[5]);
    sub_100B8100(*(_DWORD *)(a1 + 48), &v35[16]);
    for ( i = 0; i < 4; ++i )
    {
      v16 = BYTE1(v35[i + 12]);
      LOBYTE(v35[i + 16]) ^= LOBYTE(v35[i + 12]);
      BYTE1(v35[i + 16]) ^= v16;
      v17 = HIBYTE(v35[i + 12]);
      BYTE2(v35[i + 16]) ^= BYTE2(v35[i + 12]);
      HIBYTE(v35[i + 16]) ^= v17;
    }
    sub_100B8100(*(_DWORD *)(a1 + 48), &v35[12]);
    for ( j = 0; j < 4; ++j )
    {
      v19 = BYTE1(v35[j + 8]);
      LOBYTE(v35[j + 12]) ^= LOBYTE(v35[j + 8]);
      BYTE1(v35[j + 12]) ^= v19;
      v20 = HIBYTE(v35[j + 8]);
      BYTE2(v35[j + 12]) ^= BYTE2(v35[j + 8]);
      HIBYTE(v35[j + 12]) ^= v20;
    }
    sub_100B8100(*(_DWORD *)(a1 + 48), &v35[8]);
    for ( k = 0; k < 4; ++k )
    {
      v22 = BYTE1(v35[k + 4]);
      LOBYTE(v35[k + 8]) ^= LOBYTE(v35[k + 4]);
      BYTE1(v35[k + 8]) ^= v22;
      v23 = HIBYTE(v35[k + 4]);
      BYTE2(v35[k + 8]) ^= BYTE2(v35[k + 4]);
      HIBYTE(v35[k + 8]) ^= v23;
    }
    sub_100B8100(*(_DWORD *)(a1 + 48), &v35[4]);
    sub_100F3EE0(&v35[2]);
    v24 = Val;
    if ( Val == 0 )
    {
      v25 = sub_100B8B80(v33, (int)v35, 88, 0, 0, (int)&v32);
      memset(v37, 0, sizeof(v37));
      v37[0] = *(_DWORD *)(a1 + 44);
      sub_100B8B80(2228248, (int)v37, 88, (int)v37, 0, (int)&v34);
      return v25;
    }
    v26 = sub_100B8B80(v33, (int)v35, 88, (int)v38, 72, (int)&v32);
    if ( (_BYTE)v26 == 0 )
    {
      if ( v32 != 72 )
      {
        memset(v37, 0, sizeof(v37));
        v37[0] = *(_DWORD *)(a1 + 44);
        sub_100B8B80(2228248, (int)v37, 88, (int)v37, 0, (int)&v34);
        return 7437;
      }
      v26 = sub_100B8C90(v38, *(_DWORD *)(a1 + 48));
      v33 = v26;
      if ( (_BYTE)v26 == 0 )
      {
        v27 = Size;
        *v34 = Size;
        v28 = (_BYTE *)v24;
        v29 = v24;
        v30 = 0;
        v31 = &v38[-v24 + 2];
        do
        {
          if ( v27 == 0 )
            break;
          *v28 = v28[(_DWORD)v31];
          ++v30;
          ++v28;
          --v27;
        }
        while ( v30 < 4 );
        memmove((void *)(v29 + 4), &v38[8], v27);
        v26 = v33;
      }
    }
    memset(v37, 0, sizeof(v37));
    v37[0] = *(_DWORD *)(a1 + 44);
    sub_100B8B80(2228248, (int)v37, 88, (int)v37, 0, (int)&v34);
    return v26;
  }
  return result;
}
