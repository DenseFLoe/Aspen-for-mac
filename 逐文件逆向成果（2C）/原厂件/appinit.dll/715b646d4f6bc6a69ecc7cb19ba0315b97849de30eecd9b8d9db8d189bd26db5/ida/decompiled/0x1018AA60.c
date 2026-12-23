_DWORD *__cdecl sub_1018AA60(int a1)
{
  _DWORD *result; // eax

  result = sub_100F4840(0x10u);
  if ( result != nullptr )
  {
    result[3] = a1;
  }
  else
  {
    sub_100F7360(7, 101, 65, (int)"crypto\\buffer\\buffer.c", 37);
    return nullptr;
  }
  return result;
}
