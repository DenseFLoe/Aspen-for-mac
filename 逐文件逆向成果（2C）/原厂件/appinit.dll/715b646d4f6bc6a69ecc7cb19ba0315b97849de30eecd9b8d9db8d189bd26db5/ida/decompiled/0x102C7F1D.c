UINT __cdecl getSystemCP(UINT a1)
{
  UINT result; // eax
  _DWORD v2[3]; // [esp+0h] [ebp-10h] BYREF
  char v3; // [esp+Ch] [ebp-4h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v2, nullptr);
  fSystemSet = 0;
  result = a1;
  switch ( a1 )
  {
    case 0xFFFFFFFE:
      fSystemSet = 1;
      result = GetOEMCP();
      break;
    case 0xFFFFFFFD:
      fSystemSet = 1;
      result = GetACP();
      break;
    case 0xFFFFFFFC:
      fSystemSet = 1;
      result = *(_DWORD *)(v2[1] + 8);
      break;
    default:
      break;
  }
  if ( v3 != 0 )
    *(_DWORD *)(v2[0] + 848) &= ~2u;
  return result;
}
