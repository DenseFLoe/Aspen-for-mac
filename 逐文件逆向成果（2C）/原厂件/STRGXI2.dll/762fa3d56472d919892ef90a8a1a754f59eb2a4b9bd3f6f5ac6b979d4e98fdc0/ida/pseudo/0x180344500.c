std::_Yarn<char> *__fastcall std::_Yarn<char>::_Yarn<char>(std::_Yarn<char> *this, const char *a2)
{
  *(_QWORD *)this = 0;
  *((_BYTE *)this + 8) = 0;
  std::_Yarn<char>::operator=(this, a2);
  return this;
}
