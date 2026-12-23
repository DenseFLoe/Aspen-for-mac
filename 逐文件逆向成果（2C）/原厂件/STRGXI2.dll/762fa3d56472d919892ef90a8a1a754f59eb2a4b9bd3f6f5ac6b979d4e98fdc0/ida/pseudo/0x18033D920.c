__int64 __fastcall sub_18033D920(__int64 a1, __int64 a2, int a3)
{
  unsigned int i; // [rsp+0h] [rbp-18h]
  unsigned int v5; // [rsp+4h] [rbp-14h]

  v5 = 0;
  if ( a2 != 0 && a3 != 0 )
  {
    for ( i = 0; i < a3 - 1; ++i )
      v5 ^= *(unsigned __int8 *)(a2 + i);
  }
  return v5;
}
