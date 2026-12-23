_BOOL8 __fastcall sub_18013F250(__int64 a1, __int64 a2)
{
  _BOOL8 result; // rax

  if ( a2 == 0 )
    return false;
  switch ( *(_DWORD *)(a2 + 4756) )
  {
    case 0:
    case 1:
    case 2:
    case 3:
      return false;
    case 4:
    case 5:
    case 6:
    case 7:
      result = true;
      break;
    default:
      result = *(_DWORD *)(a2 + 4776) == 0;
      break;
  }
  return result;
}
