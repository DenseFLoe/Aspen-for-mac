int __cdecl sub_10092A64(int a1, int a2, int a3, int a4)
{
  int result; // eax

  if ( a3 == 0 || *(_DWORD *)a3 == 0 )
    return 3501;
  *(_DWORD *)(a3 + 28) = 1;
  result = sub_1009143B(a1, a2, (void **)a3, a4);
  *(_DWORD *)(a3 + 28) = 3 - (result != 0);
  return result;
}
