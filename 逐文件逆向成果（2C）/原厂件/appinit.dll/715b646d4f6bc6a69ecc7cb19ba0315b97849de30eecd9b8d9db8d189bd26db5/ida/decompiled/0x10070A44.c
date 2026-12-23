void __cdecl sub_10070A44(int a1)
{
  int v1; // esi
  char *v2; // eax
  char *v3; // ebx

  if ( a1 != 0 )
  {
    v1 = *(_DWORD *)(a1 + 8);
    if ( v1 != 0 )
    {
      v2 = *(char **)(v1 + 4);
      if ( v2 != nullptr )
      {
        if ( *(_DWORD *)(a1 + 28) != 0 )
        {
          sub_100308C1(v2);
          if ( strlen(*(const char **)(v1 + 4)) == 0 )
          {
            if ( *(_DWORD *)(v1 + 4) != 0 )
            {
              free(*(void **)(v1 + 4));
              *(_DWORD *)(v1 + 4) = 0;
            }
            *(_DWORD *)(v1 + 4) = 0;
          }
        }
        else
        {
          v3 = (char *)sub_1003089A(v2);
          sub_100308C1(v3);
          if ( strlen(v3) == 0 )
          {
            if ( *(_DWORD *)(v1 + 4) != 0 )
            {
              free(*(void **)(v1 + 4));
              *(_DWORD *)(v1 + 4) = 0;
            }
            *(_DWORD *)(v1 + 4) = 0;
          }
          if ( v3 != nullptr )
            free(v3);
        }
      }
    }
    *(_DWORD *)(a1 + 8) = sub_10035C81((int **)(a1 + 12));
  }
}
