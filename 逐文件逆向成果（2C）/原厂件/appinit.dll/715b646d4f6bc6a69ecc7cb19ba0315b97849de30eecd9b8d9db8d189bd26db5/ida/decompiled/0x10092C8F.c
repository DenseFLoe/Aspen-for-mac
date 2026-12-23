int __cdecl sub_10092C8F(LPCCH *a1, char **a2, _DWORD *a3, int a4, int a5)
{
  int v6; // edi
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  size_t v10; // eax
  int v11; // [esp-14h] [ebp-150h]
  unsigned int v12; // [esp+10h] [ebp-12Ch] BYREF
  int Src[10]; // [esp+14h] [ebp-128h] BYREF
  _BYTE v14[256]; // [esp+3Ch] [ebp-100h] BYREF

  v12 = 0;
  if ( a1 == nullptr || a2 == nullptr || a3 == nullptr )
    return 3501;
  memset(a1 + 7, 0, 0x38u);
  memset(Src, 0, sizeof(Src));
  memset(v14, 0, sizeof(v14));
  if ( sub_1000FABC() == 2 )
  {
    Src[5] = sub_100A9EB7();
    Src[6] = a3[1];
    Src[7] = a3[2];
    Src[9] = a4;
    return sub_100B47BD(a1, Src);
  }
  else
  {
    if ( a5 != 0
      || sub_100B2C74(*a1) == 0 && sub_100B2C74(*a2) == 0 && sub_100B3AE3(a3, (int)a1[1], (int)a1[2], v14) == 3531 )
    {
      sub_100A9C6E(v14, 256);
      v7 = sub_100A9EB7();
      v8 = a3[1];
      Src[5] = v7;
      Src[7] = a3[2];
      v11 = dword_10405E90[v8];
      Src[6] = v8;
      Src[9] = a4;
      v6 = sub_10091A5E((int)a3, v11, a4, &v12);
      if ( v6 == 0 )
      {
        v9 = v12;
        if ( v12 > 0xA )
          v9 = 10;
        v6 = sub_100B2780(*a1, (int)(a1 + 3), 16, Src, a5, v9);
        if ( v6 == 0 )
        {
          v6 = sub_100B2021((char *)*a1, a1 + 3, 16, Src[7], 1, 0, a1 + 7);
          if ( v6 == 0 )
          {
            v6 = sub_100B1CC2((int)(a1 + 7), (int)a3, a1 + 21, 1);
            if ( v6 == 0 )
            {
              sub_100B275B(a1 + 7);
              v10 = sub_100B3B9A(a3[2]);
              if ( v10 - 1 <= 0x1F )
                memmove(v14, a1 + 21, v10);
              v6 = sub_100B3B59((int)a3, a1[1], a1[2], v14);
              if ( v6 == 0 )
                v6 = sub_100B21F2((unsigned int)*a1, (int)(a1 + 3), 16, *a2, (int)(a2 + 3), 16, a3[2]);
            }
          }
        }
      }
    }
    else
    {
      v6 = 3502;
    }
    sub_100B275B(a1 + 7);
    return v6;
  }
}
