int __cdecl sub_10153680(_DWORD *a1)
{
  int result; // eax

  result = a1[1];
  if ( result != 0 )
    return 32 * (result - 1) + sub_101536B0(*(_DWORD *)(*a1 + 4 * (result - 1)));
  return result;
}
