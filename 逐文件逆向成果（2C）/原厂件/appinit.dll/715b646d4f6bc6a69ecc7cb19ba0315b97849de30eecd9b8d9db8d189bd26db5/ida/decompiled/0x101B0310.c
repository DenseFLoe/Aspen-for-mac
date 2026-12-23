char *__cdecl sub_101B0310(int *a1, char *Destination, size_t a3)
{
  char *v3; // ebx
  _BYTE **v4; // esi
  _BYTE **v5; // eax
  size_t v6; // ebp
  int **v7; // edi
  int v9; // ebx
  int *v10; // ebp
  unsigned int v11; // eax
  char *v12; // eax
  size_t v13; // ebx
  int *v14; // eax
  int v15; // edi
  int v16; // ebp
  int v17; // edx
  int v18; // esi
  int v19; // eax
  int v20; // ecx
  int v21; // ecx
  int i; // edx
  unsigned __int8 v23; // al
  int v24; // ebp
  int v25; // ecx
  char *v26; // esi
  char *v27; // esi
  char *v28; // esi
  _BYTE *v29; // esi
  int v30; // ebx
  int j; // ecx
  int v32; // edx
  char *v33; // ebx
  _DWORD *Block; // [esp+10h] [ebp-78h]
  int v35; // [esp+14h] [ebp-74h]
  int v36; // [esp+18h] [ebp-70h]
  char *Src; // [esp+1Ch] [ebp-6Ch]
  int v38; // [esp+20h] [ebp-68h]
  int *v39; // [esp+24h] [ebp-64h]
  int v40; // [esp+28h] [ebp-60h]
  int v41; // [esp+2Ch] [ebp-5Ch]
  int v42; // [esp+30h] [ebp-58h]
  int v43; // [esp+34h] [ebp-54h]
  _BYTE v44[80]; // [esp+38h] [ebp-50h] BYREF

  v3 = Destination;
  v4 = nullptr;
  Block = nullptr;
  if ( Destination != nullptr )
  {
    v6 = a3;
    if ( a3 == 0 )
      return nullptr;
  }
  else
  {
    v5 = (_BYTE **)sub_1018AA30();
    v4 = v5;
    Block = v5;
    if ( v5 == nullptr || sub_1018A850((int)v5, 0xC8u) == 0 )
    {
LABEL_47:
      sub_100F7360(11, 116, 65, (int)"crypto\\x509\\x509_obj.c", 177);
      goto LABEL_50;
    }
    v6 = 200;
    *v4[1] = 0;
  }
  v7 = (int **)a1;
  if ( a1 == nullptr )
  {
    if ( v4 != nullptr )
    {
      v3 = v4[1];
      sub_100F4610(v4);
    }
    strncpy(v3, "NO X509_NAME", v6);
    v3[v6 - 1] = 0;
    return v3;
  }
  v9 = 0;
  v38 = v6 - 1;
  v36 = 0;
  v35 = 0;
  if ( sub_10147B80(*a1) <= 0 )
  {
LABEL_45:
    if ( Block != nullptr )
    {
      v33 = (char *)Block[1];
      sub_100F4610(Block);
    }
    else
    {
LABEL_52:
      v33 = Destination;
    }
    if ( v35 == 0 )
      *v33 = 0;
    return v33;
  }
  while ( 1 )
  {
    v10 = (int *)sub_10147D40(*v7, v9);
    v39 = v10;
    v11 = sub_10142F80(*v10);
    if ( v11 == 0 || (v12 = sub_10142EE0(v11), Src = v12, v12 == nullptr) )
    {
      sub_1015B420(v44, 80, *v10);
      v12 = v44;
      Src = v44;
    }
    v13 = strlen(v12);
    v14 = (int *)v10[1];
    v15 = *v14;
    if ( *v14 > 0x100000 )
      break;
    v16 = v14[2];
    if ( v14[1] != 27 || v15 % 4 != 0 )
    {
      v43 = 1;
    }
    else
    {
      v17 = 0;
      v18 = 0;
      v19 = 0;
      v20 = 0;
      v42 = 0;
      v41 = 0;
      v40 = 0;
      if ( v15 > 0 )
      {
        do
        {
          if ( *(_BYTE *)(v20 + v16) != 0 )
            *(&v40 + (v20 & 3)) = 1;
          ++v20;
        }
        while ( v20 < v15 );
        v17 = v42;
        v18 = v41;
        v19 = v40;
      }
      v43 = 1;
      if ( (v17 | v18 | v19) == 0 )
      {
        v42 = 0;
        v41 = 0;
        v40 = 0;
        goto LABEL_26;
      }
    }
    v40 = 1;
    v41 = 1;
    v42 = 1;
LABEL_26:
    v21 = 0;
    for ( i = 0; v21 < v15; ++v21 )
    {
      if ( *(&v40 + (v21 & 3)) != 0 )
      {
        v23 = *(_BYTE *)(v21 + v16);
        ++i;
        if ( v23 < 0x20u || v23 > 0x7Eu )
          i += 3;
      }
    }
    v24 = v36;
    v25 = i + v13 + v36 + 2;
    v36 = v25;
    if ( v25 > 0x100000 )
    {
      sub_100F7360(11, 116, 134, (int)"crypto\\x509\\x509_obj.c", 123);
      goto LABEL_50;
    }
    if ( Block != nullptr )
    {
      if ( sub_1018A850((int)Block, v25 + 1) == 0 )
        goto LABEL_47;
      v26 = (char *)Block[1];
    }
    else
    {
      if ( v25 > v38 )
        goto LABEL_52;
      v26 = Destination;
    }
    v27 = &v26[v24];
    *v27++ = 47;
    memmove(v27, Src, v13);
    v28 = &v27[v13];
    *v28 = 61;
    v29 = v28 + 1;
    v30 = *(_DWORD *)(v39[1] + 8);
    for ( j = 0; j < v15; ++j )
    {
      if ( *(&v40 + (j & 3)) != 0 )
      {
        v32 = *(unsigned __int8 *)(j + v30);
        if ( (unsigned int)(v32 - 32) > 0x5E )
        {
          *(_WORD *)v29 = 30812;
          v29[2] = byte_103B06DC[(v32 >> 4) & 0xF];
          v29[3] = byte_103B06DC[v32 & 0xF];
          v29 += 4;
        }
        else
        {
          *v29++ = v32;
        }
      }
    }
    v7 = (int **)a1;
    *v29 = 0;
    v9 = ++v35;
    if ( v35 >= sub_10147B80(*a1) )
      goto LABEL_45;
  }
  sub_100F7360(11, 116, 134, (int)"crypto\\x509\\x509_obj.c", 74);
LABEL_50:
  sub_1018A800(Block);
  return nullptr;
}
