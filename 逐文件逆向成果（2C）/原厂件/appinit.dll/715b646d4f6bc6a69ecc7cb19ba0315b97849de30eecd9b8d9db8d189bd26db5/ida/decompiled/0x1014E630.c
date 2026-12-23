int __cdecl sub_1014E630(int a1, void *a2, unsigned int *a3)
{
  int v3; // edx
  int v4; // eax
  int v6; // eax
  unsigned int v7; // ecx
  size_t v8; // ecx

  v3 = *(_DWORD *)(a1 + 24);
  if ( a2 != nullptr )
  {
    if ( v3 != 0
      && *(_DWORD *)(v3 + 60) != 0
      && ((v6 = **(_DWORD **)(a1 + 12)) == 1034 || v6 == 1087 ? (v7 = 32) : (v7 = (v6 != 1035) + 56), *a3 >= v7) )
    {
      if ( v6 == 1034 || v6 == 1087 )
        v8 = 32;
      else
        v8 = (v6 != 1035) + 56;
      *a3 = v8;
      memmove(a2, *(const void **)(v3 + 60), v8);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v4 = **(_DWORD **)(a1 + 12);
    if ( v4 == 1034 || v4 == 1087 )
    {
      *a3 = 32;
      return 1;
    }
    else
    {
      *a3 = (v4 != 1035) + 56;
      return 1;
    }
  }
}
