_DWORD *sub_1015ACB0()
{
  _DWORD *result; // eax

  result = sub_100F4840(0x18u);
  if ( result != nullptr )
  {
    result[5] = 1;
  }
  else
  {
    sub_100F7360(13, 123, 65, (int)"crypto\\asn1\\a_object.c", 341);
    return nullptr;
  }
  return result;
}
