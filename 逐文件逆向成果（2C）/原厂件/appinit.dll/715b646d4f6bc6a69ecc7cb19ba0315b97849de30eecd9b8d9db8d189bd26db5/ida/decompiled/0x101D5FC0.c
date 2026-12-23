int __cdecl sub_101D5FC0(const char *a1, const char *a2)
{
  signed int v2; // ecx
  unsigned int v3; // esi
  const char *v5; // ecx
  int v6; // eax
  const char *v7; // ecx

  v2 = strlen(a1);
  v3 = strlen(a2);
  if ( (int)(v3 + 1) >= v2 )
    return 0;
  v5 = &a1[v2 - v3];
  v6 = strcmp(v5, a2);
  if ( v6 != 0 )
    v6 = v6 < 0 ? -1 : 1;
  if ( v6 != 0 )
    return 0;
  v7 = v5 - 1;
  if ( *v7 != 32 )
    return 0;
  else
    return v7 - a1;
}
