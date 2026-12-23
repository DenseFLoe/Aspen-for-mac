int __cdecl sub_1001A7AA(int a1, int a2)
{
  int result; // eax

  if ( a2 != 0 )
    return *(_DWORD *)(a2 + 28);
  result = a1;
  if ( a1 != 0 )
    return *(_DWORD *)(a1 + 20);
  return result;
}
