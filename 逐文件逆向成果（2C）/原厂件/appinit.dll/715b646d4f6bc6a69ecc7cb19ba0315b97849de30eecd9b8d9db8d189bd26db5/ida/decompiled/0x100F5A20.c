int __cdecl sub_100F5A20(int a1)
{
  int v1; // eax
  void (__cdecl *v2)(int); // eax
  int result; // eax
  void *v4; // [esp-8h] [ebp-Ch]

  v1 = *(_DWORD *)(a1 + 12);
  if ( v1 != 0 )
  {
    v2 = *(void (__cdecl **)(int))(v1 + 88);
    if ( v2 != nullptr )
    {
      v2(a1);
      *(_DWORD *)(a1 + 24) = 0;
    }
  }
  sub_10142760(*(void **)(a1 + 16));
  v4 = *(void **)(a1 + 20);
  *(_DWORD *)(a1 + 16) = 0;
  result = sub_10142760(v4);
  *(_DWORD *)(a1 + 20) = 0;
  return result;
}
