int __cdecl sub_1023ADD0(const unsigned __int16 *a1, const char *a2)
{
  unsigned __int16 *v2; // edi
  int v4; // esi
  unsigned __int16 *v5; // ecx
  __int16 v6; // ax

  v2 = (unsigned __int16 *)sub_1023AB30(a2);
  if ( v2 == nullptr )
    return -1;
  v4 = wcscmp(a1, v2);
  if ( v4 != 0 )
    v4 = v4 < 0 ? -1 : 1;
  v5 = v2;
  do
    v6 = *v5++;
  while ( v6 != 0 );
  memset(v2, 0, 2 * (v5 - (v2 + 1)));
  free(v2);
  return v4;
}
