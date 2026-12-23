__int64 __fastcall sub_1801885E0(int a1)
{
  __int64 result; // rax

  if ( a1 > 3502 )
  {
    switch ( a1 )
    {
      case 3503:
        result = 0x100000;
        break;
      case 3504:
      case 3505:
        result = 4096;
        break;
      case 3506:
        result = 2048;
        break;
      case 3507:
        result = 0x20000;
        break;
      case 3509:
        result = 0x200000;
        break;
      case 3522:
      case 3523:
      case 3524:
        result = 0x400000;
        break;
      case 3529:
        return 0;
      case 3531:
        result = 1024;
        break;
      case 3534:
      case 3536:
      case 3537:
        result = 0x800000;
        break;
      default:
        return 0x10000;
    }
  }
  else if ( a1 == 3502 )
  {
    return 0x8000;
  }
  else if ( a1 != 0 )
  {
    return 0x10000;
  }
  else
  {
    return 0;
  }
  return result;
}
