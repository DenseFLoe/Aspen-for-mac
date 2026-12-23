int __cdecl sub_10154940(char *a1)
{
  char *v1; // esi
  unsigned int v2; // edx
  char v3; // al
  int v4; // edi
  unsigned int v5; // eax

  v1 = a1;
  v2 = 0;
  if ( a1 == nullptr )
    return 0;
  v3 = *a1;
  if ( *a1 == 0 )
    return 0;
  v4 = 256;
  do
  {
    v5 = v4 | v3;
    ++v1;
    v4 += 256;
    v2 = (v5 * v5) ^ __ROL4__(v2, (v5 ^ (v5 >> 2)) & 0xF);
    v3 = *v1;
  }
  while ( *v1 != 0 );
  return v2 ^ HIWORD(v2);
}
