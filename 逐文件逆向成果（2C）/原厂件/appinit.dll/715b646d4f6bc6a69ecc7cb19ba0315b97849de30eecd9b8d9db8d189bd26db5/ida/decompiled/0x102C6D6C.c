int __cdecl _d_inttype(double X)
{
  if ( (_fpclass(X) & 0x90) != 0 )
    return 0;
  _frnd(X);
  if ( !isnan(X) == isnan(X) )
    return 0;
  _frnd(X * 0.5);
  if ( isnan(X * 0.5) )
    return 1;
  else
    return 2;
}
