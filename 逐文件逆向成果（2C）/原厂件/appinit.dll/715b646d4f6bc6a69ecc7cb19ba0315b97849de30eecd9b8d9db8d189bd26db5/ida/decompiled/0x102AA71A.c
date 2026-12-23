errno_t __cdecl _dupenv_s(char **Buffer, size_t *BufferCount, const char *VarName)
{
  return common_dupenv_s<char>(Buffer, BufferCount, VarName, 1, nullptr, 0);
}
