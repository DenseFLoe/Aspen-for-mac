struct std::_Timevec *__fastcall std::_Timevec::operator=(std::_Timevec *this, const struct std::_Timevec *a2)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0;
  return this;
}
