char *__fastcall sub_1800B4970(FILE *a1, _DWORD *a2)
{
  char *result; // rax

  fseek(a1, 0, 0);
  result = sub_1800283D0(a1, a2);
  if ( result == nullptr )
    return nullptr;
  while ( *result == byte_1804A3E50 || *result == 0 )
  {
    free(result);
    result = sub_1800283D0(a1, a2);
    if ( result == nullptr )
      return nullptr;
  }
  return result;
}
