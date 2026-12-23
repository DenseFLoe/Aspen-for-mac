_DWORD *__cdecl sub_101D9990(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v2; // edi
  int *v3; // ebx
  int *v4; // ebp
  int v6; // eax
  int v7; // eax
  int v8; // eax
  _DWORD *v9; // eax
  int v10; // eax
  char ***v11; // ecx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  char ***v15; // ecx
  int v16; // eax
  int v17; // eax
  int v18; // esi
  int *v19; // eax
  int *v20; // ebx
  void *v21; // eax
  _DWORD *v22; // eax
  int v23; // esi
  unsigned int v24; // eax
  char **v25; // eax
  char ***v26; // ebx
  int v27; // eax
  int v28; // esi
  int v29; // eax
  size_t v30; // ebx
  size_t v31; // eax
  _DWORD *v32; // esi
  void *v33; // eax
  void *v34; // eax
  _DWORD *v35; // eax
  int v36; // [esp-4h] [ebp-7Ch]
  void *Block; // [esp+10h] [ebp-68h] BYREF
  void *v38; // [esp+14h] [ebp-64h]
  char ***v39; // [esp+18h] [ebp-60h]
  int v40; // [esp+1Ch] [ebp-5Ch]
  int v41; // [esp+20h] [ebp-58h]
  size_t Size; // [esp+24h] [ebp-54h]
  char Src[16]; // [esp+28h] [ebp-50h] BYREF
  int v44[16]; // [esp+38h] [ebp-40h] BYREF

  v2 = nullptr;
  v3 = nullptr;
  v4 = nullptr;
  Block = nullptr;
  v38 = nullptr;
  Size = 0;
  v40 = 0;
  v39 = nullptr;
  v41 = 0;
  if ( a1 == nullptr )
  {
    sub_100F7360(33, 105, 143, (int)"crypto\\pkcs7\\pk7_doit.c", 206);
    return nullptr;
  }
  if ( a1[5] == 0 )
  {
    sub_100F7360(33, 105, 122, (int)"crypto\\pkcs7\\pk7_doit.c", 220);
    return nullptr;
  }
  v6 = sub_10142F80(a1[4]) - 21;
  a1[2] = 0;
  switch ( v6 )
  {
    case 0:
      goto LABEL_13;
    case 1:
      v7 = a1[5];
      v3 = *(int **)(v7 + 4);
      v8 = sub_101D9E50(*(_DWORD *)(v7 + 20));
      goto LABEL_12;
    case 2:
      v13 = a1[5];
      v4 = *(int **)(v13 + 4);
      v14 = *(_DWORD *)(v13 + 8);
      v15 = *(char ****)(v14 + 4);
      v16 = *(_DWORD *)(v14 + 12);
      v39 = v15;
      v40 = v16;
      if ( v16 != 0 )
        goto LABEL_13;
      sub_100F7360(33, 105, 116, (int)"crypto\\pkcs7\\pk7_doit.c", 247);
      goto LABEL_54;
    case 3:
      v9 = (_DWORD *)a1[5];
      v4 = (int *)v9[6];
      v3 = (int *)v9[1];
      v10 = v9[5];
      v11 = *(char ****)(v10 + 4);
      v12 = *(_DWORD *)(v10 + 12);
      v39 = v11;
      v40 = v12;
      if ( v12 != 0 )
        goto LABEL_13;
      sub_100F7360(33, 105, 116, (int)"crypto\\pkcs7\\pk7_doit.c", 238);
      goto LABEL_54;
    case 4:
      v17 = a1[5];
      v36 = *(_DWORD *)(v17 + 8);
      Size = *(_DWORD *)(v17 + 4);
      v8 = sub_101D9E50(v36);
LABEL_12:
      v41 = v8;
LABEL_13:
      v18 = 0;
      if ( sub_10147B80((int)v3) <= 0 )
        goto LABEL_17;
      break;
    default:
      sub_100F7360(33, 105, 112, (int)"crypto\\pkcs7\\pk7_doit.c", 258);
      goto LABEL_54;
  }
  do
  {
    v19 = (int *)sub_10147D40(v3, v18);
    if ( sub_101D94C0((_DWORD **)&Block, v19) == 0 )
      goto LABEL_23;
    ++v18;
  }
  while ( v18 < sub_10147B80((int)v3) );
  v2 = Block;
LABEL_17:
  if ( Size != 0 )
  {
    if ( sub_101D94C0((_DWORD **)&Block, (int *)Size) == 0 )
    {
LABEL_23:
      v2 = Block;
      goto LABEL_54;
    }
    v2 = Block;
  }
  v20 = (int *)v40;
  if ( v40 != 0 )
  {
    v21 = sub_101D92D0();
    v22 = sub_101487A0((int)v21);
    v38 = v22;
    if ( v22 == nullptr )
    {
      sub_100F7360(33, 105, 32, (int)"crypto\\pkcs7\\pk7_doit.c", 276);
LABEL_54:
      sub_101483B0(v2);
      sub_101483B0(v38);
      return nullptr;
    }
    sub_10148200(v22, 129, 0, (int)&Block);
    Size = sub_100F6140((int)v20);
    v23 = sub_1001A940((int)v20);
    v24 = sub_10142220(v20);
    v25 = sub_10142E50(v24);
    *v39 = v25;
    if ( v23 > 0 && sub_1016D5C0() <= 0 )
      goto LABEL_54;
    if ( sub_101675B0((void **)Block, v20, nullptr, 0, nullptr, 1) <= 0
      || sub_10167450(Block, (int)v44) <= 0
      || sub_101675B0((void **)Block, nullptr, nullptr, (int)v44, Src, 1) <= 0 )
    {
      goto LABEL_54;
    }
    if ( v23 > 0 )
    {
      v26 = v39;
      if ( v39[1] == nullptr )
      {
        v27 = sub_101572F0();
        v26[1] = (char **)v27;
        if ( v27 == 0 )
          goto LABEL_54;
      }
      if ( sub_10142110((int)Block, (int)v26[1]) < 0 )
        goto LABEL_54;
    }
    v28 = 0;
    v29 = sub_10147B80((int)v4);
    v30 = Size;
    if ( v29 > 0 )
    {
      do
      {
        v31 = sub_10147D40(v4, v28);
        if ( sub_101DA040(v31, (int)v44, v30) <= 0 )
          goto LABEL_54;
      }
      while ( ++v28 < sub_10147B80((int)v4) );
    }
    sub_10141B90(v44, v30);
    if ( v2 != nullptr )
      sub_101488A0(v2, (int)v38);
    else
      v2 = v38;
    v38 = nullptr;
  }
  v32 = a2;
  if ( a2 == nullptr )
  {
    if ( sub_10142F80(a1[4]) == 22 && sub_1018ED80(a1, 2, 0) != 0 )
    {
      v33 = sub_101D8560();
      v32 = sub_101487A0((int)v33);
    }
    else if ( v41 != 0 && *(int *)v41 > 0 )
    {
      v32 = sub_101D8300(*(const char **)(v41 + 8), *(_DWORD *)v41);
    }
    else
    {
      v34 = sub_101D8390();
      v35 = sub_101487A0((int)v34);
      v32 = v35;
      if ( v35 == nullptr )
        goto LABEL_54;
      sub_10148200(v35, 130, 0, 0);
    }
    if ( v32 == nullptr )
      goto LABEL_54;
  }
  if ( v2 == nullptr )
    return v32;
  sub_101488A0(v2, (int)v32);
  return v2;
}
