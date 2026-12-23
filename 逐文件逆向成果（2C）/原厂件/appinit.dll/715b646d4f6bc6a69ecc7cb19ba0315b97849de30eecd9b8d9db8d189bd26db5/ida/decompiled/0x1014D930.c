void __cdecl sub_1014D930(int a1)
{
  void **v1; // esi

  v1 = *(void ***)(a1 + 20);
  if ( v1 != nullptr )
  {
    sub_10164C60(*v1);
    sub_100F4610(v1[2]);
    sub_100F4610(v1);
    *(_DWORD *)(a1 + 20) = 0;
  }
}
