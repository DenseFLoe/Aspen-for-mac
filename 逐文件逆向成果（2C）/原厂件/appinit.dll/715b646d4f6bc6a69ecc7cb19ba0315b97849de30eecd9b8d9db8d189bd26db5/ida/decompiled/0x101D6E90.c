_DWORD *__cdecl sub_101D6E90(int a1)
{
  _DWORD *result; // eax

  result = sub_100F4840(0xCu);
  if ( result != nullptr )
  {
    result[1] = 0;
    *result = 1;
    result[1] = a1;
    result[2] = 0;
  }
  else
  {
    sub_100F7360(44, 109, 65, (int)"crypto\\store\\store_lib.c", 252);
    return nullptr;
  }
  return result;
}
