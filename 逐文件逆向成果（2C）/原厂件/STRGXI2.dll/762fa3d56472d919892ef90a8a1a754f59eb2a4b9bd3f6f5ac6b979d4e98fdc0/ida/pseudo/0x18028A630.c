_BOOL8 __fastcall std::_Ungetc<char>(const char *a1, _iobuf *a2)
{
  return ungetc(*(unsigned __int8 *)a1, a2) != -1;
}
