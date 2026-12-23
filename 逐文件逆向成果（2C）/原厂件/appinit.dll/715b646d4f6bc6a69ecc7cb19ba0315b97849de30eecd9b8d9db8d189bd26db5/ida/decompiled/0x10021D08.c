int __cdecl sub_10021D08(char *Destination, size_t *a2)
{
  int v2; // ebx
  size_t v3; // ebp
  const char **v4; // eax

  v2 = 0;
  v3 = 0;
  if ( a2 == nullptr || Destination != nullptr && (*a2 & 0x80000000) != 0 )
    return 901;
  v4 = (const char **)dword_104FE3F4;
  if ( dword_104FE3F4 != 0 && *(_DWORD *)dword_104FE3F4 != 0 )
  {
    v3 = strlen(*(const char **)dword_104FE3F4);
    v4 = (const char **)dword_104FE3F4;
  }
  if ( Destination != nullptr )
  {
    if ( (int)*a2 >= (int)(v3 + 1) )
    {
      if ( v4 != nullptr && *v4 != nullptr )
        strncpy(Destination, *v4, *a2);
      else
        *Destination = 0;
    }
    else
    {
      v2 = 902;
    }
  }
  *a2 = v3 + 1;
  return v2;
}
