void *__cdecl sub_101BEB90(int a1, void *a2, size_t Size)
{
  size_t v3; // ecx

  sub_101BE6C0(a1, 0, 0);
  v3 = 16;
  if ( Size <= 0x10 )
    v3 = Size;
  return memmove(a2, (const void *)(a1 + 64), v3);
}
