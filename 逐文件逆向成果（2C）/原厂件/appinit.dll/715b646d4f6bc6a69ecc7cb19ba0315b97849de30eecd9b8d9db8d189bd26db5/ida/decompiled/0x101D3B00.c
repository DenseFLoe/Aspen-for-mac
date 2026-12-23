void **__cdecl sub_101D3B00(int a1, const char *Src)
{
  void **v2; // esi
  void **v3; // edi
  unsigned int v4; // kr00_4
  void *v5; // eax

  v2 = nullptr;
  v3 = (void **)sub_10147B00();
  if ( v3 != nullptr )
  {
    v2 = (void **)sub_100F45E0(12);
    if ( v2 != nullptr )
    {
      v4 = strlen(Src);
      v5 = sub_100F45E0(v4 + 1);
      *v2 = v5;
      if ( v5 != nullptr )
      {
        memmove(v5, Src, v4 + 1);
        v2[1] = nullptr;
        v2[2] = v3;
        if ( sub_101547B0(*(_DWORD **)(a1 + 8), (int)v2) == nullptr && sub_10154720(*(_DWORD *)(a1 + 8)) <= 0 )
          return v2;
      }
    }
  }
  sub_10147A00(v3);
  if ( v2 != nullptr )
    sub_100F4610(*v2);
  sub_100F4610(v2);
  return nullptr;
}
