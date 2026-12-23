long double __usercall _fFMOD@<st0>(long double a1@<st1>, long double a2@<st0>)
{
  long double v4; // st7
  char v6; // c2

  v4 = a1;
  do
    a2 = __FPREM__(a2, v4);
  while ( v6 != 0 );
  return a2;
}
