__int64 __fastcall sub_180219300(int a1)
{
  if ( a1 < 0 )
    return 0xFFFFFFFFLL;
  if ( a1 < 32 )
    return (unsigned int)((1 << a1) - 1);
  return 0x7FFFFFFF;
}
