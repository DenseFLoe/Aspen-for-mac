__int64 __fastcall sub_180348C64(__int64 a1, int a2, double *a3, int a4)
{
  int i; // edi

  for ( i = 0; i < a4; ++a3 )
  {
    if ( *a3 == 0.0 )
      break;
    sub_18034804C(a1, a2, -*a3);
    ++i;
  }
  return a1;
}
