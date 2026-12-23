int __cdecl sub_10054093(int a1, int a2, char *a3, char *a4, char *a5)
{
  int result; // eax
  void **v6; // esi
  int v7; // ebx
  void **v8; // eax
  void **v9; // esi
  int v10; // ebx
  void **v11; // eax
  void **v12; // esi
  int v13; // edi
  void **v14; // eax
  void *Block; // [esp+4h] [ebp-4h] BYREF

  sub_10055258(a1, a2);
  result = sub_10052D92(a3, (char ***)&Block);
  if ( result == 0 )
  {
    v6 = (void **)Block;
    sub_1005546A(a1, Block);
    v7 = 0;
    if ( *v6 != nullptr )
    {
      v8 = v6;
      do
      {
        free(*v8);
        v8 = &v6[++v7];
      }
      while ( *v8 != nullptr );
    }
    free(v6);
    result = sub_10053E67(a4, (char ***)&Block);
    if ( result == 0 )
    {
      v9 = (void **)Block;
      sub_1005536D(a1, Block);
      v10 = 0;
      if ( *v9 != nullptr )
      {
        v11 = v9;
        do
        {
          free(*v11);
          v11 = &v9[++v10];
        }
        while ( *v11 != nullptr );
      }
      free(v9);
      result = sub_10053571(a5, (char ***)&Block);
      if ( result == 0 )
      {
        v12 = (void **)Block;
        sub_10055602(a1, Block);
        v13 = 0;
        if ( *v12 != nullptr )
        {
          v14 = v12;
          do
          {
            free(*v14);
            v14 = &v12[++v13];
          }
          while ( *v14 != nullptr );
        }
        free(v12);
        return 0;
      }
    }
  }
  return result;
}
