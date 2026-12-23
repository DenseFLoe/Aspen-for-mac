void *__thiscall sub_10204A10(_DWORD *this, size_t Size)
{
  void *result; // eax

  result = malloc(Size);
  if ( result == nullptr )
    sub_10204C80(-2147024882);
  *this = result;
  return result;
}
