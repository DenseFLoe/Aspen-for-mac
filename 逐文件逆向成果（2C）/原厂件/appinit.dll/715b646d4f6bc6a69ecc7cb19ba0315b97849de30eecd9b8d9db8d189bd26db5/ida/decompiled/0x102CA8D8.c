bool __cdecl should_round_up(const char *const a1, int a2, __acrt_has_trailing_digits a3, __acrt_rounding_mode a4)
{
  int v5; // eax
  const char *v6; // eax

  if ( a4 == 0 )
    return *a1 >= 53;
  v5 = fegetround();
  if ( v5 != 0 )
  {
    if ( v5 == 512 )
    {
      if ( *a1 != 48 && a2 != 45 )
        return true;
    }
    else if ( v5 == 256 && *a1 != 48 && a2 == 45 )
    {
      return true;
    }
  }
  else
  {
    if ( *a1 > 53 )
      return true;
    if ( *a1 >= 53 )
    {
      v6 = a1 + 1;
      if ( a3 != 0 )
      {
        while ( *v6 == 48 )
          ++v6;
        if ( *v6 == 0 )
          return *(a1 - 1) & 1;
      }
      return true;
    }
  }
  return false;
}
