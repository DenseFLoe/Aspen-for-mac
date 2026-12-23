_DWORD *sub_101A4B10()
{
  _DWORD *result; // eax
  _DWORD *v1; // esi

  result = sub_10184580();
  v1 = result;
  if ( result != nullptr && *result != 0 && result[1] != 0 )
  {
    result = (_DWORD *)ConvertFiberToThread();
    *v1 = 0;
  }
  return result;
}
