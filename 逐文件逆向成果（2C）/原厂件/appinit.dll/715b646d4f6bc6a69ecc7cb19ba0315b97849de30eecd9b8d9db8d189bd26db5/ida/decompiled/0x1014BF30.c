void __cdecl sub_1014BF30(int a1)
{
  void **v1; // esi

  v1 = *(void ***)(a1 + 20);
  if ( v1 != nullptr )
  {
    sub_100F4610(v1[13]);
    sub_1015AC20(v1[11]);
    sub_100F4610(v1);
  }
}
