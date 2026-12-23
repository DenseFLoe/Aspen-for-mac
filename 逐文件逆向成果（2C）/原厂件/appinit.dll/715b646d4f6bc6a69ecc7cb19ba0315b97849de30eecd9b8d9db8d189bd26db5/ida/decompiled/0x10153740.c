_DWORD *sub_10153740()
{
  _DWORD *result; // eax

  result = sub_100F4840(0x14u);
  if ( result != nullptr )
  {
    result[4] = 9;
  }
  else
  {
    sub_100F7360(3, 113, 65, (int)"crypto\\bn\\bn_lib.c", 191);
    return nullptr;
  }
  return result;
}
