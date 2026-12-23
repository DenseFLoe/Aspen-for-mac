unsigned int __cdecl sub_101662A0(
        void *a1,
        unsigned int a2,
        int a3,
        size_t Size,
        void (__cdecl *a5)(void *, size_t, void *, unsigned int *))
{
  int (__cdecl *v5)(void **, size_t *, int, size_t); // eax
  void *v7; // edi
  size_t v8; // esi
  size_t v9; // eax
  void *Src; // [esp+0h] [ebp-4h] BYREF

  Src = nullptr;
  v5 = *(int (__cdecl **)(void **, size_t *, int, size_t))(*(_DWORD *)Size + 36);
  if ( v5 == nullptr )
  {
    sub_100F7360(16, 246, 152, (int)"crypto\\ec\\ec_kmeth.c", 135);
    return 0;
  }
  if ( a2 <= 0x7FFFFFFF )
  {
    if ( v5(&Src, &Size, a3, Size) == 0 )
      return 0;
    if ( a5 != nullptr )
    {
      a5(Src, Size, a1, &a2);
      v7 = Src;
      v8 = Size;
    }
    else
    {
      v9 = a2;
      v8 = Size;
      v7 = Src;
      if ( a2 > Size )
        v9 = Size;
      a2 = v9;
      memmove(a1, Src, v9);
    }
    sub_100F46D0(v7, v8);
    return a2;
  }
  else
  {
    sub_100F7360(16, 246, 161, (int)"crypto\\ec\\ec_kmeth.c", 139);
    return 0;
  }
}
