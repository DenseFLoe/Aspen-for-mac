// Hidden C++ exception states: #wind=1
std::numpunct<wchar_t> *__fastcall sub_18034D644(std::numpunct<wchar_t> *a1, const std::_Locinfo *a2, int a3, bool a4)
{
  *((_DWORD *)a1 + 2) = a3;
  *(_QWORD *)a1 = &std::numpunct<wchar_t>::`vftable';
  std::numpunct<wchar_t>::_Init(a1, a2, a4);
  return a1;
}
