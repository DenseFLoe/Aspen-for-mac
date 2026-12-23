int __cdecl sub_10147B90(int *a1)
{
  int v1; // ecx
  int result; // eax

  if ( a1 == nullptr || *a1 == 0 )
    return 0;
  v1 = *a1 - 1;
  result = *(_DWORD *)(a1[1] + 4 * v1);
  *a1 = v1;
  return result;
}
