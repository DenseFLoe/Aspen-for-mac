int __cdecl common_gmtime_s<__int64>(tm *const a1, const __int64 *a2)
{
  unsigned int v3; // ecx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // ecx
  int v7; // eax
  int *v8; // edx
  int i; // eax
  int v10; // eax
  __int64 v11; // [esp+4h] [ebp-Ch] BYREF
  bool v12; // [esp+Fh] [ebp-1h] BYREF
  __int64 v13; // 0:ebx.4,4:edi.4
  __int64 v14; // 0:ebx.4,4:edi.4

  if ( a1 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  memset(a1, 0xFFu, sizeof(tm));
  if ( a2 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  v3 = *((_DWORD *)a2 + 1);
  LODWORD(v11) = *(_DWORD *)a2;
  HIDWORD(v11) = v3;
  if ( __SPAIR64__(v3, v11) < -43200 || __SPAIR64__(v3, v11) > 0x79358EFDFLL )
  {
    *_errno() = 22;
    return 22;
  }
  v12 = false;
  v4 = compute_year(&v11, &v12);
  v5 = v11;
  a1->tm_year = v4;
  v6 = __SPAIR64__(HIDWORD(v11), v5) / 86400;
  a1->tm_yday = v6;
  v7 = (__PAIR64__(HIDWORD(v11), v5) - 86400LL * v6) >> 32;
  LODWORD(v13) = v5 - 86400 * v6;
  HIDWORD(v11) = v7;
  v8 = &_lpdays;
  if ( !v12 )
    v8 = &_days;
  for ( i = 1; v8[i] < v6; ++i )
    ;
  v10 = i - 1;
  a1->tm_mon = v10;
  a1->tm_mday = v6 - v8[v10];
  HIDWORD(v13) = HIDWORD(v11);
  a1->tm_wday = (int)(*a2 / 86400 + 4) % 7;
  a1->tm_hour = v13 / 3600;
  v14 = v13 - 3600LL * (int)(v13 / 3600);
  a1->tm_isdst = 0;
  a1->tm_min = v14 / 60;
  a1->tm_sec = v14 % 60;
  return 0;
}
