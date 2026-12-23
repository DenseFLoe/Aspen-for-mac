// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1802DB510(_QWORD *a1, const void **a2, char a3)
{
  int v4; // [rsp+20h] [rbp-38h]
  size_t v5; // [rsp+30h] [rbp-28h]

  sub_180247770(a1);
  *a1 = &std::stringbuf::`vftable';
  v4 = 0;
  if ( (a3 & 1) == 0 )
    v4 = 4;
  if ( (a3 & 2) == 0 )
    v4 |= 2u;
  if ( (a3 & 8) != 0 )
    v4 |= 8u;
  if ( (a3 & 4) != 0 )
    v4 |= 0x10u;
  v5 = (size_t)a2[2];
  if ( (unsigned __int64)a2[3] < 0x10 )
    sub_18024E5D0((__int64)a1, a2, v5, v4);
  else
    sub_18024E5D0((__int64)a1, *a2, v5, v4);
  return a1;
}
