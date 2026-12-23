__int64 __fastcall sub_1802FD3F0(_QWORD *a1, _QWORD *a2, unsigned __int8 a3)
{
  __int64 result; // rax
  __int64 *i; // [rsp+20h] [rbp-48h]
  __int64 j; // [rsp+28h] [rbp-40h]
  _QWORD *v6; // [rsp+38h] [rbp-30h]

  v6 = (_QWORD *)(*a1 + 8LL);
  *v6 = sub_1802FD560(a1, *(_QWORD *)(*a2 + 8LL), *a1, a3);
  a1[1] = a2[1];
  if ( *(_BYTE *)(*(_QWORD *)(*a1 + 8LL) + 25LL) != 0 )
  {
    *(_QWORD *)*a1 = *a1;
    result = *a1;
    *(_QWORD *)(*a1 + 16LL) = *a1;
  }
  else
  {
    for ( i = *(__int64 **)(*a1 + 8LL); *(_BYTE *)(*i + 25) == 0; i = (__int64 *)*i )
      ;
    *(_QWORD *)*a1 = i;
    for ( j = *(_QWORD *)(*a1 + 8LL); *(_BYTE *)(*(_QWORD *)(j + 16) + 25LL) == 0; j = *(_QWORD *)(j + 16) )
      ;
    result = *a1;
    *(_QWORD *)(*a1 + 16LL) = j;
  }
  return result;
}
