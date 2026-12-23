int __cdecl sub_1004348E(unsigned int a1)
{
  int v1; // ecx
  int result; // eax
  int v3; // ecx
  int v4; // ecx

  if ( a1 > 0x7CF )
    return -1;
  v1 = (int)*(&dword_105134A8 + a1);
  if ( v1 == 0 )
    return 0;
  v3 = *(_DWORD *)(v1 + 19552);
  if ( v3 == 0 || v3 == 2 )
    return 0;
  v4 = sub_10043022(a1);
  result = -2;
  if ( v4 != -2 )
  {
    if ( dword_10405C88 >= 0 )
      return (__int64)(dword_10405C88 * (unsigned __int64)(unsigned int)v4) / 100;
    return v4;
  }
  return result;
}
