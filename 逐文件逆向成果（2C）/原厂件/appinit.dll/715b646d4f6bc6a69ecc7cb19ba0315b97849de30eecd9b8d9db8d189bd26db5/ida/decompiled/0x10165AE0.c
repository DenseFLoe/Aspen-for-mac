int __cdecl sub_10165AE0(int a1)
{
  int result; // eax

  result = *(_DWORD *)(a1 + 8);
  if ( result != 0 )
    return sub_10153680(*(_DWORD **)(a1 + 8));
  return result;
}
