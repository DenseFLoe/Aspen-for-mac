__int64 *__fastcall sub_1802ED900(__int64 *a1, __int64 a2)
{
  char v3; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[7]; // [rsp+21h] [rbp-27h] BYREF
  __int64 *v5; // [rsp+28h] [rbp-20h]
  __int64 *v6; // [rsp+30h] [rbp-18h]

  v5 = *(__int64 **)(*a1 + 8);
  v6 = (__int64 *)*a1;
  while ( *((_BYTE *)v5 + 25) == 0 )
  {
    memset(&v3, 0, sizeof(v3));
    if ( sub_1802DBFE0((__int64)v4, (__int64)(v5 + 4), a2) )
    {
      v5 = (__int64 *)v5[2];
    }
    else
    {
      v6 = v5;
      v5 = (__int64 *)*v5;
    }
  }
  return v6;
}
