int __cdecl sub_1018ED30(int a1, _DWORD *a2)
{
  int result; // eax

  if ( a2 != nullptr )
  {
    result = *(_DWORD *)(a1 + 8);
    *a2 = result;
  }
  return result;
}
