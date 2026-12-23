int __cdecl sub_100884F2(unsigned int *a1, int a2, int *a3, int a4, int a5)
{
  int v5; // esi
  int v6; // eax

  v5 = 0;
  if ( a1 != nullptr )
    v5 = sub_10055359(*a1);
  v6 = sub_1005649F();
  if ( v6 >= 0 )
  {
    *a3 = (a4 + v6 + a2) % a5;
    return 0;
  }
  else
  {
    sub_1003063B(v5, (int)off_10408C28, 810, 2);
    return 810;
  }
}
