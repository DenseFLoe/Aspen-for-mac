// Hidden C++ exception states: #wind=1
std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *__fastcall sub_18034D67C(
        std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *a1,
        const std::_Locinfo *a2,
        int a3)
{
  *((_DWORD *)a1 + 2) = a3;
  *(_QWORD *)a1 = &std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::`vftable';
  std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Init(a1, a2);
  return a1;
}
