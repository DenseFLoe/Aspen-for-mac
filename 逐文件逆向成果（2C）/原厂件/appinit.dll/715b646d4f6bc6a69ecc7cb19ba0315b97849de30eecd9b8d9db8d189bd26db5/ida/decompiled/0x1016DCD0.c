_DWORD *__cdecl sub_1016DCD0(int a1, int a2, int a3)
{
  _DWORD *result; // eax

  result = sub_100F4840(0x1Cu);
  if ( result != nullptr )
  {
    *result = a1;
    result[1] = a2;
    result[4] = a2;
    result[3] = a2;
    result[5] = a3;
    result[2] = 1;
  }
  else
  {
    sub_100F7360(36, 124, 65, (int)"crypto\\rand\\rand_lib.c", 471);
    return nullptr;
  }
  return result;
}
