__int16 *__cdecl sub_1001516C(char *Str, int a2, void *a3, __int16 *a4)
{
  int v4; // esi
  size_t v5; // edi
  char *v6; // ebx
  char v7; // bl

  v4 = 0;
  v5 = 0;
  memset(a3, 0, *a4);
  v6 = Str;
  if ( strlen(Str) != 0 )
  {
    do
    {
      v7 = 16 * sub_1001543C(v6[v5]);
      *((_BYTE *)a3 + v4) = sub_1001543C(Str[v5 + 1]) + v7;
      v6 = Str;
      v5 += 2;
      ++v4;
    }
    while ( v5 < strlen(Str) );
  }
  *((_BYTE *)a3 + v4) = 0;
  *a4 = v4;
  return a4;
}
