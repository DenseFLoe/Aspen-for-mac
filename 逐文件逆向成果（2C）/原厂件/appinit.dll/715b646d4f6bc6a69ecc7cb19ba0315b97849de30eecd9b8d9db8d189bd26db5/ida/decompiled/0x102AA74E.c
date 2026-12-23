errno_t __cdecl getenv_s(size_t *RequiredCount, char *Buffer, rsize_t BufferCount, const char *VarName)
{
  return common_getenv_s<char>(RequiredCount, Buffer, BufferCount, VarName);
}
