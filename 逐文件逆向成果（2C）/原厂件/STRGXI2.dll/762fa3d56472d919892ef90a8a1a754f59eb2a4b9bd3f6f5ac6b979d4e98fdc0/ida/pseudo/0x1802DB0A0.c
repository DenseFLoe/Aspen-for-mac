_QWORD *__fastcall sub_1802DB0A0(
        _QWORD *a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        _BYTE *a4,
        __int64 (__fastcall *a5)(_QWORD))
{
  unsigned __int8 *i; // [rsp+28h] [rbp-40h]
  _BYTE *v7; // [rsp+30h] [rbp-38h]

  if ( a2 == a3 )
  {
    *a1 = a4;
    return a1;
  }
  else
  {
    v7 = a4;
    for ( i = a2; i != a3; ++i )
      *v7++ = a5(*i);
    *a1 = v7;
    return a1;
  }
}
