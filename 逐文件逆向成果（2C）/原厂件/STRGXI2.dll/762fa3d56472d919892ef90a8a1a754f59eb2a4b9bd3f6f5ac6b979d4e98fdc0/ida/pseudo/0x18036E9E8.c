// Microsoft VisualC v7/14 64bit runtime
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall unknown_libname_1135(double a1, __int64 a2)
{
  unsigned int v2; // eax
  __int128 v3; // xmm6

  v2 = 0;
  v3 = *(_OWORD *)&a1;
  if ( (a2 & 1) != 0 )
    v2 = 8;
  if ( (a2 & 2) != 0 )
    v2 |= 0x10u;
  if ( (a2 & 4) != 0 )
    v2 |= 4u;
  if ( (a2 & 8) != 0 )
    v2 |= 1u;
  if ( (a2 & 0x10) != 0 )
    v2 |= 0x20u;
  set_statfp(v2, a2);
  return (__m128)v3;
}
