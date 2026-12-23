__int64 __fastcall sub_1800AE4A0(int a1)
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
    case 7:
    case 8:
      result = 6;
      break;
    default:
      result = 10;
      break;
  }
  return result;
}
