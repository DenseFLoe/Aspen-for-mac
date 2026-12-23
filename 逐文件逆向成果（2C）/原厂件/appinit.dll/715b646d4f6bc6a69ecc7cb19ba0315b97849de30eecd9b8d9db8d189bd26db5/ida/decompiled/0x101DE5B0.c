int __cdecl sub_101DE5B0(int *a1, int *a2, int a3)
{
  int v4; // edi
  int v5; // ebp
  const char *v6; // esi
  const char *v7; // edx
  char v8; // cl
  const char *v9; // edx
  int v10; // eax

  if ( a1 == nullptr )
    return 0;
  v4 = 0;
  if ( sub_10147B80((int)a2) <= 0 )
    return 1;
  while ( 1 )
  {
    v5 = sub_10147D40(a2, v4);
    v6 = *(const char **)(v5 + 4);
    v7 = v6;
    v8 = *v6;
    if ( *v6 != 0 )
    {
      while ( v8 != 58 && v8 != 44 && v8 != 46 )
      {
        v8 = *++v7;
        if ( v8 == 0 )
          goto LABEL_12;
      }
      v9 = v7 + 1;
      if ( *v9 != 0 )
        v6 = v9;
    }
LABEL_12:
    if ( *v6 == 43 )
    {
      v10 = -1;
      ++v6;
    }
    else
    {
      v10 = 0;
    }
    if ( sub_101DE2D0(a1, v6, a3, *(void **)(v5 + 8), 0xFFFFFFFF, -1, v10) == nullptr )
      return 0;
    if ( ++v4 >= sub_10147B80((int)a2) )
      return 1;
  }
}
