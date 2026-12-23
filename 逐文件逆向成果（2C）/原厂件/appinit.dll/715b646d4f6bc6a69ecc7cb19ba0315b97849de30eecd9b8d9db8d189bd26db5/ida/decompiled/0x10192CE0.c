int __cdecl sub_10192CE0(_DWORD *a1, unsigned int *a2, int a3, int a4)
{
  int v4; // ebx
  char *v5; // ebp
  void **v6; // eax
  void **v7; // edi
  _DWORD *v8; // esi
  _DWORD *v9; // eax
  unsigned int v10; // esi
  char *v11; // eax
  size_t v12; // esi
  int v14; // [esp+Ch] [ebp-Ch]
  unsigned int v15; // [esp+Ch] [ebp-Ch]
  _DWORD *Block; // [esp+10h] [ebp-8h]
  unsigned int v17; // [esp+14h] [ebp-4h]

  Block = nullptr;
  v4 = 0;
  v5 = nullptr;
  v6 = (void **)sub_10163ED0();
  v7 = v6;
  if ( v6 != nullptr )
  {
    sub_10163F60(v6);
    v4 = sub_10163E60(v7);
    if ( v4 == 0 )
    {
      sub_100F7360(16, 257, 65, (int)"crypto\\ec\\ecdh_ossl.c", 55);
      goto LABEL_25;
    }
    v14 = sub_100F6150(a4);
    if ( v14 == 0 )
    {
      sub_100F7360(16, 257, 154, (int)"crypto\\ec\\ecdh_ossl.c", 61);
LABEL_23:
      v4 = 0;
      goto LABEL_25;
    }
    v8 = (_DWORD *)sub_1001A940(a4);
    if ( (sub_101424B0(a4) & 0x1000) != 0 )
    {
      if ( !sub_10164D00((int)v8, v4) || sub_10187DD0((_DWORD *)v4, v4, v14, (int)v7) == 0 )
      {
        sub_100F7360(16, 257, 65, (int)"crypto\\ec\\ecdh_ossl.c", 70);
        goto LABEL_23;
      }
      v14 = v4;
    }
    v9 = sub_101655F0(v8);
    Block = v9;
    if ( v9 == nullptr )
    {
      sub_100F7360(16, 257, 65, (int)"crypto\\ec\\ecdh_ossl.c", 77);
      goto LABEL_23;
    }
    if ( sub_101655A0((int)v8, (int)v9, 0, a3, v14, (int)v7) == 0 )
    {
      sub_100F7360(16, 257, 155, (int)"crypto\\ec\\ecdh_ossl.c", 82);
      goto LABEL_23;
    }
    if ( sub_10165320(v8, Block, v4, 0, (int)v7) == 0 )
    {
      sub_100F7360(16, 257, 155, (int)"crypto\\ec\\ecdh_ossl.c", 87);
      goto LABEL_23;
    }
    v10 = (sub_10164D80((int)v8) + 7) / 8;
    v17 = v10;
    v15 = (sub_10153680((_DWORD *)v4) + 7) / 8;
    if ( v15 > v10 )
    {
      sub_100F7360(16, 257, 68, (int)"crypto\\ec\\ecdh_ossl.c", 94);
      goto LABEL_23;
    }
    v11 = (char *)sub_100F45E0(v10);
    v5 = v11;
    if ( v11 == nullptr )
    {
      sub_100F7360(16, 257, 65, (int)"crypto\\ec\\ecdh_ossl.c", 98);
      goto LABEL_23;
    }
    v12 = v10 - v15;
    memset(v11, 0, v12);
    if ( v15 != sub_10153190(v4, &v5[v12]) )
    {
      sub_100F7360(16, 257, 3, (int)"crypto\\ec\\ecdh_ossl.c", 104);
      goto LABEL_23;
    }
    *a1 = v5;
    v5 = nullptr;
    *a2 = v17;
    v4 = 1;
  }
LABEL_25:
  sub_101652F0(Block);
  if ( v7 != nullptr )
    sub_10163DE0(v7);
  sub_10163E20(v7);
  sub_100F4610(v5);
  return v4;
}
