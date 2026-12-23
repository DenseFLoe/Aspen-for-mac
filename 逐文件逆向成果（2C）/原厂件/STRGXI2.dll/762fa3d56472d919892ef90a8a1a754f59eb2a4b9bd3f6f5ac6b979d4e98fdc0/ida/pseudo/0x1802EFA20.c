__int64 __fastcall sub_1802EFA20(_QWORD *a1, const void *a2, unsigned __int64 a3, size_t a4)
{
  char *i; // [rsp+20h] [rbp-58h]
  _QWORD *v6; // [rsp+28h] [rbp-50h]
  _QWORD *v7; // [rsp+30h] [rbp-48h]
  char *v8; // [rsp+38h] [rbp-40h]
  void *v9; // [rsp+40h] [rbp-38h]
  unsigned __int64 v10; // [rsp+48h] [rbp-30h]

  if ( a3 < a1[2] )
  {
    if ( a1[3] < 0x10u )
      v6 = a1;
    else
      v6 = (_QWORD *)*a1;
    v10 = (unsigned __int64)v6 + a1[2];
    if ( a1[3] < 0x10u )
      v7 = a1;
    else
      v7 = (_QWORD *)*a1;
    for ( i = (char *)v7 + a3; (unsigned __int64)i < v10; ++i )
    {
      if ( a4 != 0 )
        v9 = memchr(a2, *i, a4);
      else
        v9 = nullptr;
      if ( v9 == nullptr )
      {
        if ( a1[3] < 0x10u )
          v8 = (char *)a1;
        else
          v8 = (char *)*a1;
        return i - v8;
      }
    }
  }
  return -1;
}
