_DWORD *__cdecl sub_101D6DF0(int a1)
{
  _DWORD *result; // eax

  result = sub_100F4840(0xCu);
  if ( result != nullptr )
  {
    *result = 4;
    result[1] = a1;
  }
  else
  {
    sub_100F7360(44, 106, 65, (int)"crypto\\store\\store_lib.c", 300);
    return nullptr;
  }
  return result;
}
