double __cdecl sqrt(double X)
{
  bool v2; // zf

  if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
  {
    if ( (*(_QWORD *)&X & 0x8000000000000000uLL) == 0 )
      return sqrt(X);
    v2 = fabs(X) == 0.0;
LABEL_6:
    if ( !v2 )
      return handle_error((unsigned int)"sqrt", 5, 0, 1, 8, 33, *(__int64 *)&X, 0, 1);
    return sqrt(X);
  }
  if ( (*(_QWORD *)&X & 0xFFFFFFFFFFFFFLL) == 0 )
  {
    v2 = !signbit(X);
    goto LABEL_6;
  }
  return handle_error((unsigned int)"sqrt", 5, LODWORD(X), 1, 0, 33, *(__int64 *)&X, 0, 1);
}
