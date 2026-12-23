int __cdecl sub_101495D0(const void **a1, void **a2, size_t *a3, unsigned int *a4, char a5)
{
  unsigned int v6; // eax
  size_t v7; // eax
  void *v8; // eax
  void *v9; // eax
  _BYTE *v10; // ecx

  if ( *a1 == nullptr && a2 == nullptr )
    return 0;
  v6 = *a4;
  if ( *a3 > *a4 )
    return 0;
  if ( a2 != nullptr && *a3 == v6 )
  {
    if ( v6 > 0x7FFFFBFF )
      return 0;
    v7 = v6 + 1024;
    *a4 = v7;
    if ( *a2 != nullptr )
    {
      v9 = sub_100F4630(*a2, v7, (int)"crypto\\bio\\b_print.c", 834);
      if ( v9 == nullptr )
        return 0;
      *a2 = v9;
    }
    else
    {
      v8 = sub_100F45E0(v7);
      *a2 = v8;
      if ( v8 == nullptr )
      {
        sub_100F7360(32, 150, 65, (int)"crypto\\bio\\b_print.c", 823);
        return 0;
      }
      if ( *a3 != 0 )
      {
        if ( *a1 == nullptr )
          return 0;
        memmove(v8, *a1, *a3);
      }
      *a1 = nullptr;
    }
  }
  if ( *a3 < *a4 )
  {
    v10 = *a1;
    if ( *a1 == nullptr )
      v10 = *a2;
    v10[(*a3)++] = a5;
  }
  return 1;
}
