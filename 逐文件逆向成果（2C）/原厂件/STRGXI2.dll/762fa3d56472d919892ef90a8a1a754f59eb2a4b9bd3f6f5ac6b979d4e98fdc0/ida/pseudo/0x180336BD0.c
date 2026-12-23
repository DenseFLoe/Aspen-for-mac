__int64 __fastcall sub_180336BD0(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax
  _QWORD *v4; // [rsp+28h] [rbp-50h]
  _QWORD *v5; // [rsp+30h] [rbp-48h]
  __int64 v6; // [rsp+40h] [rbp-38h]

  if ( (unsigned __int64)a2 < a1[1] && *a1 <= (unsigned __int64)a2 )
  {
    v6 = ((__int64)a2 - *a1) >> 3;
    if ( a1[1] == a1[2] )
      sub_180335FB0(a1, 1u);
    v4 = (_QWORD *)a1[1];
    if ( v4 != nullptr )
      *v4 = *(_QWORD *)(*a1 + 8 * v6);
    result = a1[1] + 8LL;
    a1[1] = result;
  }
  else
  {
    if ( a1[1] == a1[2] )
      sub_180335FB0(a1, 1u);
    v5 = (_QWORD *)a1[1];
    if ( v5 != nullptr )
      *v5 = *a2;
    result = a1[1] + 8LL;
    a1[1] = result;
  }
  return result;
}
