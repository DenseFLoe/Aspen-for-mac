int __cdecl sub_10169830(int a1, int a2, int a3, char a4, int *a5, int a6)
{
  void ***v6; // esi
  int v8; // eax

  v6 = (void ***)sub_10194E40(a2, a3, a6);
  if ( v6 != nullptr )
  {
    v8 = sub_1015A150((char)v6, (int)&a4, (int)&unk_10388D78);
    *a5 = v8;
    sub_101531D0(*v6);
    sub_101531D0(v6[1]);
    sub_100F4610(v6);
    return 1;
  }
  else
  {
    *a5 = 0;
    return 0;
  }
}
