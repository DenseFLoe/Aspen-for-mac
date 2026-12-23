// Hidden C++ exception states: #wind=1
std::numpunct<unsigned short> *__fastcall sub_18034D60C(
        std::numpunct<unsigned short> *a1,
        const std::_Locinfo *a2,
        int a3,
        bool a4)
{
  *((_DWORD *)a1 + 2) = a3;
  *(_QWORD *)a1 = &std::numpunct<unsigned short>::`vftable';
  std::numpunct<unsigned short>::_Init(a1, a2, a4);
  return a1;
}
