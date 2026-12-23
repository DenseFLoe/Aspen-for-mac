_BYTE *__fastcall sub_18014ACF0(__int64 a1, __int64 a2)
{
  _BYTE *result; // rax

  result = (_BYTE *)((__int64 (*)(void))sub_18014B540)();
  if ( result == nullptr )
    return nullptr;
  while ( *result == byte_1804B5318 || *result == 0 )
  {
    free(result);
    result = (_BYTE *)sub_18014B540(a1, a2);
    if ( result == nullptr )
      return nullptr;
  }
  return result;
}
