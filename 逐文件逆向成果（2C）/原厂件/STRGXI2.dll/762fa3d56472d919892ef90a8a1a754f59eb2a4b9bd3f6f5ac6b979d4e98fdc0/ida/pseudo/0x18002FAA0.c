__int64 __fastcall sub_18002FAA0(char *a1, int a2, char *a3, __int64 a4)
{
  int v6; // esi
  __int64 v8; // r11
  __int64 v9; // r13
  char v10; // al
  char v11; // al
  int v12; // r10d
  char v13; // al
  char v14; // bp
  unsigned int v15; // r14d
  int v16; // r8d
  char v17; // al
  int v18; // edx
  char v19; // r12
  _BYTE *v20; // r15
  char v21; // al
  signed int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // edx
  unsigned int v25; // edx
  char *v26; // rcx
  int v27; // edx
  int v28; // r9d
  _BYTE *i; // rax
  int v30; // edx
  int v31; // eax
  __int64 v32; // rcx
  char v33; // al
  int v34; // eax
  int v36; // [rsp+20h] [rbp-468h]
  _BYTE v38[24]; // [rsp+28h] [rbp-460h] BYREF
  _BYTE v39[1024]; // [rsp+40h] [rbp-448h] BYREF

  v6 = a2;
  memset(v39, 0, sizeof(v39));
  if ( a1 == nullptr || v6 <= 0 )
    return 0xFFFFFFFFLL;
  v8 = 0;
  v9 = a4 - 8;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_4:
      v10 = *a3;
      if ( *a3 != 37 )
      {
        while ( 1 )
        {
          ++a3;
          if ( v10 == 0 )
            break;
          if ( --v6 < 0 )
            goto LABEL_81;
          *a1 = v10;
          v10 = *a3;
          ++a1;
          if ( *a3 == 37 )
            goto LABEL_8;
        }
        *a1 = 0;
        return (unsigned int)(a2 - v6 - 1);
      }
LABEL_8:
      v11 = *++a3;
      if ( v11 != 37 )
        break;
      if ( --v6 < 0 )
        goto LABEL_81;
      *a1++ = 37;
    }
    v12 = v8;
    LOBYTE(v12) = v11 == 45;
    v36 = v12;
    if ( v12 != 0 )
      ++a3;
    v13 = *a3;
    v14 = 32;
    v15 = v8;
    if ( *a3 == 48 )
      v14 = 48;
    if ( v13 == 42 )
    {
      v15 = *(_DWORD *)(v9 + 8);
      v9 += 8;
      ++a3;
    }
    else if ( v13 >= 48 )
    {
      do
      {
        if ( v13 > 57 )
          break;
        ++a3;
        v15 = v13 + 2 * (5 * v15 - 24);
        v13 = *a3;
      }
      while ( *a3 >= 48 );
    }
    v16 = v8;
    if ( *a3 == 46 )
    {
      v17 = *++a3;
      if ( v17 == 42 )
      {
        v16 = *(_DWORD *)(v9 + 8);
        v9 += 8;
        ++a3;
      }
      else if ( v17 >= 48 )
      {
        do
        {
          if ( v17 > 57 )
            break;
          ++a3;
          v16 = v17 + 2 * (5 * v16 - 24);
          v17 = *a3;
        }
        while ( *a3 >= 48 );
      }
    }
    if ( *a3 == 108 )
      ++a3;
    v18 = *a3++;
    if ( v18 == 0 )
    {
      if ( --v6 < 0 )
        goto LABEL_81;
      *(_WORD *)a1 = 37;
      return (unsigned int)(a2 - v6 - 1);
    }
    v19 = 0;
    v20 = v39;
    switch ( v18 )
    {
      case 'D':
      case 'd':
        v22 = *(_DWORD *)(v9 + 8);
        v9 += 8;
        if ( v22 < 0 )
        {
          v19 = 45;
          v22 = -v22;
        }
        sub_18002F820(v38, 20, v22, v39);
        v12 = v36;
        v8 = 0;
        v16 = 0;
        break;
      case 'H':
      case 'h':
        v26 = *(char **)(v9 + 8);
        v27 = *(_DWORD *)(v9 + 16);
        v9 += 16;
        sub_18002FA40(v26, v27, v39);
        v12 = v36;
        v16 = v8;
        break;
      case 'O':
      case 'o':
        v24 = *(_DWORD *)(v9 + 8);
        v9 += 8;
        sub_18002F8E0((__int64)v38, v24, v39);
        v12 = v36;
        v8 = 0;
        v16 = 0;
        break;
      case 'U':
      case 'u':
        v23 = *(_DWORD *)(v9 + 8);
        v9 += 8;
        sub_18002F820(v38, 20, v23, v39);
        v12 = v36;
        v8 = 0;
        v16 = 0;
        break;
      case 'X':
      case 'x':
        v25 = *(_DWORD *)(v9 + 8);
        v9 += 8;
        sub_18002F960(v38, v25, v39);
        v12 = v36;
        v16 = v8;
        break;
      case 'c':
        v21 = *(_BYTE *)(v9 + 8);
        v9 += 8;
        v39[1] = 0;
        v16 = v8;
        v14 = 32;
        v39[0] = v21;
        break;
      case 's':
        v20 = *(_BYTE **)(v9 + 8);
        v9 += 8;
        v14 = 32;
        break;
      default:
        if ( --v6 < 0 )
          goto LABEL_81;
        *a1++ = v18;
        break;
    }
    v28 = v8;
    if ( v20 != nullptr )
    {
      for ( i = v20; *i != 0; ++i )
        ++v28;
    }
    v30 = v8;
    if ( v15 > 0x400 )
      v15 = v8;
    if ( (unsigned int)v16 > 0x400 )
      v16 = v8;
    if ( v16 != 0 )
    {
      if ( v28 > v16 )
        v28 = v16;
      if ( v15 == 0 )
        goto LABEL_57;
    }
    else if ( v15 == 0 )
    {
      if ( v19 != 45 )
        goto LABEL_62;
      goto LABEL_59;
    }
    v30 = v15 - v28;
LABEL_57:
    if ( v19 == 45 )
    {
      --v30;
LABEL_59:
      if ( v14 == 48 )
      {
        if ( --v6 < 0 )
          goto LABEL_81;
        *a1++ = 45;
      }
    }
LABEL_62:
    if ( v12 == 0 )
    {
      v31 = v8;
      if ( v30 > 0 )
        break;
    }
LABEL_66:
    if ( v19 == 45 && v14 == 32 )
    {
      if ( --v6 < 0 )
        goto LABEL_81;
      *a1++ = 45;
    }
    v32 = v8;
    if ( v28 > 0 )
    {
      while ( --v6 >= 0 )
      {
        v33 = v20[v32++];
        *a1++ = v33;
        if ( v32 >= v28 )
          goto LABEL_73;
      }
      goto LABEL_81;
    }
LABEL_73:
    if ( v12 != 0 )
    {
      v34 = v8;
      if ( v30 > 0 )
      {
        while ( --v6 >= 0 )
        {
          ++v34;
          *a1++ = v14;
          if ( v34 >= v30 )
            goto LABEL_4;
        }
        goto LABEL_81;
      }
    }
  }
  while ( --v6 >= 0 )
  {
    ++v31;
    *a1++ = v14;
    if ( v31 >= v30 )
      goto LABEL_66;
  }
LABEL_81:
  *(a1 - 1) = 0;
  return 0xFFFFFFFFLL;
}
