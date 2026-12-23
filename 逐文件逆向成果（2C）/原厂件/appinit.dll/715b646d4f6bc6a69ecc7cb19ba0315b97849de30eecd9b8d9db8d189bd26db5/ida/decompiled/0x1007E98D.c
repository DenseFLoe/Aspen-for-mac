int __cdecl sub_1007E98D(int a1, unsigned int a2, char *Source)
{
  unsigned int v3; // ebx
  const char *v4; // edi
  size_t v6; // eax
  char *v7; // eax
  char *v8; // esi
  char *i; // ebp
  char *v10; // eax
  const char *v11; // ebp
  char *v12; // eax
  const char *v13; // ebp

  v3 = a2;
  if ( a2 > 7 )
    return 1;
  v4 = Source;
  if ( Source == nullptr )
    return 1;
  if ( *Source != 0 )
  {
    v6 = strlen(Source);
    v7 = (char *)sub_10014645(v6 + 1);
    v8 = v7;
    if ( v7 == nullptr )
      return 1;
    strcpy(v7, v4);
    for ( i = (char *)sub_10017D77(v8, (char *)asc_102DD8D4, nullptr, (const char **)&a2);
          i != nullptr;
          i = (char *)sub_10017D77(nullptr, (char *)asc_102DD8D4, nullptr, (const char **)&a2) )
    {
      sub_10002B8C(i);
      if ( strcmp(i, "SCRIPT") == 0 )
      {
        v10 = (char *)sub_10017D77(nullptr, (char *)asc_102DD8D4, nullptr, (const char **)&a2);
        v11 = v10;
        if ( v10 == nullptr )
          goto LABEL_21;
        sub_10002B8C(v10);
        if ( strcmp(v11, "ON") == 0 )
        {
          *(_DWORD *)(a1 + 16 * v3 + 4) = 1;
        }
        else
        {
          if ( strcmp(v11, "OFF") != 0 )
            goto LABEL_21;
          *(_DWORD *)(a1 + 16 * v3 + 4) = 0;
        }
      }
      else
      {
        if ( strcmp(i, "EMAIL") != 0
          || (v12 = (char *)sub_10017D77(nullptr, (char *)asc_102DD8D4, nullptr, (const char **)&a2),
              v13 = v12,
              v12 == nullptr) )
        {
LABEL_21:
          free(v8);
          return 1;
        }
        sub_10002B8C(v12);
        if ( strcmp(v13, "ON") == 0 )
        {
          *(_DWORD *)(a1 + 16 * v3) = 1;
        }
        else
        {
          if ( strcmp(v13, "OFF") != 0 )
            goto LABEL_21;
          *(_DWORD *)(a1 + 16 * v3) = 0;
        }
      }
      *(_DWORD *)(a1 + 192) = 0;
    }
  }
  return 0;
}
