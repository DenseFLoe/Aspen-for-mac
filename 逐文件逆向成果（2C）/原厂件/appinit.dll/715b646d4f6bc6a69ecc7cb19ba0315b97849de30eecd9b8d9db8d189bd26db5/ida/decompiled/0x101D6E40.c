_DWORD *__cdecl sub_101D6E40(int a1)
{
  _DWORD *result; // eax

  result = sub_100F4840(0xCu);
  if ( result != nullptr )
  {
    *result = 5;
    result[1] = a1;
  }
  else
  {
    sub_100F7360(44, 107, 65, (int)"crypto\\store\\store_lib.c", 310);
    return nullptr;
  }
  return result;
}
