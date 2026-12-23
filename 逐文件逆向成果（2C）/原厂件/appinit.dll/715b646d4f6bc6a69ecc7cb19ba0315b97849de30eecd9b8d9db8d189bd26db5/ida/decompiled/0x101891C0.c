int __cdecl sub_101891C0(_DWORD *a1)
{
  int result; // eax

  for ( result = a1[1]; result < a1[2]; *(_DWORD *)(*a1 + 4 * result - 4) = 0 )
    ++result;
  return result;
}
