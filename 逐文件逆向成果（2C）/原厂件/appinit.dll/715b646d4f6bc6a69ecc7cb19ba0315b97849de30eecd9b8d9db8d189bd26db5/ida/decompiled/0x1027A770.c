int __stdcall sub_1027A770(_WORD *a1)
{
  _WORD *v1; // edx
  __int16 v2; // cx
  __int16 v3; // ax

  v1 = a1;
  if ( a1 == nullptr || *a1 == 0 )
    return 1;
  v2 = *a1;
  while ( v2 == 9 || v2 == 13 || v2 == 10 || v2 == 11 || v2 == 12 || v2 == 32 )
  {
    v3 = v1[1];
    ++v1;
    v2 = v3;
    if ( v3 == 0 )
      return 1;
  }
  return 0;
}
