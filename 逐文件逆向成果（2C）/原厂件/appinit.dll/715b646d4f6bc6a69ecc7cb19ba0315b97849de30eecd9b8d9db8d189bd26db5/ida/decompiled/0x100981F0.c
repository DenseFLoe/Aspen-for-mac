__int16 __cdecl sub_100981F0(__int16 a1, int a2)
{
  __int16 result; // ax

  switch ( a1 )
  {
    case '<':
    case 'l':
      if ( a2 != 0 )
        *(_DWORD *)(a2 + 148) = 60;
      result = 60;
      break;
    case '=':
      if ( a2 != 0 )
        *(_DWORD *)(a2 + 148) = 61;
      result = 61;
      break;
    case 'E':
    case 'h':
    case 'i':
    case 'j':
    case 'k':
      if ( a2 != 0 )
        *(_DWORD *)(a2 + 148) = 69;
      result = 69;
      break;
    case 'L':
      if ( a2 != 0 )
        *(_DWORD *)(a2 + 148) = 76;
      result = 76;
      break;
    default:
      if ( a2 != 0 )
        *(_DWORD *)(a2 + 148) = 74;
      result = 74;
      break;
  }
  return result;
}
