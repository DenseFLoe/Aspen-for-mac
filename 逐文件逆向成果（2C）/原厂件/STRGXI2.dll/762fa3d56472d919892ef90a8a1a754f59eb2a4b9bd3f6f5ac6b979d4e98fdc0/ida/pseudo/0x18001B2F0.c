__int64 sub_18001B2F0()
{
  void *v0; // rax
  unsigned __int8 *v1; // rax
  unsigned __int8 *v2; // rbx
  void *v3; // rax
  __int64 v4; // rax
  char *v5; // r8
  int v6; // ecx
  int v7; // edx

  v0 = (void *)sub_18001B440();
  if ( v0 != nullptr )
    free(v0);
  v1 = (unsigned __int8 *)sub_18001B440();
  v2 = v1;
  if ( v1 != nullptr && *v1 != 0 )
  {
    v3 = (void *)sub_18002D520(v1, asc_180477AD4, asc_180477A54);
    if ( v3 != nullptr )
      free(v3);
  }
  v4 = sub_180008EF0();
  if ( v4 == 0 )
  {
    v4 = (__int64)v2;
    if ( v2 == nullptr )
      return 1;
  }
  if ( strcmp((const char *)v4, aNoNet_22) != 0
    && strcmp((const char *)v4, aNoNet_23) != 0
    && strcmp((const char *)v4, aNoNet_24) != 0 )
  {
    v5 = &aNoNet_25[-v4];
    do
    {
      v6 = (unsigned __int8)v5[v4];
      v7 = *(unsigned __int8 *)v4 - v6;
      if ( v7 != 0 )
        break;
      ++v4;
    }
    while ( v6 != 0 );
    if ( v7 != 0 )
    {
      if ( v2 != nullptr )
        free(v2);
      return 1;
    }
  }
  if ( v2 != nullptr )
    free(v2);
  return 0;
}
