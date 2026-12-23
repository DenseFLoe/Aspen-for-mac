int __cdecl sub_101697D0(int *a1, int *a2, _DWORD *a3)
{
  int result; // eax

  if ( a2 != nullptr )
  {
    result = *a1;
    *a2 = *a1;
  }
  if ( a3 != nullptr )
  {
    result = a1[1];
    *a3 = result;
  }
  return result;
}
