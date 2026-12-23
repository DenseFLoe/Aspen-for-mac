void __cdecl sub_1014E170(int a1)
{
  int v1; // edx
  int v2; // ecx
  size_t v3; // eax

  v1 = *(_DWORD *)(a1 + 24);
  if ( v1 != 0 )
  {
    v2 = **(_DWORD **)(a1 + 12);
    if ( v2 == 1034 || v2 == 1087 )
      v3 = 32;
    else
      v3 = (v2 != 1035) + 56;
    sub_1016CD70(*(void **)(v1 + 60), v3, (int)"crypto\\ec\\ecx_meth.c", 258);
  }
  sub_100F4610(*(void **)(a1 + 24));
}
