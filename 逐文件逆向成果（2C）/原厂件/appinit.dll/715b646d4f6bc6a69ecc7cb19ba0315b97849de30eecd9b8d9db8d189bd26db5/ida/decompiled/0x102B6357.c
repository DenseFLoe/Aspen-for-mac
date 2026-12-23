int __cdecl compute_iso_year(int a1, int a2, int a3)
{
  int v3; // eax
  bool v4; // cc
  int result; // eax

  v3 = compute_iso_week_internal(a1, a2, a3);
  v4 = v3 <= 0;
  if ( v3 == 0 )
    return a1 - 1;
  result = a1;
  if ( v4 )
    return a1 + 1;
  return result;
}
