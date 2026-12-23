__int64 __fastcall sub_180217A10(int a1)
{
  __int64 result; // rax

  switch ( a1 )
  {
    case 0:
    case 1:
      result = 2;
      break;
    case 2:
    case 3:
    case 4:
      result = 3;
      break;
    default:
      result = 4;
      break;
  }
  return result;
}
