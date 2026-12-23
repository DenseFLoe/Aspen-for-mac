int __cdecl sub_101EC6D0(int a1, _DWORD *a2, int (__cdecl *a3)(int, _DWORD *, _DWORD *, _DWORD *), int a4, int a5)
{
  if ( a3 == nullptr || a3(a1, a2 + 12, a2 + 13, a2 + 15) != 0 )
  {
    if ( (int)a2[13] > 0 )
      a5 = a4;
    *a2 = a5;
    return 1;
  }
  else
  {
    sub_101481D0(a1, 15);
    return 0;
  }
}
