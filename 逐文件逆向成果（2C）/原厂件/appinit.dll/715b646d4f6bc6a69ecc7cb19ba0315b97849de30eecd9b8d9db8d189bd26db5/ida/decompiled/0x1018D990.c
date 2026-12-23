int __cdecl sub_1018D990(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
  int result; // eax

  switch ( a2 )
  {
    case 8:
      result = a1[5];
      break;
    case 9:
      a1[5] = a3;
    case 11:
    case 12:
      result = 1;
      break;
    case 104:
      sub_1018DAC0(a1);
      a1[8] = *a4;
      a1[5] = a3;
      a1[4] = 1;
      result = 1;
      break;
    case 105:
      if ( a1[4] != 0 )
      {
        if ( a4 != nullptr )
          *a4 = a1[8];
        result = a1[8];
      }
      else
      {
        result = -1;
      }
      break;
    default:
      result = 0;
      break;
  }
  return result;
}
