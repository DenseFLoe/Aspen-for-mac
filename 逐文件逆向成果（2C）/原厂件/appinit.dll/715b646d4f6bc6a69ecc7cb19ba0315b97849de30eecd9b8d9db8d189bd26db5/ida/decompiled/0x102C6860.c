// positive sp value has been detected, the output may be wrong!
double __fastcall _rtforexpinf(char a1)
{
  if ( a1 != 0 )
    return 0.0;
  else
    return -0.0;
}
