char *__fastcall std::streambuf::_Gninc(std::streambuf *this)
{
  __int64 v2; // [rsp+0h] [rbp-18h]

  --**((_DWORD **)this + 10);
  v2 = **((_QWORD **)this + 7);
  **((_QWORD **)this + 7) = v2 + 1;
  return (char *)v2;
}
