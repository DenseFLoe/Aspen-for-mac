int __cdecl sub_10165B20(int a1)
{
  void **v1; // edi
  int v2; // ebx
  int v3; // eax

  v1 = (void **)sub_10163ED0();
  v2 = 0;
  sub_101816E0(*(void **)(a1 + 88));
  *(_DWORD *)(a1 + 88) = 0;
  if ( v1 != nullptr )
  {
    v3 = sub_10181730();
    *(_DWORD *)(a1 + 88) = v3;
    if ( v3 != 0 )
    {
      if ( sub_101817B0(v3, *(_DWORD *)(a1 + 8), v1) == 0 )
      {
        sub_101816E0(*(void **)(a1 + 88));
        *(_DWORD *)(a1 + 88) = 0;
        sub_10163E20(v1);
        return 0;
      }
      v2 = 1;
    }
  }
  sub_10163E20(v1);
  return v2;
}
