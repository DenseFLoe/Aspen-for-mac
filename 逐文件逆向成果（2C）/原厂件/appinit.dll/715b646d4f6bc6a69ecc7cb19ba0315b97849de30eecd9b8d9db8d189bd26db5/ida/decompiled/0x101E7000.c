int __cdecl sub_101E7000(const char *a1, size_t MaxCount)
{
  size_t v2; // esi
  char **v3; // eax
  unsigned int v4; // edi
  bool v5; // zf

  v2 = MaxCount;
  if ( MaxCount == -1 )
    v2 = strlen(a1);
  v3 = &off_103BBC98;
  dword_1053E508 = (int)&off_103BBC98;
  v4 = 0;
  while ( 1 )
  {
    if ( (char *)v2 == v3[1] )
    {
      v5 = strncmp(*v3, a1, v2) == 0;
      v3 = (char **)dword_1053E508;
      if ( v5 )
        break;
    }
    ++v4;
    v3 += 3;
    dword_1053E508 = (int)v3;
    if ( v4 >= 0x31 )
      return -1;
  }
  return *(_DWORD *)(dword_1053E508 + 8);
}
