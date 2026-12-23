__int64 __fastcall sub_180140640(int a1)
{
  __int64 result; // rax

  switch ( a1 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
      result = 2;
      break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
      result = 3;
      break;
    default:
      result = 4;
      break;
  }
  return result;
}
