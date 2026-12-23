long double __cdecl sub_100A1350(int a1)
{
  long double result; // st7

  switch ( a1 )
  {
    case 2:
      result = 1.0;
      break;
    case 8:
      result = 3.0;
      break;
    case 10:
      result = 3.321928094887362;
      break;
    case 16:
      result = 4.0;
      break;
    default:
      result = (double)a1;
      if ( result > 0.0 )
      {
        result = log10(result) / log10(2.0);
      }
      else if ( 0.0 == result )
      {
        sub_100BB480();
      }
      else
      {
        sub_100BB4D0();
      }
      break;
  }
  return result;
}
