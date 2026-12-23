int __cdecl sub_10160C50(int a1, const void **a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // edi
  const void **v6; // esi
  char **v7; // eax
  int v8; // [esp-18h] [ebp-50h]
  int v9; // [esp-14h] [ebp-4Ch]
  int v10; // [esp+0h] [ebp-38h] BYREF
  int v11; // [esp+4h] [ebp-34h] BYREF
  _QWORD v12[6]; // [esp+8h] [ebp-30h] BYREF

  qmemcpy(v12, a2[6], sizeof(v12));
  if ( sub_10161AE0(&v11, &v10, v12) != 0 )
  {
    v3 = sub_100F5A70((int)v12);
    sub_1014A950((int)v12, v3 | 1);
    v4 = sub_1016B2D0(v12, 0);
    v5 = v4;
    if ( v4 != 0 )
    {
      v6 = (const void **)sub_100F45E0(v4);
      if ( v6 != nullptr )
      {
        a2 = v6;
        if ( sub_1016B2D0(v12, &a2) != 0 )
        {
          v9 = v10;
          v8 = v11;
          v7 = sub_10142E50(0x198u);
          if ( sub_1016D210(a1, v7, 0, v8, v9, v6, v5) != 0 )
          {
            return 1;
          }
          else
          {
            sub_100F4610(v6);
            return 0;
          }
        }
        else
        {
          sub_100F4610(v6);
          sub_100F7360(16, 214, 16, (int)"crypto\\ec\\ec_ameth.c", 253);
          return 0;
        }
      }
      else
      {
        sub_100F7360(16, 214, 65, (int)"crypto\\ec\\ec_ameth.c", 247);
        return 0;
      }
    }
    else
    {
      sub_100F7360(16, 214, 16, (int)"crypto\\ec\\ec_ameth.c", 242);
      return 0;
    }
  }
  else
  {
    sub_100F7360(16, 214, 142, (int)"crypto\\ec\\ec_ameth.c", 227);
    return 0;
  }
}
