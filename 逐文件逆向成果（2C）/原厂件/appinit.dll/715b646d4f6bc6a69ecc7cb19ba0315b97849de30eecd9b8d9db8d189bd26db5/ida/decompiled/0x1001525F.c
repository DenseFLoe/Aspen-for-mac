BOOL __cdecl sub_1001525F(_BYTE *a1)
{
  int v1; // ebx
  int v2; // esi
  char v4; // al

  v1 = 0;
  v2 = 0;
  if ( a1 == nullptr )
    return true;
  if ( *a1 == 0 )
    return false;
  do
  {
    if ( (unsigned int)(char)a1[v2] >= 0x80 )
      break;
    if ( isspace((char)a1[v2]) == 0 )
      break;
    ++v2;
  }
  while ( a1[v2] != 0 );
  if ( a1[v2] != 0 )
  {
    do
    {
      while ( (unsigned int)(char)a1[v2] >= 0x80 || isgraph((char)a1[v2]) != 0 )
        a1[v1++] = a1[v2++];
      v4 = a1[v2];
      if ( v4 != 0 )
      {
        if ( (unsigned int)v4 < 0x80 && isspace(v4) != 0 )
        {
          a1[v1] = a1[v2];
          while ( isspace((char)a1[v2]) != 0 )
            ++v2;
        }
        else
        {
          ++v2;
        }
      }
      ++v1;
    }
    while ( a1[v2] != 0 );
    if ( v1 > 0 )
      a1[v1 - 1] = 0;
  }
  return v2 != v1;
}
