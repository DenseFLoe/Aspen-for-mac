int __cdecl sub_101EAF30(_DWORD *a1, char ***a2, _DWORD *a3, void **a4)
{
  const char *v4; // ecx
  int v5; // eax
  char **v7; // eax
  int v8; // eax
  int v9; // eax
  void *v10; // ebp
  int v11; // eax
  void *v12; // ebx
  void *v13; // eax
  void *v14; // eax
  int v15; // eax
  signed int v16; // ebx
  void **v17; // eax
  void **v18; // ecx
  void **v19; // eax
  size_t Size; // [esp+10h] [ebp-80Ch] BYREF
  void *Block; // [esp+14h] [ebp-808h]
  int v22; // [esp+18h] [ebp-804h]
  _BYTE Src[2048]; // [esp+1Ch] [ebp-800h] BYREF

  v4 = (const char *)a1[1];
  v22 = 0;
  v5 = strcmp(v4, "language");
  if ( v5 != 0 )
    v5 = v5 < 0 ? -1 : 1;
  if ( v5 == 0 )
  {
    if ( *a2 != nullptr )
    {
      sub_100F7360(34, 150, 155, (int)"crypto\\x509v3\\v3_pci.c", 94);
      sub_100F6B60(6, "section:", *a1, ",name:", a1[1], ",value:", a1[2]);
      return 0;
    }
    v7 = sub_10143410((const char *)a1[2], nullptr);
    *a2 = v7;
    if ( v7 == nullptr )
    {
      sub_100F7360(34, 150, 110, (int)"crypto\\x509v3\\v3_pci.c", 100);
      sub_100F6B60(6, "section:", *a1, ",name:", a1[1], ",value:", a1[2]);
      return 0;
    }
    return 1;
  }
  v8 = strcmp(v4, "pathlen");
  if ( v8 != 0 )
    v8 = v8 < 0 ? -1 : 1;
  if ( v8 == 0 )
  {
    if ( *a3 != 0 )
    {
      sub_100F7360(34, 150, 157, (int)"crypto\\x509v3\\v3_pci.c", 107);
      sub_100F6B60(6, "section:", *a1, ",name:", a1[1], ",value:", a1[2]);
      return 0;
    }
    if ( sub_101DEB70(a1, a3) == 0 )
    {
      sub_100F7360(34, 150, 156, (int)"crypto\\x509v3\\v3_pci.c", 113);
      sub_100F6B60(6, "section:", *a1, ",name:", a1[1], ",value:", a1[2]);
      return 0;
    }
    return 1;
  }
  v9 = strcmp(v4, "policy");
  if ( v9 != 0 )
    v9 = v9 < 0 ? -1 : 1;
  if ( v9 != 0 )
    return 1;
  v10 = nullptr;
  if ( *a4 == nullptr )
  {
    v11 = sub_10157290();
    *a4 = (void *)v11;
    if ( v11 == 0 )
    {
      sub_100F7360(34, 150, 65, (int)"crypto\\x509v3\\v3_pci.c", 123);
      sub_100F6B60(6, "section:", *a1, ",name:", a1[1], ",value:", a1[2]);
      return 0;
    }
    v22 = 1;
  }
  if ( strncmp((const char *)a1[2], "hex:", 4u) == 0 )
  {
    v12 = sub_10152D20((const char *)(a1[2] + 4), &Size);
    if ( v12 == nullptr )
    {
      sub_100F6B60(6, "section:", *a1, ",name:", a1[1], ",value:", a1[2]);
      goto LABEL_48;
    }
    v13 = sub_100F4630(*((void **)*a4 + 2), *(_DWORD *)*a4 + Size + 1, (int)"crypto\\x509v3\\v3_pci.c", 139);
    v10 = v13;
    if ( v13 == nullptr )
    {
      sub_100F4610(v12);
      sub_100F4610(*((void **)*a4 + 2));
      *((_DWORD *)*a4 + 2) = 0;
      *(_DWORD *)*a4 = 0;
      sub_100F7360(34, 150, 65, (int)"crypto\\x509v3\\v3_pci.c", 155);
      sub_100F6B60(6, "section:", *a1, ",name:", a1[1], ",value:", a1[2]);
      goto LABEL_48;
    }
    *((_DWORD *)*a4 + 2) = v13;
    memmove((void *)(*(_DWORD *)*a4 + *((_DWORD *)*a4 + 2)), v12, Size);
    *(_DWORD *)*a4 += Size;
    *(_BYTE *)(*((_DWORD *)*a4 + 2) + *(_DWORD *)*a4) = 0;
    sub_100F4610(v12);
LABEL_43:
    if ( v10 == nullptr )
    {
      sub_100F7360(34, 150, 65, (int)"crypto\\x509v3\\v3_pci.c", 229);
      goto LABEL_47;
    }
    return 1;
  }
  if ( strncmp((const char *)a1[2], "file:", 5u) != 0 )
  {
    if ( strncmp((const char *)a1[2], "text:", 5u) != 0 )
    {
      sub_100F7360(34, 150, 152, (int)"crypto\\x509v3\\v3_pci.c", 224);
      goto LABEL_47;
    }
    v18 = (void **)*a4;
    Size = a1[2] + 5 + strlen((const char *)(a1[2] + 5)) + 1 - (a1[2] + 6);
    v10 = sub_100F4630(v18[2], (size_t)*v18 + Size + 1, (int)"crypto\\x509v3\\v3_pci.c", 203);
    v19 = (void **)*a4;
    if ( v10 == nullptr )
    {
      sub_100F4610(v19[2]);
      *((_DWORD *)*a4 + 2) = 0;
      *(_DWORD *)*a4 = 0;
      sub_100F7360(34, 150, 65, (int)"crypto\\x509v3\\v3_pci.c", 218);
      sub_100F6B60(6, "section:", *a1, ",name:", a1[1], ",value:", a1[2]);
      goto LABEL_48;
    }
    v19[2] = v10;
    memmove((void *)(*(_DWORD *)*a4 + *((_DWORD *)*a4 + 2)), (const void *)(a1[2] + 5), Size);
    *(_DWORD *)*a4 += Size;
    *(_BYTE *)(*((_DWORD *)*a4 + 2) + *(_DWORD *)*a4) = 0;
    goto LABEL_43;
  }
  v14 = (void *)sub_101F47F0();
  Block = v14;
  if ( v14 == nullptr )
  {
    sub_100F7360(34, 150, 32, (int)"crypto\\x509v3\\v3_pci.c", 165);
    goto LABEL_47;
  }
  while ( 1 )
  {
    v15 = sub_10148A70((int)v14, (int)Src, 2048);
    v16 = v15;
    if ( v15 <= 0 )
      break;
    v10 = sub_100F4630(*((void **)*a4 + 2), v15 + *(_DWORD *)*a4 + 1, (int)"crypto\\x509v3\\v3_pci.c", 175);
    v17 = (void **)*a4;
    if ( v10 == nullptr )
    {
      sub_100F4610(v17[2]);
      *((_DWORD *)*a4 + 2) = 0;
      *(_DWORD *)*a4 = 0;
      sub_100F7360(34, 150, 65, (int)"crypto\\x509v3\\v3_pci.c", 182);
      sub_100F6B60(6, "section:", *a1, ",name:", a1[1], ",value:", a1[2]);
      sub_101483B0(Block);
      goto LABEL_48;
    }
    v17[2] = v10;
    memmove((void *)(*(_DWORD *)*a4 + *((_DWORD *)*a4 + 2)), Src, v16);
    *(_DWORD *)*a4 += v16;
    *(_BYTE *)(*((_DWORD *)*a4 + 2) + *(_DWORD *)*a4) = 0;
LABEL_31:
    v14 = Block;
  }
  if ( v15 == 0 && sub_10148AD0((int)Block, 8) != 0 )
    goto LABEL_31;
  sub_101483B0(Block);
  if ( v16 >= 0 )
    goto LABEL_43;
  sub_100F7360(34, 150, 32, (int)"crypto\\x509v3\\v3_pci.c", 196);
LABEL_47:
  sub_100F6B60(6, "section:", *a1, ",name:", a1[1], ",value:", a1[2]);
LABEL_48:
  if ( v22 != 0 )
  {
    sub_10157180(*a4);
    *a4 = nullptr;
  }
  return 0;
}
