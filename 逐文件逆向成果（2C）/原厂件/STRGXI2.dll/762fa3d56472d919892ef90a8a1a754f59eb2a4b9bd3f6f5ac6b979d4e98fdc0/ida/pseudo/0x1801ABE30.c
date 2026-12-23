__int64 __fastcall sub_1801ABE30(_BYTE *a1)
{
  unsigned int v1; // r15d
  int v3; // ebp
  int v4; // edi
  _BYTE *v6; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rbx
  __int64 v9; // r14
  unsigned int v10; // ecx
  char v11; // al
  int v12; // ecx

  v1 = 0;
  v3 = 0;
  v4 = 0;
  if ( a1 == nullptr )
    return 1;
  if ( *a1 == 0 )
    return 0;
  v6 = a1;
  do
  {
    v7 = (char)*v6;
    if ( v7 >= 0x80 )
      break;
    if ( isspace(v7) == 0 )
      break;
    ++v6;
    ++v4;
  }
  while ( *v6 != 0 );
  v8 = v4;
  if ( a1[v4] != 0 )
  {
    v9 = 0;
    do
    {
      while ( 1 )
      {
        v10 = (char)a1[v8];
        if ( v10 < 0x80 && isgraph(v10) == 0 )
          break;
        ++v9;
        ++v3;
        a1[v9 - 1] = a1[v8];
        ++v4;
        ++v8;
      }
      v11 = a1[v8];
      if ( v11 != 0 )
      {
        if ( (unsigned int)v11 < 0x80 && isspace(v11) != 0 )
        {
          a1[v9] = a1[v8];
          if ( isspace((char)a1[v8]) != 0 )
          {
            do
            {
              v12 = (char)a1[++v8];
              ++v4;
            }
            while ( isspace(v12) != 0 );
          }
        }
        else
        {
          ++v4;
          ++v8;
        }
      }
      ++v3;
      ++v9;
    }
    while ( a1[v8] != 0 );
    if ( v3 > 0 )
      a1[v3 - 1] = 0;
  }
  LOBYTE(v1) = v4 != v3;
  return v1;
}
