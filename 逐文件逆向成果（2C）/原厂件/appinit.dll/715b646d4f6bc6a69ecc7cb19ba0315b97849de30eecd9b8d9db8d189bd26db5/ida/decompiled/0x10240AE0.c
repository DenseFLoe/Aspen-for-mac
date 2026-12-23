void *__cdecl sub_10240AE0(const char *a1, char *Str)
{
  size_t v2; // esi
  char *v3; // eax
  char *v4; // edi
  char *v5; // ebx
  size_t v6; // esi
  char *v7; // eax
  char *v8; // ecx
  unsigned int v9; // esi
  void *v10; // esi
  size_t v12; // [esp-4h] [ebp-10h]
  void *v13; // [esp+0h] [ebp-Ch]
  char *v14; // [esp+4h] [ebp-8h]
  char *Source; // [esp+8h] [ebp-4h]

  Source = (char *)sub_1023A990(a1);
  v2 = strlen(Source) + 4;
  v3 = (char *)malloc(v2);
  v4 = v3;
  v5 = nullptr;
  if ( v3 != nullptr )
  {
    strcpy_s(v3, v2, "<");
    strcat_s(v4, v2, Source);
    strcat_s(v4, v2, ">");
    v14 = strstr(Str, v4);
    if ( v14 != nullptr
      && (v6 = strlen(Source) + 5, v7 = (char *)malloc(v6), v5 = v7, v7 != nullptr)
      && (strcpy_s(v7, v6, "</"), strcat_s(v5, v6, Source), strcat_s(v5, v6, ">"), (v8 = strstr(Str, v5)) != nullptr) )
    {
      v9 = strlen(v14) - strlen(v8) - strlen(v4);
      v13 = calloc(v9 + 1, 1u);
      if ( v13 != nullptr )
      {
        v12 = v9;
        v10 = v13;
        memmove(v13, &v14[strlen(v4)], v12);
      }
      else
      {
        v10 = nullptr;
      }
    }
    else
    {
      v10 = nullptr;
    }
    memset(v4, 0, strlen(v4));
    free(v4);
    if ( v5 != nullptr )
    {
      memset(v5, 0, strlen(v5));
      free(v5);
    }
  }
  else
  {
    v10 = nullptr;
  }
  if ( Source != nullptr )
  {
    memset(Source, 0, strlen(Source));
    free(Source);
  }
  return v10;
}
