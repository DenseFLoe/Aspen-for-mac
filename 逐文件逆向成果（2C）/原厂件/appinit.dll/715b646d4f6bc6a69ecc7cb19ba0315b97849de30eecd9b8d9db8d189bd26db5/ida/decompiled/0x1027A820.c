int __stdcall sub_1027A820(wint_t *a1)
{
  wint_t *v1; // esi
  wint_t v2; // cx
  wint_t v3; // ax

  v1 = a1;
  if ( a1 == nullptr || *a1 == 0 )
    return 1;
  v2 = *a1;
  while ( iswctype(v2, 0x157u) != 0 )
  {
    v3 = v1[1];
    ++v1;
    v2 = v3;
    if ( v3 == 0 )
      return 1;
  }
  return 0;
}
