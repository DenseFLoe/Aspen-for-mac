char *__fastcall sub_180219330(FILE *a1, _DWORD *a2)
{
  char *result; // rax

  result = sub_1801ABF70(a1, a2);
  if ( result == nullptr )
    return nullptr;
  while ( *result == byte_1804E7C88 || *result == 0 )
  {
    free(result);
    result = sub_1801ABF70(a1, a2);
    if ( result == nullptr )
      return nullptr;
  }
  return result;
}
