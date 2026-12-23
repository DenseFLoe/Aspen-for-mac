// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1802484D0(__int64 *a1, const CHAR *a2)
{
  __int64 v3; // [rsp+20h] [rbp-28h]
  __int64 v4; // [rsp+28h] [rbp-20h]

  v3 = sub_180249470(24);
  if ( v3 != 0 )
    v4 = sub_180247FF0(v3, a2);
  else
    v4 = 0;
  *a1 = v4;
  if ( *a1 == 0 )
    sub_18000AC20();
  return a1;
}
