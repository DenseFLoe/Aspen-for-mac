int __cdecl sub_10184120(char *Str)
{
  char *v1; // eax
  size_t v2; // esi
  int v3; // edi
  int v4; // ebx

  v1 = strrchr(Str, 46);
  if ( v1 != nullptr )
    v2 = v1 - Str;
  else
    v2 = strlen(Str);
  v3 = 0;
  if ( sub_10147B80((int)dword_1053E42C) <= 0 )
    return 0;
  while ( 1 )
  {
    v4 = sub_10147D40((int *)dword_1053E42C, v3);
    if ( strncmp(*(const char **)(v4 + 4), Str, v2) == 0 )
      break;
    if ( ++v3 >= sub_10147B80((int)dword_1053E42C) )
      return 0;
  }
  return v4;
}
