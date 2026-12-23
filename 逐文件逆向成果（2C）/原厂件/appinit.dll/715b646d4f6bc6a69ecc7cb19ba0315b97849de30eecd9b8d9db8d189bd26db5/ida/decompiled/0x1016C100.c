int __cdecl sub_1016C100(_BYTE *a1, int a2, char *Block, int a4, int a5)
{
  char *v5; // esi
  void **v6; // edi
  int v7; // ebp
  unsigned int v8; // eax
  char *v9; // edx
  unsigned int v10; // ecx
  bool v11; // cf
  void **v12; // eax
  int v14; // [esp-4h] [ebp-18h]
  void *v15; // [esp+Ch] [ebp-8h] BYREF
  char *v16; // [esp+10h] [ebp-4h] BYREF

  v5 = Block;
  v6 = nullptr;
  v16 = Block;
  Block = nullptr;
  v7 = -1;
  v15 = sub_10169D80();
  if ( v15 == nullptr )
  {
    sub_100F7360(53, 108, 65, (int)"crypto\\sm2\\sm2_sign.c", 452);
    goto LABEL_22;
  }
  if ( sub_1016A980((int *)&v15, (int)&v16, a4) == 0 )
  {
    v14 = 456;
LABEL_21:
    sub_100F7360(53, 108, 104, (int)"crypto\\sm2\\sm2_sign.c", v14);
    goto LABEL_22;
  }
  v8 = sub_1016B1E0((char)v15, (int)&Block);
  if ( v8 != a4 )
    goto LABEL_20;
  v9 = Block;
  v10 = v8 - 4;
  if ( v8 >= 4 )
  {
    while ( *(_DWORD *)v5 == *(_DWORD *)v9 )
    {
      v5 += 4;
      v9 += 4;
      v11 = v10 < 4;
      v10 -= 4;
      if ( v11 )
        goto LABEL_9;
    }
LABEL_10:
    if ( *v5 == *v9 && (v10 == -3 || v5[1] == v9[1] && (v10 == -2 || v5[2] == v9[2] && (v10 == -1 || v5[3] == v9[3]))) )
      goto LABEL_17;
LABEL_20:
    v14 = 462;
    goto LABEL_21;
  }
LABEL_9:
  if ( v10 != -4 )
    goto LABEL_10;
LABEL_17:
  v12 = sub_10152FD0(a1, a2, nullptr);
  v6 = v12;
  if ( v12 != nullptr )
    v7 = sub_1016BE50(a5, (int *)v15, (int)v12);
  else
    sub_100F7360(53, 108, 3, (int)"crypto\\sm2\\sm2_sign.c", 468);
LABEL_22:
  sub_100F4610(Block);
  sub_10153470(v6);
  sub_10169D50((void ***)v15);
  return v7;
}
