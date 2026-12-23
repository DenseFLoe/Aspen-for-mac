__int64 __fastcall sub_18007FB90(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  if ( a3 == 0 || a4 == 0 )
    return 3501;
  switch ( a2 )
  {
    case 1:
      result = sub_18007FF10(a1, a3, a4);
      break;
    case 2:
      result = sub_180080090(a1, a3, a4);
      break;
    case 3:
      result = sub_180080010(a1, a3, a4);
      break;
    case 4:
      result = sub_18007FF50(a1, a3, a4);
      break;
    case 5:
      result = sub_18007FFD0(a1, a3, a4);
      break;
    case 6:
      result = sub_18007FF90(a1, a3, a4);
      break;
    case 7:
      result = sub_1800800D0(a1, a3, a4);
      break;
    case 8:
      result = sub_180080050(a1, a3, a4);
      break;
    default:
      return 3501;
  }
  return result;
}
