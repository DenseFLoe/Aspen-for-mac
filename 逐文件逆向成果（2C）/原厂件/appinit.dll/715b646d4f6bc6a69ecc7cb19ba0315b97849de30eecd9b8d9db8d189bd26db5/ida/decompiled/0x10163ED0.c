_DWORD *sub_10163ED0()
{
  _DWORD *result; // eax

  result = sub_100F4840(0x30u);
  if ( result != nullptr )
  {
    result[2] = 0;
    result[1] = 0;
    *result = 0;
    result[4] = 0;
    result[3] = 0;
    result[5] = 0;
    result[7] = 0;
    result[6] = 0;
  }
  else
  {
    sub_100F7360(3, 106, 65, (int)"crypto\\bn\\bn_ctx.c", 139);
    return nullptr;
  }
  return result;
}
