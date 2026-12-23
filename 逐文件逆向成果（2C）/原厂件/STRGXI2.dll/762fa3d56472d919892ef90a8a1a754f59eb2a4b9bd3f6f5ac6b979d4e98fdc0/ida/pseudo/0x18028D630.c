char *__fastcall std::streambuf::_Gndec(std::streambuf *this)
{
  char *result; // rax

  ++**((_DWORD **)this + 10);
  result = (char *)(**((_QWORD **)this + 7) - 1LL);
  **((_QWORD **)this + 7) = result;
  return result;
}
