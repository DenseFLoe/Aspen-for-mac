__int64 __fastcall sub_1802EFBC0(_QWORD *a1, const void *a2, unsigned __int64 a3, size_t a4)
{
  char *i; // [rsp+20h] [rbp-58h]
  _QWORD *v6; // [rsp+28h] [rbp-50h]
  char *v7; // [rsp+30h] [rbp-48h]
  char *v8; // [rsp+38h] [rbp-40h]
  __int64 v9; // [rsp+40h] [rbp-38h]
  void *v10; // [rsp+48h] [rbp-30h]

  if ( a1[2] == 0 )
    return -1;
  if ( a3 >= a1[2] )
    v9 = a1[2] - 1LL;
  else
    v9 = a3;
  if ( a1[3] < 0x10u )
    v6 = a1;
  else
    v6 = (_QWORD *)*a1;
  for ( i = (char *)v6 + v9; ; --i )
  {
    v10 = a4 != 0 ? memchr(a2, *i, a4) : nullptr;
    if ( v10 == nullptr )
      break;
    if ( a1[3] < 0x10u )
      v8 = (char *)a1;
    else
      v8 = (char *)*a1;
    if ( i == v8 )
      return -1;
  }
  if ( a1[3] < 0x10u )
    v7 = (char *)a1;
  else
    v7 = (char *)*a1;
  return i - v7;
}
