_DWORD *__cdecl sub_1024ECF0(_DWORD *a1, const char *Size)
{
  _DWORD *v2; // esi
  char *v3; // edi
  void *v4; // ebx
  CHAR *v5; // esi
  WCHAR *v6; // ebx
  int v8; // [esp+Ch] [ebp-8h]

  v2 = a1;
  sub_10235970(a1);
  v3 = (char *)Size;
  if ( Size != nullptr && strlen(Size) != 0 )
  {
    v4 = malloc(strlen(Size) + 1);
    v8 = (int)v4;
    if ( v4 != nullptr )
    {
      if ( sub_10245790(v3, (int)"%s%n", (int)v4) == 1 )
      {
        do
        {
          Size = nullptr;
          v5 = (CHAR *)sub_102538B0((int)v4, (int)&Size);
          v6 = sub_1023A870(v5);
          if ( v5 != nullptr )
          {
            if ( Size != nullptr )
              memset(v5, 0, (size_t)Size);
            free(v5);
          }
          v2 = a1;
          if ( v6 != nullptr )
            sub_102353C0((int)a1, (int)v6);
          v4 = (void *)v8;
        }
        while ( sub_10245790(v3, (int)"%s%n", v8) == 1 );
      }
      memset(v4, 0, strlen((const char *)v4));
      free(v4);
    }
  }
  return v2;
}
