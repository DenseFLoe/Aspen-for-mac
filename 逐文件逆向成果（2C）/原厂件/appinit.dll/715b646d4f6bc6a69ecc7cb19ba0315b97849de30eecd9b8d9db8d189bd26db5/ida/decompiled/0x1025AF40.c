void *__cdecl sub_1025AF40(FILE *Stream, const char *a2, const char *a3)
{
  void *v3; // ebx
  char *v4; // eax
  const char *v5; // esi
  const char *v6; // esi
  char v7; // al
  bool v8; // zf
  const char *i; // edi
  size_t v10; // edi
  void *v11; // eax
  int v13; // [esp+4h] [ebp-8h] BYREF
  void *Block; // [esp+8h] [ebp-4h] BYREF

  v3 = nullptr;
  Block = nullptr;
  v13 = 0;
  if ( sub_102563F0(Stream, &Block, (size_t *)&v13) == 0 )
  {
    v4 = (char *)sub_1023AEA0((char *)Block, a2);
    if ( v4 != nullptr )
    {
      v5 = sub_1023AEA0(v4, a3);
      if ( v5 != nullptr )
      {
        v6 = &v5[strlen(a3)];
        v7 = *v6;
        if ( *v6 != 0 )
        {
          while ( 1 )
          {
            ++v6;
            v8 = v7 == 34;
            v7 = *v6;
            if ( v8 )
              break;
            if ( v7 == 0 )
              goto LABEL_13;
          }
          for ( i = v6; v7 != 0; v7 = *++i )
          {
            if ( v7 == 34 )
              break;
          }
          v10 = i - v6;
          v11 = calloc(v10 + 1, 1u);
          v3 = v11;
          if ( v11 != nullptr )
            memmove(v11, v6, v10);
        }
      }
    }
LABEL_13:
    if ( Block != nullptr )
    {
      memset(Block, 0, strlen((const char *)Block));
      free(Block);
    }
  }
  return v3;
}
