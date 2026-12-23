_BYTE *__cdecl sub_1004E378(char *Str)
{
  signed int v1; // eax
  int v2; // ebp
  _BYTE *result; // eax
  _BYTE *v4; // esi
  int v5; // edi
  _BYTE *v6; // ecx
  char v7; // al

  v1 = strlen(Str);
  v2 = v1;
  if ( v1 <= 0 )
    return nullptr;
  result = malloc(v1 + 1);
  v4 = result;
  if ( result != nullptr )
  {
    v5 = 0;
    memset(result, 0, v2 + 1);
    if ( v2 > 0 )
    {
      do
      {
        v6 = &v4[v5];
        v7 = v5 % 16;
        ++v5;
        *v6 = v6[Str - v4] ^ (16 * v7 + 5);
      }
      while ( v5 < v2 );
    }
    return v4;
  }
  return result;
}
