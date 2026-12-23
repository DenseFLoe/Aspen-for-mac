int __cdecl sub_1014D0B0(size_t Size, void *a2, size_t *a3)
{
  size_t v3; // edi
  BOOL v4; // ebp
  int v5; // esi
  void *v7; // ebx
  int v8; // eax
  size_t v9; // edi

  v3 = Size;
  v4 = false;
  v5 = *(_DWORD *)(Size + 20);
  if ( *(_BYTE *)(v5 + 13) == 1 )
    return sub_1014D840(Size, a2, a3);
  if ( a2 != nullptr )
  {
    if ( *a3 == *(_DWORD *)(v5 + 28) && sub_1014D840(Size, nullptr, &Size) != 0 )
    {
      v7 = sub_100F45E0(Size);
      if ( v7 != nullptr )
      {
        v8 = sub_1014D840(v3, v7, &Size);
        v9 = Size;
        if ( v8 != 0 )
          v4 = sub_1016B650(a2, *a3, (int)v7, Size, *(_DWORD *)(v5 + 20), *(_DWORD *)(v5 + 24), *(_DWORD *)(v5 + 16)) != 0;
        sub_100F46D0(v7, v9);
        return v4;
      }
      else
      {
        sub_100F7360(16, 283, 65, (int)"crypto\\ec\\ec_pmeth.c", 206);
        return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    *a3 = *(_DWORD *)(v5 + 28);
    return 1;
  }
}
