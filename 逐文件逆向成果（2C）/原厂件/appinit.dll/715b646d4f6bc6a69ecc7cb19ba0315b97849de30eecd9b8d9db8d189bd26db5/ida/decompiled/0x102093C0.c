bool __cdecl std::_Fputc<char>(char a1, _iobuf *Stream)
{
  return fputc(a1, Stream) != -1;
}
