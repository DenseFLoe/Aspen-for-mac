int __cdecl compute_year(__int64 *a1, bool *a2)
{
  int v2; // esi
  __int64 v3; // kr00_8
  int v4; // esi
  int v6; // [esp+10h] [ebp-4h]
  __int64 v7; // 0:ebx.4,4:^1C.4

  v7 = *a1;
  v2 = *a1 / 31536000;
  v6 = v2 + 70;
  v3 = v7 - 31536000LL * v2 - 86400LL * __crt_time_elapsed_leap_years<int>(v2 + 70);
  *a1 = v3;
  if ( v3 >= 0 )
  {
    v4 = v2 + 70;
    if ( __crt_time_is_leap_year<int>(v6) )
      *a2 = true;
  }
  else
  {
    *a1 = v3 + 31536000;
    if ( __crt_time_is_leap_year<int>(v2 + 69) )
    {
      *(_DWORD *)a1 = v3 + 31622400;
      *((_DWORD *)a1 + 1) = __CFADD__(v3 + 31536000, 86400) + ((unsigned __int64)(v3 + 31536000) >> 32);
      *a2 = true;
    }
    return v2 + 69;
  }
  return v4;
}
