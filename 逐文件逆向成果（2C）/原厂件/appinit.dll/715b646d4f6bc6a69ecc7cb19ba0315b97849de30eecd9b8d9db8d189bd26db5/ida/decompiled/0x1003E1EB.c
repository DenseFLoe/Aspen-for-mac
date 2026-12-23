int __cdecl sub_1003E1EB(char *a1, char *a2)
{
  size_t v2; // ebp
  int result; // eax
  int v4; // esi
  int v5; // eax
  char Str1[200]; // [esp+10h] [ebp-C8h] BYREF

  if ( a1 == nullptr || a2 == nullptr )
    return -1;
  sub_100029F6(Str1, a1, 200);
  v2 = sub_1000FEB8(Str1);
  if ( strcmp(Str1, "011") == 0 )
  {
    result = strcmp(a2, "oil");
    if ( result == 0 )
      return result;
  }
  if ( dword_10513490 == 0 )
    return -1;
  v4 = 0;
  while ( 1 )
  {
    v5 = (int)*(&dword_105134A8 + v4);
    if ( v5 != 0
      && (strncmp(a1, (const char *)(v5 + 168), v2) == 0
       && strcmp(Str1, "011") == 0
       && strcmp(a2, (const char *)*(&dword_105134A8 + v4) + 7185) == 0
       || strcmp(a1, (const char *)*(&dword_105134A8 + v4) + 168) == 0 && strcmp(a2, "oil") == 0
       || strcmp(a1, (const char *)*(&dword_105134A8 + v4) + 168) == 0
       && strcmp(a2, (const char *)*(&dword_105134A8 + v4) + 7185) == 0) )
    {
      break;
    }
    if ( ++v4 >= 2000 )
      return -1;
  }
  result = -1;
  if ( *((_DWORD *)*(&dword_105134A8 + v4) + 4892) == 0 )
    return v4;
  return result;
}
