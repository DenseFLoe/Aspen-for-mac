double __cdecl strtod(const char *String, char **EndPtr)
{
  return strtod_l(String, EndPtr, nullptr);
}
