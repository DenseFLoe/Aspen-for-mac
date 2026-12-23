// Hidden C++ exception states: #wind=1
std::locale::facet *__fastcall std::locale::facet::facet(std::locale::facet *this, unsigned int a2)
{
  sub_180248100(this);
  *(_QWORD *)this = &std::locale::facet::`vftable';
  std::_Init_atomic_counter((unsigned int *)this + 2, a2);
  return this;
}
