int __thiscall sub_10206F60(LPCSTR *this)
{
  int result; // eax

  while ( 2 )
  {
    result = (unsigned __int8)byte_10206F94[**this - 9];
    switch ( **this )
    {
      case 9:
      case 0xA:
      case 0xD:
      case 0x20:
        *this = CharNextA(*this);
        continue;
      case 0xB:
      case 0xC:
      case 0xE:
      case 0xF:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1A:
      case 0x1B:
      case 0x1C:
      case 0x1D:
      case 0x1E:
      case 0x1F:
        return result;
      default:
        result = **this - 9;
        break;
    }
    break;
  }
  return result;
}
