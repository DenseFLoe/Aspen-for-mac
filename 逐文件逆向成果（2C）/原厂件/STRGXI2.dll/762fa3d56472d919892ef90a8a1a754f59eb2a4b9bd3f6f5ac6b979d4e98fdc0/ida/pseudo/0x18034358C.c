__int64 __fastcall sub_18034358C(__int64 a1, int a2)
{
  int v3; // r10d
  errno_t v4; // eax

  if ( a2 < 0 )
    return 0;
  v3 = *(_DWORD *)(a1 + 8);
  if ( a2 >= v3 )
    return 0;
  if ( a2 != v3 - 1 )
  {
    v4 = memmove_s(
           (void *const)(*(_QWORD *)a1 + 8LL * a2),
           8LL * (v3 - a2),
           (const void *const)(*(_QWORD *)a1 + 8LL * a2 + 8),
           8LL * (v3 - a2 - 1));
    if ( v4 != 0 )
    {
      if ( v4 == 12 )
        sub_1802771E0(-2147024882);
      if ( v4 == 22 || v4 == 34 )
        sub_1802771E0(-2147024809);
      if ( v4 != 80 )
        sub_1802771E0(-2147467259);
    }
  }
  --*(_DWORD *)(a1 + 8);
  return 1;
}
