int __stdcall sub_100A8B70(int a1)
{
  int result; // eax

  switch ( *(_BYTE *)(a1 + 11) )
  {
    case 5:
    case 0xB:
    case 0xC:
    case 0xE:
    case 0xF:
      result = 826;
      break;
    default:
      result = 787;
      break;
  }
  return result;
}
