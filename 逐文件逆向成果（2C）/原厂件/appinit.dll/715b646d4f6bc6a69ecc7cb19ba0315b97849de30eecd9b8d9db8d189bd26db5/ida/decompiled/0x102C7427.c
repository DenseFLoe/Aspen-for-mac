double __cdecl _floor_default(double a1)
{
  double result; // st7
  int v2; // ebx
  int savedregs; // [esp+24h] [ebp+0h] BYREF

  result = a1;
  v2 = _ctrlfp();
  if ( (HIWORD(a1) & 0x7FF0) == 0x7FF0 )
  {
    if ( (unsigned int)(_sptype(SLODWORD(a1), SHIDWORD(a1)) - 1) > 2 )
    {
      return _except1((int)&savedregs, 8, 11, a1, a1 + 1.0, v2);
    }
    else
    {
      _ctrlfp();
      return a1;
    }
  }
  else
  {
    _frnd(a1);
    if ( !isnan(a1) || (v2 & 0x20) != 0 )
      _ctrlfp();
    else
      return _except1((int)&savedregs, 16, 11, a1, a1, v2);
  }
  return result;
}
