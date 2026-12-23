int __cdecl sub_100446A0(int a1)
{
  int v1; // ecx
  int result; // eax
  _DWORD *v3; // ecx

  v1 = (int)*(&dword_105134A8 + a1);
  if ( *(_DWORD *)(v1 + 256) == 1 )
    result = sub_1004C455((char *)(v1 + 168), (char *)(v1 + 7185));
  else
    result = sub_1004C3CF();
  v3 = *(&dword_105134A8 + a1);
  if ( v3[20] == 1 )
  {
    if ( v3[65] != 1 )
      return 0;
    if ( result != 0 )
      return result;
  }
  if ( v3[65] != 1 || v3[28] == 600 || result == 0 )
    return 0;
  return result;
}
