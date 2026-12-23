BOOL __stdcall sub_1027BC40(size_t *RequiredCount, wchar_t *Buffer, size_t BufferCount, wchar_t *VarName)
{
  return RequiredCount != nullptr
      && Buffer != nullptr
      && VarName != nullptr
      && _wgetenv_s(RequiredCount, Buffer, BufferCount, VarName) == 0;
}
