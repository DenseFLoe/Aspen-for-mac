int __cdecl sub_10193700(_BYTE *a1, int a2, int **a3, int a4)
{
  int v4; // edi
  int v5; // ebp
  void **v6; // eax
  void **v7; // esi
  int *v8; // ebp
  int v9; // ecx
  int v10; // eax
  _DWORD *v11; // eax
  _DWORD *v13; // [esp+10h] [ebp-1Ch]
  void **v14; // [esp+14h] [ebp-18h]
  _DWORD *v15; // [esp+18h] [ebp-14h]
  _DWORD *Block; // [esp+1Ch] [ebp-10h]
  int v17; // [esp+20h] [ebp-Ch]
  int v18; // [esp+24h] [ebp-8h]
  int v19; // [esp+28h] [ebp-4h]
  int v20; // [esp+3Ch] [ebp+10h]

  v4 = -1;
  Block = nullptr;
  if ( a4 == 0 || (v5 = sub_1001A940(a4), v13 = (_DWORD *)v5, v5 == 0) || (v19 = sub_10035C10(a4)) == 0 || a3 == nullptr )
  {
    sub_100F7360(16, 250, 124, (int)"crypto\\ec\\ecdsa_ossl.c", 323);
    return -1;
  }
  if ( !sub_1014A3C0(a4) )
  {
    sub_100F7360(16, 250, 159, (int)"crypto\\ec\\ecdsa_ossl.c", 328);
    return -1;
  }
  v6 = (void **)sub_10163ED0();
  v7 = v6;
  if ( v6 == nullptr )
  {
    sub_100F7360(16, 250, 65, (int)"crypto\\ec\\ecdsa_ossl.c", 334);
    return -1;
  }
  sub_10163F60(v6);
  v15 = (_DWORD *)sub_10163E60(v7);
  v20 = sub_10163E60(v7);
  v14 = (void **)sub_10163E60(v7);
  v17 = sub_10163E60(v7);
  if ( v17 != 0 )
  {
    v8 = (int *)sub_100F6140(v5);
    if ( v8 != nullptr )
    {
      if ( sub_101535C0((int)*a3)
        || sub_10153540((int)*a3)
        || sub_10153910(*a3, v8) >= 0
        || sub_101535C0((int)a3[1])
        || sub_10153540((int)a3[1])
        || sub_10153910(a3[1], v8) >= 0 )
      {
        sub_100F7360(16, 250, 156, (int)"crypto\\ec\\ecdsa_ossl.c", 356);
        v4 = 0;
      }
      else if ( sub_10165AC0((int)v13, v20, (int)a3[1], v7) != nullptr )
      {
        v9 = sub_10153680(v8);
        v18 = v9;
        if ( 8 * a2 <= v9 )
        {
          v10 = a2;
        }
        else
        {
          v10 = (v9 + 7) / 8;
          a2 = v10;
        }
        if ( sub_10152FD0(a1, v10, v14) != nullptr )
        {
          if ( 8 * a2 <= v18 || sub_1015C8A0((int)v14, v14, 8 - (v18 & 7)) != 0 )
          {
            if ( sub_101857A0((int)v15, (int)v14, v20, (int)v8, v7) != 0 )
            {
              if ( sub_101857A0(v20, (int)*a3, v20, (int)v8, v7) != 0 )
              {
                v11 = sub_101655F0(v13);
                Block = v11;
                if ( v11 != nullptr )
                {
                  if ( sub_101655A0((int)v13, (int)v11, (int)v15, v19, v20, (int)v7) != 0 )
                  {
                    if ( sub_10165320(v13, Block, v17, 0, (int)v7) != 0 )
                    {
                      if ( sub_101858A0((int)v15, v17, (int)v8, (int)v7) != 0 )
                        v4 = sub_10153910(v15, *a3) == 0;
                      else
                        sub_100F7360(16, 250, 3, (int)"crypto\\ec\\ecdsa_ossl.c", 407);
                    }
                    else
                    {
                      sub_100F7360(16, 250, 16, (int)"crypto\\ec\\ecdsa_ossl.c", 402);
                    }
                  }
                  else
                  {
                    sub_100F7360(16, 250, 16, (int)"crypto\\ec\\ecdsa_ossl.c", 397);
                  }
                }
                else
                {
                  sub_100F7360(16, 250, 65, (int)"crypto\\ec\\ecdsa_ossl.c", 393);
                }
              }
              else
              {
                sub_100F7360(16, 250, 3, (int)"crypto\\ec\\ecdsa_ossl.c", 388);
              }
            }
            else
            {
              sub_100F7360(16, 250, 3, (int)"crypto\\ec\\ecdsa_ossl.c", 383);
            }
          }
          else
          {
            sub_100F7360(16, 250, 3, (int)"crypto\\ec\\ecdsa_ossl.c", 378);
          }
        }
        else
        {
          sub_100F7360(16, 250, 3, (int)"crypto\\ec\\ecdsa_ossl.c", 373);
        }
      }
      else
      {
        sub_100F7360(16, 250, 3, (int)"crypto\\ec\\ecdsa_ossl.c", 362);
      }
    }
    else
    {
      sub_100F7360(16, 250, 16, (int)"crypto\\ec\\ecdsa_ossl.c", 349);
    }
  }
  else
  {
    sub_100F7360(16, 250, 3, (int)"crypto\\ec\\ecdsa_ossl.c", 343);
  }
  sub_10163DE0(v7);
  sub_10163E20(v7);
  sub_101652F0(Block);
  return v4;
}
