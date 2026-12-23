size_t __cdecl sub_10164FD0(int a1, void *Src, size_t Size)
{
  void *v3; // eax

  sub_100F4610(*(void **)(a1 + 28));
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  if ( Size == 0 || Src == nullptr )
    return 1;
  v3 = sub_100F45E0(Size);
  *(_DWORD *)(a1 + 28) = v3;
  if ( v3 != nullptr )
  {
    memmove(v3, Src, Size);
    *(_DWORD *)(a1 + 32) = Size;
    return Size;
  }
  else
  {
    sub_100F7360(16, 286, 65, (int)"crypto\\ec\\ec_lib.c", 399);
    return 0;
  }
}
