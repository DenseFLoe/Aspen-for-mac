int __cdecl sub_101586F0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int result; // eax
  int v9; // esi

  result = sub_10159340(a1, a2, a3, a4, a5, a6, a7, a8, 0);
  v9 = result;
  if ( result <= 0 )
  {
    sub_101582C0(a1, a4);
    return v9;
  }
  return result;
}
