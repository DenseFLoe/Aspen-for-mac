long double __cdecl sub_100A1300(long double a1, int a2)
{
  if ( a1 > 0.0 )
  {
    if ( a2 == 10 )
      return log10(a1);
    else
      return log10(a1) / log10((double)a2);
  }
  else if ( a1 == 0.0 )
  {
    return sub_100BB480();
  }
  else
  {
    return sub_100BB4D0();
  }
}
