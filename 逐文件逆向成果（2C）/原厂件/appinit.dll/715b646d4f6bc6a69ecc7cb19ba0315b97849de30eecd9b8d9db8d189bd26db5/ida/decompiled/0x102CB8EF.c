unsigned int __cdecl decode_open_create_flags(__int16 a1)
{
  unsigned int v1; // eax

  v1 = a1 & 0x700;
  if ( v1 <= 0x400 )
  {
    if ( (a1 & 0x700) == 0x400 || (a1 & 0x700) == 0 )
      return 3;
    switch ( v1 )
    {
      case 0x100u:
        return 4;
      case 0x200u:
        return 5;
      case 0x300u:
        return 2;
      default:
        goto LABEL_14;
    }
  }
  if ( v1 != 1280 )
  {
    if ( v1 == 1536 )
      return 5;
    if ( v1 != 1792 )
    {
LABEL_14:
      *_errno() = 22;
      _invalid_parameter_noinfo();
      return -1;
    }
  }
  return 1;
}
