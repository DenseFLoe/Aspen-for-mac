int sub_10261F10()
{
  int (__stdcall *v0)(int); // esi
  int (__stdcall *v1)(_DWORD *); // edi
  int result; // eax
  _DWORD v3[39]; // [esp+8h] [ebp-A0h] BYREF

  v0 = (int (__stdcall *)(int))sub_10274000();
  if ( v0 == nullptr )
    return 0;
  v1 = (int (__stdcall *)(_DWORD *))sub_10274720();
  if ( v1 == nullptr )
    return 0;
  memset(&v3[1], 0, 0x98u);
  v3[0] = 156;
  if ( v1(v3) == 0 )
    return 0;
  if ( v3[1] == 5 )
  {
    switch ( v3[2] )
    {
      case 0:
        return 1;
      case 1:
        return 2;
      case 2:
        if ( BYTE2(v3[38]) == 1 )
          return 3;
        else
          return 5 - (v0(89) != 0);
      default:
        return 0;
    }
  }
  else
  {
    if ( v3[1] != 6 )
    {
      result = v3[1] - 10;
      if ( v3[1] == 10 )
      {
        if ( v3[2] == 0 )
        {
          LOBYTE(result) = BYTE2(v3[38]) != 1;
          result += 14;
        }
        return result;
      }
      return 0;
    }
    switch ( v3[2] )
    {
      case 0:
        result = (BYTE2(v3[38]) != 1) + 6;
        break;
      case 1:
        result = (BYTE2(v3[38]) == 1) + 8;
        break;
      case 2:
        result = 2 * (BYTE2(v3[38]) != 1) + 10;
        break;
      case 3:
        result = 2 * (BYTE2(v3[38]) != 1) + 11;
        break;
      default:
        return 0;
    }
  }
  return result;
}
