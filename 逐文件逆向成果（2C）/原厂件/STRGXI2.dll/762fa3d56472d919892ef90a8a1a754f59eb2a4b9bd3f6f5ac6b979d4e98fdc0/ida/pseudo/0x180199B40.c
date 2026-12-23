__int64 __fastcall sub_180199B40(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  if ( a3 == 0 || a4 == 0 )
    return 3501;
  switch ( a2 )
  {
    case 1:
      result = sub_180199EE0(a1, a3, a4);
      break;
    case 2:
      result = sub_18019A0E0(a1, a3, a4);
      break;
    case 3:
      result = sub_180199FE0(a1, a3, a4);
      break;
    case 4:
      result = sub_180199F20(a1, a3, a4);
      break;
    case 5:
      result = sub_180199FA0(a1, a3, a4);
      break;
    case 6:
      result = sub_180199F60(a1, a3, a4);
      break;
    case 7:
      result = sub_18019A120(a1, a3, a4);
      break;
    case 8:
      result = sub_18019A020(a1, a3, a4);
      break;
    case 9:
    case 11:
      result = sub_18019A060(a1, a3, a4);
      break;
    case 10:
      result = sub_18019A0A0(a1, a3, a4);
      break;
    default:
      return 3501;
  }
  return result;
}
