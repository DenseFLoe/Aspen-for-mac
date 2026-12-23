int __cdecl sub_1004AC8D(int a1, int a2, char *Str1)
{
  int *v3; // ecx
  int v4; // ecx
  int v5; // edi
  int v6; // ebx
  int v7; // esi
  const char *i; // edi

  v3 = (int *)*(&dword_1054F360 + a1);
  if ( v3 == nullptr )
    return -1;
  v4 = *v3;
  if ( v4 == 0 )
    return -1;
  if ( a2 > 256 )
    return -1;
  v5 = *(_DWORD *)(104 * a2 + v4 + 100);
  if ( v5 == 0 )
    return -1;
  v6 = *(_DWORD *)(104 * a2 + v4 + 32);
  v7 = 0;
  if ( v6 <= 0 )
    return -1;
  for ( i = (const char *)(v5 + 8); strcmp(Str1, i) != 0; i += 80 )
  {
    if ( ++v7 >= v6 )
      return -1;
  }
  return v7;
}
