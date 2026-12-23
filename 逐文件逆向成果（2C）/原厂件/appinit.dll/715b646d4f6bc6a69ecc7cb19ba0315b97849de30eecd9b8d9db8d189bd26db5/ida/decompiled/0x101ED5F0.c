_DWORD *sub_101ED5F0()
{
  _DWORD *result; // eax

  result = sub_100F4840(0x40u);
  if ( result != nullptr )
  {
    result[13] = -1;
    *result = -1;
  }
  else
  {
    sub_100F7360(50, 100, 65, (int)"crypto\\ct\\ct_sct.c", 27);
    return nullptr;
  }
  return result;
}
