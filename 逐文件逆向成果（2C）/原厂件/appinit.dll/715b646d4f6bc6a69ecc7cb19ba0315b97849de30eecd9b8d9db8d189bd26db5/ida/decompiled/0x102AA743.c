char *__cdecl getenv(const char *VarName)
{
  return common_getenv<char>((char *)VarName);
}
