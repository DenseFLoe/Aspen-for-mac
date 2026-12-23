// Microsoft VisualC v7/14 64bit runtime
// Hidden C++ exception states: #wind=1
std::ctype<char> *__fastcall unknown_libname_166(std::ctype<char> *a1, const std::_Locinfo *a2, __int64 a3)
{
  sub_180248580(a1, a3);
  *(_QWORD *)a1 = &std::ctype<char>::`vftable';
  std::ctype<char>::_Init(a1, a2);
  return a1;
}
