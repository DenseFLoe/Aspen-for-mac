int __cdecl sub_101ED630(int a1, void *Src, size_t Size)
{
  void *v3; // eax

  sub_100F4610(*(void **)(a1 + 44));
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  if ( Src != nullptr && Size != 0 )
  {
    v3 = sub_10152A70(Src, Size);
    *(_DWORD *)(a1 + 44) = v3;
    if ( v3 == nullptr )
    {
      sub_100F7360(50, 116, 65, (int)"crypto\\ct\\ct_sct.c", 187);
      return 0;
    }
    *(_DWORD *)(a1 + 48) = Size;
  }
  return 1;
}
