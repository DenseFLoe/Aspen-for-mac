double sub_100BB480()
{
  double v0; // st7
  double result; // st7

  if ( dbl_1053A670 != 0.0 )
    return dbl_1053A670;
  v0 = dbl_1053A668;
  if ( dbl_1053A668 == 0.0 )
  {
    v0 = sub_100BB200((int)&unk_102F4168);
    dbl_1053A668 = v0;
  }
  result = -v0;
  dbl_1053A670 = result;
  return result;
}
