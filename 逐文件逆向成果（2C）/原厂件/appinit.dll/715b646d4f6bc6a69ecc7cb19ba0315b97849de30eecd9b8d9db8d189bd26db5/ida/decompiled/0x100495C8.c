int __cdecl sub_100495C8(int a1)
{
  _DWORD *v1; // eax
  unsigned int v2; // ecx
  int v3; // edx
  int v4; // edi
  _DWORD *i; // esi

  v1 = *(&dword_1054F360 + a1);
  v2 = 0;
  if ( v1 == nullptr || *v1 == 0 )
    return 0;
  v3 = 1;
  v4 = v1[1] - 1;
  if ( v4 < 1 )
    return v2;
  for ( i = (_DWORD *)(*v1 + 128); v2 <= -1 - *i; i += 26 )
  {
    v2 += *i;
    if ( ++v3 > v4 )
      return v2;
  }
  return -1;
}
