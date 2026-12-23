int __cdecl sub_101610B0(_DWORD *a1, void *a2, int a3, int a4)
{
  size_t v5; // ebx
  int v6; // eax
  const char *v7; // ebp
  int v8; // eax
  int v9; // ebp
  void *v11; // [esp+8h] [ebp-10h] BYREF
  void *Block; // [esp+Ch] [ebp-Ch] BYREF
  int v13; // [esp+10h] [ebp-8h]
  int v14; // [esp+14h] [ebp-4h]
  void *v15; // [esp+20h] [ebp+8h]

  v5 = 0;
  v11 = nullptr;
  Block = nullptr;
  v13 = 0;
  v14 = 0;
  if ( a2 != nullptr )
  {
    v15 = (void *)sub_1001A940((int)a2);
    if ( v15 != nullptr )
    {
      if ( a4 != 2 && sub_10035C10((int)a2) != 0 )
      {
        v6 = sub_1014A760((int)a2);
        v13 = sub_1014A770((int)a2, v6, (int)&Block, 0);
        if ( v13 == 0 )
          goto LABEL_22;
      }
      if ( a4 != 0 )
      {
        v7 = "Public-Key";
        if ( a4 != 1 )
          v7 = "ECDSA-Parameters";
      }
      else
      {
        if ( sub_100F6150((int)a2) != 0 )
        {
          v5 = sub_1014A860((int)a2, &v11);
          if ( v5 == 0 )
            goto LABEL_22;
        }
        v7 = "Private-Key";
      }
      if ( sub_101485C0(a1, a3, 128) != 0 )
      {
        v8 = sub_10164EA0(v15);
        if ( sub_10148E40((int)a1, (int)"%s: (%d bit)\n", v7, v8) > 0
          && (v5 == 0
           || sub_10148E40((int)a1, (int)"%*spriv:\n", a3, Default) > 0 && sub_1016CF70(a1, v11, v5, a3 + 4) != 0) )
        {
          v9 = v13;
          if ( (v13 == 0
             || sub_10148E40((int)a1, (int)"%*spub:\n", a3, Default) > 0 && sub_1016CF70(a1, Block, v9, a3 + 4) != 0)
            && sub_1018F950((int)a1, v15, a3) != 0 )
          {
            v14 = 1;
LABEL_23:
            sub_100F46D0(v11, v5);
            sub_100F4610(Block);
            return v14;
          }
        }
      }
LABEL_22:
      sub_100F7360(16, 221, 16, (int)"crypto\\ec\\ec_ameth.c", 399);
      goto LABEL_23;
    }
  }
  sub_100F7360(16, 221, 67, (int)"crypto\\ec\\ec_ameth.c", 351);
  return 0;
}
