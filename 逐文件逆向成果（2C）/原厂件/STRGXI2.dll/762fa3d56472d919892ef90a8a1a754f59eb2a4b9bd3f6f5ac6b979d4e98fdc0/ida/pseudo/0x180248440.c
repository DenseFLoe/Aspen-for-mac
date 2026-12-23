// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180248440(__int64 *a1, OLECHAR *a2, char a3)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 v5; // [rsp+28h] [rbp-20h]

  v4 = sub_180249470(24);
  if ( v4 != 0 )
    v5 = sub_180247F60(v4, a2, a3);
  else
    v5 = 0;
  *a1 = v5;
  if ( *a1 == 0 )
    sub_18000AC20();
  return a1;
}
