const char *__cdecl sub_1023AEA0(char *Str, const char *a2)
{
  const char *result; // eax
  char *v3; // esi
  char *v4; // edi

  result = sub_1023A990(a2);
  v3 = (char *)result;
  if ( result != nullptr )
  {
    v4 = strstr(Str, result);
    memset(v3, 0, strlen(v3));
    free(v3);
    return v4;
  }
  return result;
}
