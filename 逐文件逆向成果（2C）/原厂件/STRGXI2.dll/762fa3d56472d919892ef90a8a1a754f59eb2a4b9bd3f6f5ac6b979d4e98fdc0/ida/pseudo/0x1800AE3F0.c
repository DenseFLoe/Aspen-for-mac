__int64 __fastcall sub_1800AE3F0(int a1)
{
  __int64 result; // rax

  switch ( a1 )
  {
    case 0:
      result = 6;
      break;
    case 1:
    case 2:
    case 3:
      result = 7;
      break;
    default:
      result = 16;
      break;
  }
  return result;
}
