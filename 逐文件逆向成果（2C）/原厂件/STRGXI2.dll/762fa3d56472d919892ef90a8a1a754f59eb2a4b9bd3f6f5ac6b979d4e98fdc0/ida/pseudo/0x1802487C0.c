std::locale *__fastcall std::locale::locale(std::locale *this)
{
  *(_QWORD *)this = std::locale::_Init(true);
  return this;
}
