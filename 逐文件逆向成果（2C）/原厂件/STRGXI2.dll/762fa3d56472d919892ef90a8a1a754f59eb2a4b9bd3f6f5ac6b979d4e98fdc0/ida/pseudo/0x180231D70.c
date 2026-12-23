__int64 __fastcall sub_180231D70(__int64 a1, int a2)
{
  int v3; // [rsp+0h] [rbp-28h]

  if ( a2 >= 0 )
    v3 = a2;
  else
    v3 = -a2;
  return (unsigned int)(v3 / 100000 - 10 * (v3 / 1000000) + (v3 / 1000 - 10 * (v3 / 10000)) * (v3 % 10));
}
