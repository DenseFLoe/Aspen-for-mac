__int64 *__fastcall sub_180341C10(__int64 *a1, __int64 *a2)
{
  __int64 *v3; // [rsp+28h] [rbp-20h]
  __int64 *v4; // [rsp+30h] [rbp-18h]

  v3 = *(__int64 **)(*a1 + 8);
  v4 = (__int64 *)*a1;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    if ( (int)sub_180251B10((__int64)(v3 + 4), a2) >= 0 )
    {
      v4 = v3;
      v3 = (__int64 *)*v3;
    }
    else
    {
      v3 = (__int64 *)v3[2];
    }
  }
  return v4;
}
