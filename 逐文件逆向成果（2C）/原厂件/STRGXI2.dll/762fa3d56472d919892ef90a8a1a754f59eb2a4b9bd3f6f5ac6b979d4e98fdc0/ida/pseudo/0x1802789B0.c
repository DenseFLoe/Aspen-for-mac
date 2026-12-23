__int64 __fastcall sub_1802789B0(__int64 a1, unsigned int a2, int a3)
{
  int i; // [rsp+4h] [rbp-14h]

  for ( i = 0; i < a3; ++i )
  {
    if ( (a2 & 1) != 0 )
      a2 = (a2 >> 1) | 0x80000000;
    else
      a2 >>= 1;
  }
  return a2;
}
