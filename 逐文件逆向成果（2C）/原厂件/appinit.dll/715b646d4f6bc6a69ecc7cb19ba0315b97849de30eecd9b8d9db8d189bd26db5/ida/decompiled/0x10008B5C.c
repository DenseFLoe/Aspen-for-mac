int __cdecl sub_10008B5C(int a1, unsigned int *a2, signed int *a3, int *a4, int *a5, int a6)
{
  int v6; // edi
  int v7; // ebx
  int result; // eax
  _DWORD *v9; // ecx
  int v10; // ebp
  int v11; // edx
  int v12; // eax
  int v13; // ebx
  const char *v14; // eax
  char *v15; // ebx
  int *i; // ebp
  int v17; // ebx
  bool v18; // zf
  int v19; // eax
  int v20; // [esp+Ch] [ebp-C5Ch] BYREF
  int v21[3]; // [esp+10h] [ebp-C58h] BYREF
  char Buffer[36]; // [esp+1Ch] [ebp-C4Ch] BYREF
  char Str2[104]; // [esp+40h] [ebp-C28h] BYREF
  char Src[1504]; // [esp+A8h] [ebp-BC0h] BYREF
  char v25[1504]; // [esp+688h] [ebp-5E0h] BYREF

  *a2 = 0xFFFFFFFF;
  *a3 = -1;
  *a5 = -1;
  v6 = 0;
  v7 = 0;
  memset(Str2, 0, 0x65u);
  sub_10005E9B((int)Src);
  if ( a1 == 0 )
    return 11;
  v9 = (_DWORD *)(a1 + 20);
  v10 = *(_DWORD *)(a1 + 20);
  if ( v10 == 0 && *(_DWORD *)(a1 + 64) == 0 )
    return 0;
  v11 = *(_DWORD *)(a1 + 1200);
  if ( v11 > 0 )
  {
    do
    {
      v12 = *v9 | v9[11];
      ++v9;
      v7 |= v12;
      --v11;
    }
    while ( v11 != 0 );
  }
  if ( *(_DWORD *)(a1 + 136) == 1 && (v7 & 0x80) != 0 )
    return 0;
  if ( *(_DWORD *)(a1 + 4756) == 4 && v10 == 1 )
  {
    sub_100074E9(v21, 12);
    v13 = 0;
    while ( 1 )
    {
      sub_10005E9B((int)v25);
      memset(Buffer, 0, 0x23u);
      sprintf_s(Buffer, 0x22u, "%lx", v21[v13]);
      sub_1021FEA0(Buffer, (int)"%lx", (char)v25);
      if ( sub_10005C53((int)v25, 1, 0, Str2) == 0 && strcmp((const char *)(a1 + 1204), Str2) == 0 )
        break;
      if ( (unsigned int)++v13 >= 3 )
      {
        if ( *(_DWORD *)(a1 + 64) != 256 )
          return 123;
        result = sub_100064C9(256, Src, &v20, a6);
        if ( result != 0 )
          return result;
        if ( sub_1000B280(Src, 0, (char *)(a1 + 1391), *(_DWORD *)(a1 + 64), a6) != 0 )
          return 123;
        return 0;
      }
    }
    return 0;
  }
  if ( (v7 & 0x80) != 0 )
    v7 ^= 0x80u;
  if ( v7 == 0 )
    goto LABEL_26;
  v14 = (const char *)sub_1000D290();
  if ( v14 != nullptr && _stricmp(v14, "no-net") == 0 )
  {
    if ( *(int *)(a1 + 4756) < 11 )
    {
      sub_1000913C(Src, 0, a6);
      goto LABEL_26;
    }
    result = sub_100064C9(v7, Src, nullptr, a6);
LABEL_36:
    if ( result != 0 )
      return result;
    goto LABEL_26;
  }
  if ( *(int *)(a1 + 4756) >= 11 || (v7 & 4) == 0 )
  {
    result = sub_100064C9(v7, Src, &v20, a6);
    goto LABEL_36;
  }
  v17 = v7 ^ 4;
  v20 = 0;
  if ( v17 != 0 )
  {
    result = sub_100064C9(v17, Src, &v20, a6);
    if ( result != 0 && result != 147 && result != 151 )
      return result;
  }
  else
  {
    result = sub_10005E9B((int)Src);
    if ( result != 0 )
      return result;
  }
  v18 = sub_10005D06((int)Src) == 0;
  v19 = v20;
  if ( v18 )
  {
    v19 = v20 | 4;
    v20 |= 4u;
  }
  if ( v19 == 0 )
    return 151;
LABEL_26:
  if ( *(int *)(a1 + 1200) > 0 )
  {
    v15 = (char *)(a1 + 1391);
    for ( i = (int *)(a1 + 64);
          (strlen(v15 - 187) == 0 || sub_1000762D(Src, 1, v15 - 187, *(i - 11), a2, a3, a4, a5, a6) != 0)
       && (strlen(v15) == 0 || sub_1000762D(Src, 1, v15, *i, a2, a3, a4, a5, a6) != 0);
          ++i )
    {
      ++v6;
      v15 += 17;
      if ( v6 >= *(_DWORD *)(a1 + 1200) )
        return 123;
    }
    return 0;
  }
  return 123;
}
