__int64 __fastcall sub_1802DCCF0(__int64 *a1, __int64 *a2)
{
  __int64 i; // [rsp+28h] [rbp-40h]

  for ( i = *a2; i != a2[1]; i += 32 )
    sub_180256880(a1, i);
  return (a2[1] - *a2) >> 5;
}
