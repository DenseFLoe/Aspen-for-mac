char *__fastcall sub_18021CDF0(FILE *a1, _DWORD *a2)
{
  char *result; // rax

  fseek(a1, 0, 0);
  result = sub_1801ABF70(a1, a2);
  if ( result == nullptr )
    return nullptr;
  while ( *result == byte_1804E83B4 || *result == 0 )
  {
    free(result);
    result = sub_1801ABF70(a1, a2);
    if ( result == nullptr )
      return nullptr;
  }
  return result;
}
