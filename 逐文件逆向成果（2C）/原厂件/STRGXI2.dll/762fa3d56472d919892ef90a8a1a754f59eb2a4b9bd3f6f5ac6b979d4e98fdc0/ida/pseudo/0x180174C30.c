__int64 __fastcall sub_180174C30(int a1)
{
  __int64 result; // rax

  switch ( a1 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
      result = 0;
      break;
    case 6:
      result = 1;
      break;
    case 7:
      result = 2;
      break;
    case 8:
      result = 3;
      break;
    case 9:
    case 10:
      result = 4;
      break;
    default:
      result = 5;
      break;
  }
  return result;
}
