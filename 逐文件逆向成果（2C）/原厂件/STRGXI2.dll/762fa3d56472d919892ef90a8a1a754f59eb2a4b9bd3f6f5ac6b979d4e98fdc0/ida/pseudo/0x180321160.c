// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180321160(char a1, __int64 *a2, __int64 a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-68h]
  __int64 i; // [rsp+28h] [rbp-60h]

  v4 = 0;
  if ( (a2[1] - *a2) >> 3 != 0 )
  {
    for ( i = *a2; i != a2[1]; i += 8 )
    {
      if ( *(char *)(*(_QWORD *)i + 160LL) == a1 )
        sub_1803245D0(a3, i);
    }
    v4 = 1;
  }
  sub_180324550(a2);
  return v4;
}
