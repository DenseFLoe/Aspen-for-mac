__int64 __fastcall sub_180140050(int a1)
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
    default:
      result = 9;
      break;
  }
  return result;
}
