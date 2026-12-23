int __cdecl sub_101D83F0(int a1)
{
  _DWORD *v1; // esi
  size_t *v2; // ecx
  const void *v3; // edx
  void *v4; // eax

  if ( a1 != 0 && *(_DWORD *)(a1 + 16) != 0 )
  {
    v1 = *(_DWORD **)(a1 + 36);
    if ( v1 != nullptr )
    {
      v2 = (size_t *)v1[1];
      v3 = (const void *)v2[1];
      v4 = *(void **)(*v1 + 4);
      if ( v3 != v4 )
      {
        memmove(v4, v3, *v2);
        *(_DWORD *)*v1 = *(_DWORD *)v1[1];
        *(_DWORD *)(v1[1] + 4) = *(_DWORD *)(*v1 + 4);
      }
    }
  }
  return 0;
}
