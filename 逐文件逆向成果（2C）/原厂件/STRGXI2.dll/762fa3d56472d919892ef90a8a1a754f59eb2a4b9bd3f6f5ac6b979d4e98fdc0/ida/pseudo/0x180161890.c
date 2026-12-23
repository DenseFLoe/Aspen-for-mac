char *__fastcall sub_180161890(FILE *a1, _DWORD *a2)
{
  char *result; // rax

  fseek(a1, 0, 0);
  result = sub_18014B540(a1, a2);
  if ( result == nullptr )
    return nullptr;
  while ( *result == byte_1804B895C || *result == 0 )
  {
    free(result);
    result = sub_18014B540(a1, a2);
    if ( result == nullptr )
      return nullptr;
  }
  return result;
}
