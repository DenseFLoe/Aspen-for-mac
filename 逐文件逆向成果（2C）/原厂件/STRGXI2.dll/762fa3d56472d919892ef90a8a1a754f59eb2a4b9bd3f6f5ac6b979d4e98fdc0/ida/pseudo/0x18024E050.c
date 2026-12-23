__int64 __fastcall sub_18024E050(__int64 a1, char a2)
{
  unsigned int v3; // [rsp+0h] [rbp-18h]

  v3 = 0;
  if ( (a2 & 1) == 0 )
    v3 = 4;
  if ( (a2 & 2) == 0 )
    v3 |= 2u;
  if ( (a2 & 8) != 0 )
    v3 |= 8u;
  if ( (a2 & 4) != 0 )
    v3 |= 0x10u;
  return v3;
}
