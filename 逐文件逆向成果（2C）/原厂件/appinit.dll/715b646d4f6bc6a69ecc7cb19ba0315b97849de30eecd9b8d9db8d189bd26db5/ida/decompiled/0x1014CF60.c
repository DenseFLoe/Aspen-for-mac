void __cdecl sub_1014CF60(int a1)
{
  int v1; // esi

  v1 = *(_DWORD *)(a1 + 20);
  if ( v1 != 0 )
  {
    sub_10164C60(*(void **)v1);
    sub_1014A660(*(char **)(v1 + 8));
    sub_100F4610(*(void **)(v1 + 20));
    sub_100F4610((void *)v1);
    *(_DWORD *)(a1 + 20) = 0;
  }
}
