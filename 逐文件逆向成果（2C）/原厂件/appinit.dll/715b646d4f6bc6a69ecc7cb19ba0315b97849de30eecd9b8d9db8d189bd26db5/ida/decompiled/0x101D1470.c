int __cdecl sub_101D1470(int a1, int a2)
{
  int v2; // eax
  int v3; // eax
  int *v4; // ebp
  int v6; // ebx
  int v7; // eax
  const char *v8; // edi
  int v9; // ebx
  _BYTE *v10; // ebp
  char *v11; // eax
  char *v12; // esi
  int v13; // eax
  int v14; // ebx
  char v15; // al
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  const char *v19; // esi
  unsigned int v20; // eax
  size_t v21; // esi
  _BYTE *v22; // eax
  _DWORD *v23; // esi
  int v24; // [esp+4h] [ebp-Ch]
  int v25; // [esp+8h] [ebp-8h]
  int v26; // [esp+Ch] [ebp-4h]

  v2 = sub_100F6140(a1);
  v3 = sub_101A4420(a2, v2);
  v4 = (int *)v3;
  v26 = v3;
  if ( v3 == 0 )
  {
    sub_100F7360(13, 174, 172, (int)"crypto\\asn1\\asn_moid.c", 32);
    return 0;
  }
  v6 = 0;
  v24 = 0;
  if ( sub_10147B80(v3) <= 0 )
    return 1;
  while ( 1 )
  {
    v7 = sub_10147D40(v4, v6);
    v8 = *(const char **)(v7 + 8);
    v9 = *(_DWORD *)(v7 + 4);
    v25 = v9;
    v10 = nullptr;
    v11 = strrchr(v8, 44);
    v12 = v11;
    if ( v11 == nullptr )
    {
      v13 = v9;
      v14 = (int)v8;
      goto LABEL_16;
    }
    v15 = v11[1];
    v14 = (int)(v12 + 1);
    if ( v15 == 0 )
      goto LABEL_20;
    if ( sub_10154C50(v15, 8u) )
    {
      do
        v16 = *(char *)++v14;
      while ( sub_10154C50(v16, 8u) );
    }
    if ( sub_10154C50(*v8, 8u) )
    {
      do
        v17 = *++v8;
      while ( sub_10154C50(v17, 8u) );
    }
    v18 = *(v12 - 1);
    v19 = v12 - 1;
    if ( sub_10154C50(v18, 8u) )
      break;
LABEL_14:
    v21 = v19 + 1 - v8;
    v22 = sub_100F45E0(v21 + 1);
    v10 = v22;
    if ( v22 == nullptr )
    {
      sub_100F7360(13, 124, 65, (int)"crypto\\asn1\\asn_moid.c", 87);
      goto LABEL_20;
    }
    memmove(v22, v8, v21);
    v10[v21] = 0;
    v13 = (int)v10;
LABEL_16:
    v23 = sub_10142BD0(v14, v25, v13);
    sub_100F4610(v10);
    if ( v23 == nullptr )
      goto LABEL_20;
    v4 = (int *)v26;
    v6 = ++v24;
    if ( v24 >= sub_10147B80(v26) )
      return 1;
  }
  while ( v19 != v8 )
  {
    v20 = *--v19;
    if ( !sub_10154C50(v20, 8u) )
      goto LABEL_14;
  }
LABEL_20:
  sub_100F7360(13, 174, 171, (int)"crypto\\asn1\\asn_moid.c", 38);
  return 0;
}
