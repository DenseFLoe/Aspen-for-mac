int __cdecl sub_10193240(int a1, int a2, int a3, char a4, int *a5, int a6, int a7, int a8)
{
  void ***v8; // esi
  int v10; // eax

  v8 = (void ***)sub_10169BC0(a2, a3, a6, a7, a8);
  if ( v8 != nullptr )
  {
    v10 = sub_1016B1E0((char)v8, (int)&a4);
    *a5 = v10;
    sub_10169D50(v8);
    return 1;
  }
  else
  {
    *a5 = 0;
    return 0;
  }
}
