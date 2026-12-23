errno_t __cdecl _wgetenv_s(size_t *RequiredCount, wchar_t *Buffer, size_t BufferCount, const wchar_t *VarName)
{
  return common_getenv_s<wchar_t>(RequiredCount, Buffer, BufferCount, VarName);
}
