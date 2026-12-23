int __cdecl sub_1017CC80(char *a1, int a2, int a3, int a4, int a5, char a6, int a7, int a8)
{
  void **v8; // ebp
  unsigned int i; // esi
  int v11; // [esp+4h] [ebp-294h]
  _BYTE v12[55]; // [esp+8h] [ebp-290h] BYREF
  char v13; // [esp+3Fh] [ebp-259h]
  char v14; // [esp+40h] [ebp-258h]
  int v15[14]; // [esp+7Ch] [ebp-21Ch] BYREF
  _BYTE v16[56]; // [esp+B4h] [ebp-1E4h] BYREF
  _BYTE v17[60]; // [esp+ECh] [ebp-1ACh] BYREF
  int v18[14]; // [esp+128h] [ebp-170h] BYREF
  int v19[14]; // [esp+160h] [ebp-138h] BYREF
  _BYTE v20[256]; // [esp+198h] [ebp-100h] BYREF

  v8 = (void **)sub_100F4DE0();
  v11 = 0;
  memset(v17, 0, 57);
  if ( v8 == nullptr )
    return 0;
  if ( sub_1017D200(v12, 114, a2, 57) != 0 )
  {
    v12[0] &= 0xFCu;
    v13 |= 0x80u;
    v14 = 0;
    sub_1019B090((int)v19, (int)v12, 0x39u);
    if ( sub_1017D170(v8, a6, 0, a7, a8) != 0 && sub_100F4C40((int)v8) != 0 && sub_100F4C40((int)v8) != 0 )
    {
      sub_10141B90(v12, 0x72u);
      if ( sub_100F4960(v8, (int)v12, 0x72u) != 0 )
      {
        sub_1019B090((int)v18, (int)v12, 0x72u);
        sub_10141B90(v12, 0x72u);
        sub_1019B200(v16, v18);
        for ( i = 2; i < 4; i *= 2 )
          sub_1019B200(v16, v16);
        sub_1017B830((int)v20, (int)off_1040C69C, (int)v16);
        sub_1017B4C0((int)v17, v20);
        sub_1017B440(v20);
        sub_1019B1B0(v16);
        if ( sub_1017D170(v8, a6, 0, a7, a8) != 0
          && sub_100F4C40((int)v8) != 0
          && sub_100F4C40((int)v8) != 0
          && sub_100F4C40((int)v8) != 0
          && sub_100F4960(v8, (int)v12, 0x72u) != 0 )
        {
          sub_1019B090((int)v15, (int)v12, 0x72u);
          sub_10141B90(v12, 0x72u);
          sub_1019B2E0(v15, v15, v19);
          sub_1019AE60(v15, v15, v18);
          sub_10141B90(a1, 0x72u);
          qmemcpy(a1, v17, 57);
          sub_1019B1C0(a1 + 57, v15);
          sub_1019B1B0(v19);
          sub_1019B1B0(v18);
          sub_1019B1B0(v15);
          v11 = -1;
        }
      }
    }
    else
    {
      sub_10141B90(v12, 0x72u);
    }
  }
  sub_100F4DC0(v8);
  return v11;
}
