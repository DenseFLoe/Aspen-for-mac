__int16 __stdcall sub_1009CD40(
        int a1,
        __int16 a2,
        unsigned __int16 a3,
        _BYTE *a4,
        unsigned __int16 a5,
        unsigned int *a6,
        int *a7,
        int a8,
        void *a9,
        size_t Size,
        int *a11)
{
  int v11; // ebx
  unsigned int v13; // ebp
  int v14; // esi
  unsigned int v15; // eax
  unsigned int v16; // edx
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // dx
  unsigned int v20; // eax
  int j; // ecx
  int v22; // ebx
  unsigned __int16 v23; // cx
  char *v24; // eax
  unsigned int i; // ecx
  char v26; // bl
  char *v27; // eax
  char v28; // bl
  char v29; // bl
  char v30; // bl
  int v31; // esi
  int v32; // edi
  unsigned int v33; // eax
  int v34; // [esp+20h] [ebp-A0h]
  _DWORD v35[14]; // [esp+24h] [ebp-9Ch] BYREF
  int v36[4]; // [esp+5Ch] [ebp-64h] BYREF
  int v37[20]; // [esp+6Ch] [ebp-54h] BYREF

  v11 = a8;
  v34 = a8;
  memset(v35, 0, sizeof(v35));
  if ( a9 == nullptr || a8 == 0 || a11 == nullptr || a6 == nullptr || a7 == nullptr || Size == 0 || a4 == nullptr )
    return 16;
  if ( a5 > 0x38u )
    return 20;
  sub_10097420(a4, (int)v35, a5);
  v13 = a5;
  v14 = a5 & 3;
  if ( (a5 & 3) != 0 )
  {
    v15 = 0;
    v16 = a5;
    do
    {
      if ( v16 < 0x38 )
        *((_BYTE *)v35 + v15 + a5) = -91;
      ++v15;
      ++v16;
    }
    while ( v15 < 4 - v14 );
    v11 = v34;
    v13 = 4 - v14 + a5;
  }
  memset(a9, 0, Size);
  sub_100B8A60(v11, v36);
  if ( a1 != 5 )
  {
    if ( a1 == 7 )
    {
      if ( a2 != 0 )
      {
        v17 = a2 - 1;
        if ( a2 == 64 )
          v23 = 63;
        else
          v23 = a2 - 17;
      }
      else
      {
        v17 = 63;
        v23 = 63;
      }
      v19 = a3;
      if ( a3 > v23 )
        goto LABEL_25;
      v37[0] = v35[0];
      v24 = (char *)&v35[1];
      for ( i = v13; i > 4; *((_BYTE *)v37 + i + 3) = v30 )
      {
        v26 = *v24;
        i -= 4;
        v27 = v24 + 1;
        *((_BYTE *)v37 + i) = v26;
        v28 = *v27++;
        *((_BYTE *)v37 + i + 1) = v28;
        v29 = *v27++;
        *((_BYTE *)v37 + i + 2) = v29;
        v30 = *v27;
        v24 = v27 + 1;
      }
      v31 = LOBYTE(v35[0]) | ((BYTE1(v35[0]) | (HIWORD(v35[0]) << 8)) << 8);
      v32 = (v13 > 4) + 18;
      v33 = v13;
      if ( a3 > 0xFFu )
      {
        v32 = 39;
        *((_BYTE *)v37 + v13) = HIBYTE(a3);
        *((_BYTE *)v37 + v13 + 1) = 0;
        v33 = v13 + 2;
      }
      sub_100B8F30(v32, a3, v37, v33, v36, a9, Size);
      *a6 = v13;
      *a7 = v31;
      *a11 = v32;
      return 0;
    }
    return 16;
  }
  if ( a2 != 0 )
  {
    v17 = a2 - 1;
    if ( a2 == 64 )
      v18 = 63;
    else
      v18 = a2 - 17;
  }
  else
  {
    v17 = 63;
    v18 = 63;
  }
  v19 = a3;
  if ( a3 > v18 )
  {
LABEL_25:
    if ( v19 <= v17 || v19 >= 0x70u && v19 <= 0x7Fu )
      return 4;
    else
      return 5;
  }
  v37[0] = v35[0];
  v20 = v13 >> 2;
  for ( j = 1; v20 > 1; ++j )
  {
    v22 = v35[--v20];
    v37[j] = v22;
  }
  sub_1009B070(22, a3, (char *)v37, 4 * j, (int)v36, (char *)a9, Size);
  *a6 = v13;
  *a11 = 19661334;
  return 0;
}
