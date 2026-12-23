int __cdecl atoi(const char *String)
{
  return strtol(String, nullptr, 10);
}
