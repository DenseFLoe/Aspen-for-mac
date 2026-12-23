int sub_100105F6()
{
  if ( dword_104F6D9C == 0 )
    return dword_103ECE64;
  if ( *(_DWORD *)(dword_104F6D9C + 24) == 0 || strcmp(*(const char **)(dword_104F6D9C + 24), "none") == 0 )
    return -1;
  if ( strcmp(*(const char **)(dword_104F6D9C + 24), "stdout") == 0 )
    return 1;
  return strcmp(*(const char **)(dword_104F6D9C + 24), "stderr") != 0 ? -1 : 2;
}
