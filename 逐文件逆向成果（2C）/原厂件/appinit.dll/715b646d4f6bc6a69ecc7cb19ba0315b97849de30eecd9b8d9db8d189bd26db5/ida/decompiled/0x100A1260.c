long double __cdecl sub_100A1260(int a1, int a2)
{
  long double result; // st7

  if ( a1 != 10 )
    return pow((double)a1, (double)a2);
  switch ( a2 )
  {
    case 0:
      result = 1.0;
      break;
    case 1:
      result = 10.0;
      break;
    case 2:
      result = 100.0;
      break;
    case 3:
      result = 1000.0;
      break;
    case 4:
      result = 10000.0;
      break;
    case 5:
      result = 100000.0;
      break;
    case 6:
      result = 1000000.0;
      break;
    case 7:
      result = 10000000.0;
      break;
    case 8:
      result = 100000000.0;
      break;
    case 9:
      result = 1000000000.0;
      break;
    default:
      result = pow(10.0, (double)a2);
      break;
  }
  return result;
}
