int __cdecl sub_1001A878(int a1, char *Source)
{
  int v2; // esi
  int v3; // esi
  char *v4; // edi
  char *v5; // ebx
  bool i; // zf

  if ( a1 != 0 )
  {
    v2 = *(_DWORD *)(a1 + 4);
    if ( v2 != 0 )
    {
      v3 = *(_DWORD *)(v2 + 16);
      if ( v3 != 0 && Source != nullptr )
      {
        v4 = _strdup(Source);
        v5 = sub_1001453B(v4, "/");
LABEL_14:
        if ( v3 != 0 )
        {
          for ( i = v5 == nullptr; !i && *(_DWORD *)v3 != 0; i = v3 == 0 )
          {
            if ( strcmp(*(const char **)v3, v5) == 0 )
            {
              if ( strcmp(*(const char **)v3, v5) != 0 )
                break;
              v5 = sub_1001453B(nullptr, "/");
              if ( v5 != nullptr )
              {
                v3 = *(_DWORD *)(v3 + 20);
                goto LABEL_14;
              }
              if ( v4 != nullptr )
                free(v4);
              return v3;
            }
            v3 = *(_DWORD *)(v3 + 28);
          }
        }
        if ( v4 != nullptr )
          free(v4);
      }
    }
  }
  return 0;
}
