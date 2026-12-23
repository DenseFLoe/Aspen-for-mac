_DWORD *__cdecl sub_1018A650(_DWORD *a1, int a2)
{
  _DWORD *result; // eax

  result = a1;
  if ( a1 != nullptr && *a1 != 0 )
  {
    result = *(_DWORD **)(a2 + 16);
    if ( result != nullptr && (result[1] & 2) != 0 )
    {
      result = (_DWORD *)(*a1 + result[5]);
      if ( result != nullptr )
      {
        *result = 0;
        result[1] = 0;
        result[2] = 1;
      }
    }
  }
  return result;
}
