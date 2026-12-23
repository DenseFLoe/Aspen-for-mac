__int64 __fastcall sub_180140280(int a1)
{
  __int64 result; // rax

  switch ( a1 )
  {
    case 0:
    case 1:
      result = 8;
      break;
    case 2:
      result = 9;
      break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
      result = 15;
      break;
    default:
      result = 21;
      break;
  }
  return result;
}
