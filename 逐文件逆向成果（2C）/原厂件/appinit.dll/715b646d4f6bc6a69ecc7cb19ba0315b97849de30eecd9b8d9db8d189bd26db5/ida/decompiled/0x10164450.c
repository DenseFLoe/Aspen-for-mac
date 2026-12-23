int __cdecl sub_10164450(int a1, void **a2, int a3, int a4, int a5)
{
  int v5; // ebp
  int v7; // ebx
  _BYTE *v8; // eax
  _BYTE *v9; // edi
  int v10; // eax
  int v11; // esi
  char v12; // cl
  char v13; // al
  unsigned int v14; // [esp+4h] [ebp-8h]

  v5 = 0;
  if ( a3 == 0 )
  {
    if ( a4 == -1 && a5 == 0 )
    {
      sub_101538B0((int)a2, a3);
      return 1;
    }
    goto LABEL_37;
  }
  if ( a3 >= 0 && (a3 != 1 || a4 <= 0) )
  {
    v7 = (a3 + 7) / 8;
    v14 = (a3 - 1) & 0x80000007;
    v8 = sub_100F45E0(v7);
    v9 = v8;
    if ( v8 == nullptr )
    {
      sub_100F7360(3, 127, 65, (int)"crypto\\bn\\bn_rand.c", 41);
LABEL_36:
      sub_100F46D0(v9, v7);
      return v5;
    }
    if ( a1 != 0 )
      v10 = sub_1016D680(v8, v7);
    else
      v10 = sub_1016D5C0(v8, v7);
    if ( v10 <= 0 )
      goto LABEL_36;
    if ( a1 == 1 )
    {
      v11 = 0;
      if ( v7 > 0 )
      {
        while ( sub_1016D5C0(&a3, 1) > 0 )
        {
          if ( (unsigned __int8)a3 < 0x80u || v11 <= 0 )
          {
            if ( (unsigned __int8)a3 >= 0x2Au )
            {
              if ( (unsigned __int8)a3 < 0x54u )
                v9[v11] = -1;
            }
            else
            {
              v9[v11] = 0;
            }
          }
          else
          {
            v9[v11] = v9[v11 - 1];
          }
          if ( ++v11 >= v7 )
            goto LABEL_25;
        }
        goto LABEL_36;
      }
    }
LABEL_25:
    if ( a4 >= 0 )
    {
      v12 = v14;
      if ( a4 != 0 )
      {
        if ( v14 == 0 )
        {
          v9[1] |= 0x80u;
          *v9 = 1;
          goto LABEL_32;
        }
        v12 = v14 - 1;
        v13 = 3;
      }
      else
      {
        v13 = 1;
      }
      *v9 |= v13 << v12;
    }
LABEL_32:
    *v9 &= ~(unsigned __int8)(255 << (v14 + 1));
    if ( a5 != 0 )
      v9[v7 - 1] |= 1u;
    if ( sub_10152FD0(v9, v7, a2) != nullptr )
      v5 = 1;
    goto LABEL_36;
  }
LABEL_37:
  sub_100F7360(3, 127, 118, (int)"crypto\\bn\\bn_rand.c", 93);
  return 0;
}
