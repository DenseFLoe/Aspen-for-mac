unsigned __int64 __fastcall sub_1803301E0(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // [rsp+20h] [rbp-28h]
  unsigned __int64 v4; // [rsp+20h] [rbp-28h]
  unsigned __int64 v5; // [rsp+28h] [rbp-20h]

  result = (a1[2] - a1[1]) / 40;
  if ( result < a2 )
  {
    if ( 0x666666666666666LL - (a1[1] - *a1) / 40 < a2 )
      sub_180343D88("vector<T> too long");
    v3 = (a1[2] - *a1) / 40;
    if ( 0x666666666666666LL - v3 / 2 >= v3 )
      v5 = v3 / 2 + v3;
    else
      v5 = 0;
    v4 = v5;
    if ( v5 < a2 + (a1[1] - *a1) / 40 )
      v4 = a2 + (a1[1] - *a1) / 40;
    return (unsigned __int64)sub_18032FFB0(a1, v4);
  }
  return result;
}
