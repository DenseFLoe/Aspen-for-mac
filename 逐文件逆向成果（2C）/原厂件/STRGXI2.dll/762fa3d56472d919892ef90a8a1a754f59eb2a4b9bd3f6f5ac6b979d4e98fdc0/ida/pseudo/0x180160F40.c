__int64 __fastcall sub_180160F40(char *Str)
{
  int v1; // edi
  int v3; // ebp
  char *v5; // rbx
  char *v6; // rcx
  char v7; // dl
  char *v8; // rax
  char *v9; // rbx
  char *v10; // rax

  v1 = 0;
  v3 = 0;
  if ( Str == nullptr )
    return 1;
  if ( *Str != 0 )
  {
    v5 = Str;
    do
    {
      if ( isgraph(*v5) != 0 )
        break;
      ++v5;
      ++v1;
    }
    while ( *v5 != 0 );
  }
  v6 = &Str[v1];
  if ( *v6 != 0 )
  {
    v7 = *v6;
    v8 = Str;
    do
    {
      *v8 = v7;
      v7 = *++v6;
      ++v3;
      ++v8;
    }
    while ( v7 != 0 );
  }
  Str[v3] = 0;
  v9 = strchr(Str, 35);
  if ( v9 != nullptr )
  {
    if ( strncmp(Str, aComment_2, 7u) == 0 )
    {
      v10 = strrchr(Str, 35);
      if ( v10 != nullptr && v9 != v10 )
        *v10 = 0;
    }
    else
    {
      *v9 = 0;
    }
  }
  return 0;
}
