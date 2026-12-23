int __cdecl sub_1004C258(int a1, char *Str)
{
  signed int v2; // edi
  void *v3; // eax
  signed int v5; // eax
  void *v6; // ebp

  if ( Str == nullptr || a1 == 0 )
    return -1;
  v2 = strlen(Str) + 1;
  if ( *(_DWORD *)(a1 + 136) != 0 )
  {
    v5 = strlen(*(const char **)(a1 + 136));
    if ( v5 >= v2 )
    {
      memset(*(void **)(a1 + 136), 0, v5);
    }
    else
    {
      v6 = sub_10014645(v2);
      if ( v6 == nullptr )
        return -2;
      if ( *(_DWORD *)(a1 + 136) != 0 )
      {
        free(*(void **)(a1 + 136));
        *(_DWORD *)(a1 + 136) = 0;
      }
      memset(v6, 0, v2);
      *(_DWORD *)(a1 + 136) = v6;
    }
  }
  else
  {
    v3 = sub_10014645(v2);
    if ( v3 == nullptr )
      return -2;
    *(_DWORD *)(a1 + 136) = v3;
  }
  sub_100029F6(*(void **)(a1 + 136), Str, v2);
  return 0;
}
