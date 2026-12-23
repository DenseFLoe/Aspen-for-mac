int __cdecl compute_year(int *a1, bool *a2)
{
  int v2; // edx
  int v3; // edi

  v2 = 4 * (*a1 / 126230400) + 70;
  v3 = *a1 % 126230400;
  *a1 = v3;
  if ( v3 >= 31536000 )
  {
    ++v2;
    *a1 = v3 - 31536000;
    if ( v3 - 31536000 >= 31536000 )
    {
      ++v2;
      *a1 = v3 - 63072000;
      if ( v3 - 63072000 < 31622400 )
      {
        *a2 = true;
      }
      else
      {
        ++v2;
        *a1 = v3 - 94694400;
      }
    }
  }
  return v2;
}
