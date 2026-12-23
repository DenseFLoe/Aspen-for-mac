int __cdecl sub_101630D0(int **a1)
{
  int result; // eax
  int v2; // edi
  void *v3; // eax
  int v4; // esi

  result = sub_10162FF0(a1);
  v2 = result;
  if ( result != 0 )
  {
    v3 = sub_100F7CC0();
    v4 = sub_1018AEA0(v2, v3, 0);
    sub_100F7CA0(v2);
    return v4;
  }
  return result;
}
