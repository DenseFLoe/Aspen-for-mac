int __cdecl sub_10035CCD(char *Str1)
{
  int v1; // edi
  int v2; // esi
  int v3; // ebx
  int v4; // eax

  v1 = 0;
  v2 = 256;
  do
  {
    v3 = (v2 + v1) / 2;
    v4 = strcmp(Str1, (&off_102E94A0)[2 * v3]);
    if ( v4 == 0 )
      return dword_102E94A4[2 * v3];
    if ( v4 >= 0 )
      v1 = (v2 + v1) / 2;
    else
      v2 = (v2 + v1) / 2;
  }
  while ( v2 - v1 > 1 );
  if ( strcmp(Str1, (&off_102E94A0)[2 * v1]) == 0 )
    return dword_102E94A4[2 * v1];
  if ( strcmp(Str1, (&off_102E94A0)[2 * v2]) == 0 )
    return dword_102E94A4[2 * v2];
  return -1;
}
