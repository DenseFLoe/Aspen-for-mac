int __cdecl sub_10065488(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax

  v5 = sub_10044715(a1);
  if ( v5 != 0 )
  {
    v6 = v5 - 1;
    if ( v6 == 0 )
      return a2;
    v7 = v6 - 1;
    if ( v7 == 0 )
      return a3;
    v8 = v7 - 1;
    if ( v8 == 0 )
      return a4;
    if ( v8 == 1 )
      return a5;
  }
  return 0;
}
