// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18028B7E0(__int64 *a1, const OLECHAR *a2)
{
  void *v3; // [rsp+20h] [rbp-28h]
  __int64 v4; // [rsp+28h] [rbp-20h]

  v3 = sub_180249470(0x18u);
  if ( v3 != nullptr )
    v4 = sub_18028B590((__int64)v3, a2);
  else
    v4 = 0;
  *a1 = v4;
  if ( *a1 == 0 )
    sub_18000AC20();
  return a1;
}
