int __cdecl sub_1014C020(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // esi
  int result; // eax
  int v6; // ecx

  v4 = *(_DWORD *)(a1 + 20);
  if ( a2 > 4097 )
  {
    switch ( a2 )
    {
      case 4098:
        if ( *(_DWORD *)(v4 + 8) != 0 )
          return -2;
        *(_DWORD *)(v4 + 4) = a3;
        return 1;
      case 4099:
        if ( (unsigned int)(a3 - 1) > 2 || *(_DWORD *)(v4 + 28) != 0 )
          return -2;
        *(_DWORD *)(v4 + 24) = a3;
        return 1;
      case 4100:
        if ( *(_DWORD *)(v4 + 8) == 0 )
          return -2;
        *(_DWORD *)(v4 + 12) = a3;
        return 1;
      case 4101:
        if ( (unsigned int)a3 > 2 )
          return -2;
        *(_DWORD *)(v4 + 8) = a3;
        return 1;
      case 4102:
        if ( a3 == -2 )
          return *(char *)(v4 + 40);
        if ( a3 != 1 && a3 != 2 )
          return -2;
        *(_BYTE *)(v4 + 40) = a3;
        result = 1;
        break;
      case 4103:
        *(_DWORD *)(v4 + 48) = a4;
        return 1;
      case 4104:
        *a4 = *(_DWORD *)(v4 + 48);
        return 1;
      case 4105:
        if ( a3 <= 0 )
          return -2;
        *(_DWORD *)(v4 + 60) = a3;
        return 1;
      case 4106:
        *a4 = *(_DWORD *)(v4 + 60);
        return 1;
      case 4107:
        sub_100F4610(*(void **)(v4 + 52));
        v6 = 0;
        if ( a4 != nullptr )
          v6 = a3;
        *(_DWORD *)(v4 + 52) = a4;
        *(_DWORD *)(v4 + 56) = v6;
        return 1;
      case 4108:
        *a4 = *(_DWORD *)(v4 + 52);
        return *(_DWORD *)(v4 + 56);
      case 4109:
        sub_1015AC20(*(void **)(v4 + 44));
        *(_DWORD *)(v4 + 44) = a4;
        return 1;
      case 4110:
        *a4 = *(_DWORD *)(v4 + 44);
        return 1;
      case 4111:
        if ( a3 <= 0 || *(_DWORD *)(v4 + 24) != 0 )
          return -2;
        *(_DWORD *)(v4 + 28) = a3;
        return 1;
      case 4112:
        *(_DWORD *)(v4 + 16) = a3;
        return 1;
      default:
        return -2;
    }
  }
  else
  {
    if ( a2 == 4097 )
    {
      if ( a3 >= 256 )
      {
        *(_DWORD *)v4 = a3;
        return 1;
      }
    }
    else if ( a2 == 2 )
    {
      return 1;
    }
    return -2;
  }
  return result;
}
