int __cdecl sub_101EC570(int a1)
{
  int result; // eax
  void *v2; // edi

  if ( a1 == 0 )
    return 0;
  result = sub_101424B0(a1);
  v2 = (void *)result;
  if ( result != 0 )
  {
    sub_100F4610(*(void **)(result + 4));
    sub_100F4610(v2);
    sub_10148AA0(a1, 0);
    sub_10148AC0(a1, 0);
    return 1;
  }
  return result;
}
