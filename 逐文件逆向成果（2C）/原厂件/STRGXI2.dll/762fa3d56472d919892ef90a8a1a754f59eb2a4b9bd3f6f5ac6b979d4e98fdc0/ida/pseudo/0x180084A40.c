__int16 __fastcall sub_180084A40(__int64 a1)
{
  char v1; // dl
  __int16 result; // ax

  v1 = *(_BYTE *)(sub_1800FED70(a1) + 74);
  switch ( v1 & 0xF )
  {
    case 0:
      result = 64;
      if ( (v1 & 0x20) != 0 )
        return 128;
      break;
    case 1:
      return 128;
    case 2:
      return 256;
    default:
      return 64;
  }
  return result;
}
