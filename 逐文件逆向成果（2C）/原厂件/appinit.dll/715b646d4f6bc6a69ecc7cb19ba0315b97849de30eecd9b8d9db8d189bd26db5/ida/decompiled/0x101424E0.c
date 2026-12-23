_DWORD *__cdecl sub_101424E0(int a1, int a2)
{
  _DWORD *result; // eax

  result = sub_100F4840(0x30u);
  if ( result != nullptr )
  {
    *result = a1;
    result[1] = a2;
  }
  return result;
}
