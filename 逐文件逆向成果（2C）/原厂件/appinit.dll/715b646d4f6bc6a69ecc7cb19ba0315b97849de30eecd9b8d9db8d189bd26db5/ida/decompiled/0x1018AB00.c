void *__cdecl sub_1018AB00(int a1, size_t Size)
{
  void *v2; // esi
  const void *v3; // eax

  v2 = sub_1016CDB0(Size);
  v3 = *(const void **)(a1 + 4);
  if ( v3 != nullptr && v2 != nullptr )
  {
    memmove(v2, v3, *(_DWORD *)a1);
    sub_1016CD70(*(void **)(a1 + 4), *(_DWORD *)a1);
    *(_DWORD *)(a1 + 4) = 0;
  }
  return v2;
}
