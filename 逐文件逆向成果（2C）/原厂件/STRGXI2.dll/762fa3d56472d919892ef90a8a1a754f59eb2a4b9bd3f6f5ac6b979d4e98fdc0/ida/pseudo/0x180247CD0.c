// Hidden C++ exception states: #wind=1
std::locale::facet *__fastcall sub_180247CD0(
        std::locale::facet *a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int8 a4)
{
  std::locale::facet::facet(a1, a3);
  *(_QWORD *)a1 = &std::numpunct<char>::`vftable';
  sub_18024E7A0(a1, a2, a4);
  return a1;
}
