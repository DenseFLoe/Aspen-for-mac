int __cdecl sub_1014FE80(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // esi
  int v5; // esi
  bool v7; // zf
  int v8; // eax
  int v9; // ecx
  int v10; // ecx
  int v11; // esi
  int v12; // [esp-4h] [ebp-10h]

  v4 = *(_DWORD *)(a1 + 20);
  if ( a2 > 4097 )
  {
    switch ( a2 )
    {
      case 4098:
      case 4103:
        if ( *(_DWORD *)(v4 + 20) != 6 )
        {
          sub_100F7360(4, 143, 146, (int)"crypto\\rsa\\rsa_pmeth.c", 437);
          return -2;
        }
        if ( a2 == 4103 )
        {
          *a4 = *(_DWORD *)(v4 + 32);
          return 1;
        }
        if ( a3 < -3 )
          return -2;
        v8 = *(_DWORD *)(v4 + 36);
        if ( v8 == -1 )
          goto LABEL_38;
        if ( a3 == -2 )
        {
          if ( *(_DWORD *)(a1 + 16) == 16 )
          {
            sub_100F7360(4, 143, 146, (int)"crypto\\rsa\\rsa_pmeth.c", 448);
            return -2;
          }
          goto LABEL_38;
        }
        if ( a3 == -1 )
        {
          if ( *(_DWORD *)(v4 + 36) <= sub_101425F0(*(_DWORD *)(v4 + 24)) )
          {
LABEL_38:
            *(_DWORD *)(v4 + 32) = a3;
            return 1;
          }
        }
        else if ( a3 < 0 || a3 >= v8 )
        {
          goto LABEL_38;
        }
        sub_100F7360(4, 143, 164, (int)"crypto\\rsa\\rsa_pmeth.c", 454);
        return 0;
      case 4099:
        if ( a3 < 512 )
        {
          sub_100F7360(4, 143, 120, (int)"crypto\\rsa\\rsa_pmeth.c", 464);
          return -2;
        }
        *(_DWORD *)v4 = a3;
        return 1;
      case 4100:
        if ( a4 != nullptr && sub_10153550(a4) != 0 && sub_10153570(a4) == 0 )
        {
          sub_10153470(*(void **)(v4 + 4));
          *(_DWORD *)(v4 + 4) = a4;
          return 1;
        }
        sub_100F7360(4, 143, 101, (int)"crypto\\rsa\\rsa_pmeth.c", 472);
        return -2;
      case 4101:
      case 4104:
        v9 = *(_DWORD *)(v4 + 20);
        if ( v9 != 6 && v9 != 4 )
        {
          sub_100F7360(4, 143, 156, (int)"crypto\\rsa\\rsa_pmeth.c", 519);
          return -2;
        }
        if ( a2 == 4104 )
        {
          v10 = *(_DWORD *)(v4 + 28);
          if ( v10 == 0 )
            v10 = *(_DWORD *)(v4 + 24);
          *a4 = v10;
          return 1;
        }
        if ( *(_DWORD *)(v4 + 36) == -1 )
        {
          *(_DWORD *)(v4 + 28) = a4;
          return 1;
        }
        v11 = sub_100F5B70(*(_DWORD *)(v4 + 28));
        if ( v11 == sub_100F5B70((int)a4) )
          return 1;
        sub_100F7360(4, 143, 152, (int)"crypto\\rsa\\rsa_pmeth.c", 531);
        return 0;
      case 4102:
        *a4 = *(_DWORD *)(v4 + 20);
        return 1;
      case 4105:
      case 4107:
        if ( *(_DWORD *)(v4 + 20) != 4 )
        {
          v12 = 490;
          goto LABEL_56;
        }
        if ( a2 == 4107 )
          *a4 = *(_DWORD *)(v4 + 24);
        else
          *(_DWORD *)(v4 + 24) = a4;
        return 1;
      case 4106:
        if ( *(_DWORD *)(v4 + 20) != 4 )
        {
          v12 = 540;
          goto LABEL_56;
        }
        sub_100F4610(*(void **)(v4 + 44));
        if ( a4 != nullptr && a3 > 0 )
        {
          *(_DWORD *)(v4 + 48) = a3;
          *(_DWORD *)(v4 + 44) = a4;
          return 1;
        }
        else
        {
          *(_DWORD *)(v4 + 44) = 0;
          *(_DWORD *)(v4 + 48) = 0;
          return 1;
        }
      case 4108:
        if ( *(_DWORD *)(v4 + 20) == 4 )
        {
          *a4 = *(_DWORD *)(v4 + 44);
          return *(_DWORD *)(v4 + 48);
        }
        v12 = 555;
LABEL_56:
        sub_100F7360(4, 143, 141, (int)"crypto\\rsa\\rsa_pmeth.c", v12);
        return -2;
      case 4109:
        if ( (unsigned int)(a3 - 2) <= 3 )
        {
          *(_DWORD *)(v4 + 8) = a3;
          return 1;
        }
        sub_100F7360(4, 143, 165, (int)"crypto\\rsa\\rsa_pmeth.c", 481);
        return -2;
      default:
        return -2;
    }
  }
  if ( a2 != 4097 )
  {
    switch ( a2 )
    {
      case 1:
        if ( sub_10150AE0(a4, *(_DWORD *)(v4 + 20)) == 0 )
          return 0;
        if ( *(_DWORD *)(v4 + 36) == -1 )
        {
          *(_DWORD *)(v4 + 24) = a4;
          return 1;
        }
        v5 = sub_100F5B70(*(_DWORD *)(v4 + 24));
        if ( v5 == sub_100F5B70((int)a4) )
          return 1;
        sub_100F7360(4, 143, 145, (int)"crypto\\rsa\\rsa_pmeth.c", 505);
        break;
      case 2:
        goto LABEL_11;
      case 3:
      case 4:
      case 9:
      case 10:
        if ( **(_DWORD **)a1 != 912 )
          return 1;
LABEL_11:
        sub_100F7360(4, 143, 148, (int)"crypto\\rsa\\rsa_pmeth.c", 579);
        return -2;
      case 5:
      case 7:
      case 11:
        return 1;
      case 13:
        *a4 = *(_DWORD *)(v4 + 24);
        return 1;
      default:
        return -2;
    }
    return 0;
  }
  if ( (unsigned int)(a3 - 1) > 5 )
    goto LABEL_24;
  if ( sub_10150AE0(*(_DWORD *)(v4 + 24), a3) == 0 )
    return 0;
  if ( a3 == 6 )
  {
    v7 = (*(_BYTE *)(a1 + 16) & 0x18) == 0;
  }
  else
  {
    if ( **(_DWORD **)a1 == 912 )
      goto LABEL_24;
    if ( a3 != 4 )
      goto LABEL_22;
    v7 = (*(_DWORD *)(a1 + 16) & 0x300) == 0;
  }
  if ( !v7 )
  {
    if ( *(_DWORD *)(v4 + 24) == 0 )
      *(_DWORD *)(v4 + 24) = sub_100F57A0();
LABEL_22:
    *(_DWORD *)(v4 + 20) = a3;
    return 1;
  }
LABEL_24:
  sub_100F7360(4, 143, 144, (int)"crypto\\rsa\\rsa_pmeth.c", 427);
  return -2;
}
