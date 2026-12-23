int sub_1000FC16()
{
  int v0; // ebx
  const char *v1; // eax
  char *v2; // esi
  size_t v3; // eax
  char *v4; // edi
  size_t v5; // eax
  char *v7; // [esp-8h] [ebp-10h]

  v0 = dword_104F4FE8;
  if ( dword_104F4FE8 == 0 )
  {
    v0 = sub_1000EBEE();
    dword_104F4FE8 = v0;
  }
  v1 = (const char *)sub_10013860("LSPROTOCOL");
  v2 = (char *)v1;
  if ( v1 != nullptr )
  {
    v3 = strlen(v1);
    v4 = (char *)sub_10014645(v3 + 1);
    v7 = v2;
    if ( v4 != nullptr )
    {
      v5 = strlen(v2);
      strncpy(v4, v2, v5 + 1);
      free(v2);
      _strupr(v4);
      if ( strcmp(v4, "UDP") == 0 || strcmp(v4, "TCP") == 0 )
      {
        v0 = dword_104F4FE8;
        if ( (dword_104F4FE8 & 1) != 0 )
          v0 = 1;
      }
      v7 = v4;
    }
    free(v7);
  }
  return v0;
}
