int __cdecl sub_10192F50(int a1, void **a2, void ***a3, void ***a4, char *a5, size_t Size)
{
  int v6; // edi
  _DWORD *v7; // esi
  void **v9; // ebp
  void **v10; // ebx
  void **v11; // eax
  _DWORD *v12; // esi
  int v13; // edi
  int v14; // eax
  void **v15; // [esp+Ch] [ebp-10h]
  _DWORD *Block; // [esp+10h] [ebp-Ch]
  void **v17; // [esp+14h] [ebp-8h]
  _DWORD *v18; // [esp+18h] [ebp-4h]

  v6 = 0;
  Block = nullptr;
  if ( a1 == 0 || (v7 = (_DWORD *)sub_1001A940(a1), v18 = v7, v7 == nullptr) )
  {
    sub_100F7360(16, 248, 67, (int)"crypto\\ec\\ecdsa_ossl.c", 46);
    return 0;
  }
  if ( !sub_1014A3C0(a1) )
  {
    sub_100F7360(16, 248, 159, (int)"crypto\\ec\\ecdsa_ossl.c", 51);
    return 0;
  }
  v9 = a2;
  if ( a2 == nullptr )
  {
    v9 = (void **)sub_10163ED0();
    if ( v9 == nullptr )
    {
      sub_100F7360(16, 248, 65, (int)"crypto\\ec\\ecdsa_ossl.c", 57);
      return 0;
    }
  }
  v10 = (void **)sub_10153640();
  v15 = (void **)sub_10153640();
  v11 = (void **)sub_10153640();
  v17 = v11;
  if ( v10 != nullptr && v15 != nullptr && v11 != nullptr )
  {
    Block = sub_101655F0(v7);
    if ( Block != nullptr )
    {
      v12 = (_DWORD *)sub_100F6140((int)v7);
      v13 = sub_10153680(v12);
      if ( sub_101537F0(v10, v13) != 0 && sub_101537F0(v15, v13) != 0 && sub_101537F0(v17, v13) != 0 )
      {
        while ( 1 )
        {
          if ( a5 != nullptr )
          {
            v14 = sub_100F6150(a1);
            if ( sub_10164200(v10, v12, v14, a5, Size, (int)v9) == 0 )
            {
              sub_100F7360(16, 248, 158, (int)"crypto\\ec\\ecdsa_ossl.c", 90);
              goto LABEL_20;
            }
          }
          else if ( sub_10164410((int)v10, (int)v12) == 0 )
          {
            sub_100F7360(16, 248, 158, (int)"crypto\\ec\\ecdsa_ossl.c", 96);
            goto LABEL_20;
          }
          if ( !sub_101535C0((int)v10) )
          {
            if ( sub_101655A0((int)v18, (int)Block, (int)v10, 0, 0, (int)v9) == 0 )
            {
              sub_100F7360(16, 248, 16, (int)"crypto\\ec\\ecdsa_ossl.c", 104);
              goto LABEL_20;
            }
            if ( sub_10165320(v18, Block, (int)v17, 0, (int)v9) == 0 )
            {
              sub_100F7360(16, 248, 16, (int)"crypto\\ec\\ecdsa_ossl.c", 109);
              goto LABEL_20;
            }
            if ( sub_101858A0((int)v15, (int)v17, (int)v12, (int)v9) == 0 )
            {
              sub_100F7360(16, 248, 3, (int)"crypto\\ec\\ecdsa_ossl.c", 114);
              goto LABEL_20;
            }
            if ( !sub_101535C0((int)v15) )
              break;
          }
        }
        if ( sub_10165AC0((int)v18, (int)v10, (int)v10, v9) == nullptr )
        {
          sub_100F7360(16, 248, 3, (int)"crypto\\ec\\ecdsa_ossl.c", 121);
          goto LABEL_20;
        }
        sub_101531D0(*a4);
        sub_101531D0(*a3);
        *a4 = v15;
        *a3 = v10;
        v6 = 1;
        goto LABEL_22;
      }
    }
    else
    {
      sub_100F7360(16, 248, 16, (int)"crypto\\ec\\ecdsa_ossl.c", 70);
    }
LABEL_20:
    v6 = 0;
  }
  else
  {
    sub_100F7360(16, 248, 65, (int)"crypto\\ec\\ecdsa_ossl.c", 66);
  }
  sub_101531D0(v10);
  sub_101531D0(v15);
LABEL_22:
  if ( v9 != a2 )
    sub_10163E20(v9);
  sub_101652F0(Block);
  sub_101531D0(v17);
  return v6;
}
