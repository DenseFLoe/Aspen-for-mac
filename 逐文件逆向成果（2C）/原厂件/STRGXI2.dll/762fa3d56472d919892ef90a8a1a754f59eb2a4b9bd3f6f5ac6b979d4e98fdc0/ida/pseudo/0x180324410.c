unsigned __int64 __fastcall sub_180324410(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // [rsp+20h] [rbp-28h]
  unsigned __int64 v4; // [rsp+20h] [rbp-28h]
  unsigned __int64 v5; // [rsp+28h] [rbp-20h]

  result = (__int64)(a1[2] - a1[1]) >> 3;
  if ( result < a2 )
  {
    if ( 0x1FFFFFFFFFFFFFFFLL - ((__int64)(a1[1] - *a1) >> 3) < a2 )
      sub_180343D88("vector<T> too long");
    v3 = (__int64)(a1[2] - *a1) >> 3;
    if ( 0x1FFFFFFFFFFFFFFFLL - v3 / 2 >= v3 )
      v5 = v3 / 2 + v3;
    else
      v5 = 0;
    v4 = v5;
    if ( v5 < a2 + ((__int64)(a1[1] - *a1) >> 3) )
      v4 = a2 + ((__int64)(a1[1] - *a1) >> 3);
    return sub_180324230((__int64)a1, v4);
  }
  return result;
}
