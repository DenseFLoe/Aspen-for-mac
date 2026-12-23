int __cdecl sub_1018A7E0(_DWORD *a1, int a2, int a3)
{
  int *v3; // edx
  int result; // eax

  v3 = (int *)(*a1 + *(_DWORD *)(a3 + 4));
  result = *v3;
  *v3 = a2;
  return result;
}
