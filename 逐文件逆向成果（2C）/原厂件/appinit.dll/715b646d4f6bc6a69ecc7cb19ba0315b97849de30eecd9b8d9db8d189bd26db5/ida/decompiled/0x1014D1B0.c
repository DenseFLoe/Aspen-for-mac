int __cdecl sub_1014D1B0(int a1, int a2, void *Block, _DWORD *a4)
{
  int v4; // esi
  int result; // eax
  int v6; // edi
  _DWORD *v7; // edi
  int v8; // eax
  void *v9; // ecx
  int v10; // [esp-Ch] [ebp-14h]

  v4 = *(_DWORD *)(a1 + 20);
  if ( a2 <= 4097 )
  {
    switch ( a2 )
    {
      case 1:
        if ( sub_100F5B70((int)a4) != 64
          && sub_100F5B70((int)a4) != 416
          && sub_100F5B70((int)a4) != 675
          && sub_100F5B70((int)a4) != 672
          && sub_100F5B70((int)a4) != 673
          && sub_100F5B70((int)a4) != 674 )
        {
          sub_100F7360(16, 197, 138, (int)"crypto\\ec\\ec_pmeth.c", 327);
          return 0;
        }
        *(_DWORD *)(v4 + 4) = a4;
        result = 1;
        break;
      case 2:
      case 5:
      case 7:
      case 11:
        return 1;
      case 13:
        *a4 = *(_DWORD *)(v4 + 4);
        return 1;
      case 4097:
        v6 = sub_10165B90(Block);
        if ( v6 != 0 )
        {
          sub_10164C60(*(void **)v4);
          *(_DWORD *)v4 = v6;
          return 1;
        }
        else
        {
          sub_100F7360(16, 197, 141, (int)"crypto\\ec\\ec_pmeth.c", 231);
          return 0;
        }
      default:
        return -2;
    }
    return result;
  }
  switch ( a2 )
  {
    case 4098:
      if ( *(_DWORD *)v4 != 0 )
      {
        sub_100F6260(*(_DWORD *)v4, (int)Block);
        return 1;
      }
      else
      {
        sub_100F7360(16, 197, 139, (int)"crypto\\ec\\ec_pmeth.c", 240);
        return 0;
      }
    case 4099:
      if ( Block == (void *)-2 )
      {
        LOBYTE(result) = *(_BYTE *)(v4 + 12);
        if ( (_BYTE)result == 0xFF )
          return (sub_101424B0(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 24)) & 0x1000) != 0;
        else
          return (char)result;
      }
      if ( (unsigned int)Block + 1 > 2 )
        return -2;
      *(_BYTE *)(v4 + 12) = (_BYTE)Block;
      if ( Block == (void *)-1 )
      {
        sub_1014A660(*(char **)(v4 + 8));
        *(_DWORD *)(v4 + 8) = 0;
        return 1;
      }
      v7 = *(_DWORD **)(*(_DWORD *)(a1 + 8) + 24);
      v8 = v7[3];
      if ( v8 == 0 )
        return -2;
      if ( sub_10153570(*(_DWORD *)(v8 + 12)) != 0 )
        return 1;
      if ( *(_DWORD *)(v4 + 8) != 0 || (result = (int)sub_1014A620(v7), *(_DWORD *)(v4 + 8) = result, result != 0) )
      {
        v10 = *(_DWORD *)(v4 + 8);
        if ( Block != nullptr )
          sub_1014A960(v10, 4096);
        else
          sub_1014A450(v10, 4096);
        return 1;
      }
      return result;
    case 4100:
      if ( Block == (void *)-2 )
        return *(char *)(v4 + 13);
      if ( Block != (void *)1 && Block != (void *)2 )
        return -2;
      *(_BYTE *)(v4 + 13) = (_BYTE)Block;
      return 1;
    case 4101:
      *(_DWORD *)(v4 + 16) = a4;
      return 1;
    case 4102:
      *a4 = *(_DWORD *)(v4 + 16);
      return 1;
    case 4103:
      if ( (int)Block <= 0 )
        return -2;
      *(_DWORD *)(v4 + 28) = Block;
      return 1;
    case 4104:
      *a4 = *(_DWORD *)(v4 + 28);
      return 1;
    case 4105:
      sub_100F4610(*(void **)(v4 + 20));
      v9 = nullptr;
      if ( a4 != nullptr )
        v9 = Block;
      *(_DWORD *)(v4 + 20) = a4;
      *(_DWORD *)(v4 + 24) = v9;
      return 1;
    case 4106:
      *a4 = *(_DWORD *)(v4 + 20);
      return *(_DWORD *)(v4 + 24);
    default:
      return -2;
  }
}
