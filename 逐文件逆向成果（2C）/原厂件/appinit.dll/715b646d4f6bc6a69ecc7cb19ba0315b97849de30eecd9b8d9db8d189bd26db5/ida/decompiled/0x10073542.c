int __cdecl sub_10073542(int a1, int a2, int a3, _DWORD *a4)
{
  int v5; // edi
  unsigned int v6; // eax

  if ( *(&dword_1054F360 + a1) == nullptr )
  {
    *(&dword_1054F360 + a1) = sub_1004B7F0(a1);
    if ( sub_1004CBFC(a1) < 0 )
      return -1;
  }
  v5 = (int)*(&dword_1054F360 + a1);
  v6 = sub_1003E347(a1, a3);
  *a4 = v6 - *(_DWORD *)(v5 + 4 * a3 + 12);
  return v6 < a2 + *(_DWORD *)(v5 + 4 * a3 + 12);
}
