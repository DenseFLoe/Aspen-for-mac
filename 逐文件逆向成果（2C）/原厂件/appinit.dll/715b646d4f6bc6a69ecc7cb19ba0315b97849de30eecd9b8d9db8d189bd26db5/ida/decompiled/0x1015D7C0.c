_DWORD *__cdecl sub_1015D7C0(int a1)
{
  _DWORD *result; // eax

  result = sub_100F4840(0x10u);
  if ( result != nullptr )
  {
    result[1] = a1;
  }
  else
  {
    sub_100F7360(13, 130, 65, (int)"crypto\\asn1\\asn1_lib.c", 318);
    return nullptr;
  }
  return result;
}
