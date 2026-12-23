bool __cdecl sub_101B0800(int a1)
{
  bool result; // al

  result = false;
  if ( a1 != 0 )
    return *(_DWORD *)(a1 + 4) > 0;
  return result;
}
