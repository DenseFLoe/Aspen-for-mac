char *__cdecl strtok(char *String, const char *Delimiter)
{
  int v2; // eax

  v2 = __acrt_getptd();
  return (char *)__acrt_strtok_s_novalidation(String, Delimiter, v2 + 28);
}
