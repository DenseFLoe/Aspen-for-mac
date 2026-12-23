__int64 __fastcall sub_1800AE6F0(int a1)
{
  __int64 result; // rax

  switch ( a1 )
  {
    case 0:
      result = 4;
      break;
    case 1:
      result = 5;
      break;
    case 2:
    case 3:
    case 4:
      result = 6;
      break;
    case 5:
    case 6:
    case 7:
      result = 7;
      break;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
      result = 9;
      break;
    default:
      result = 10;
      break;
  }
  return result;
}
