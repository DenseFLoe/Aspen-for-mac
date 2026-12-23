// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18034CF4C(__int64 a1, const std::_Locinfo *a2, int a3, char a4, bool a5)
{
  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)a1 = &std::_Mpunct<unsigned short>::`vftable';
  *(_BYTE *)(a1 + 68) = a4;
  std::_Mpunct<wchar_t>::_Init((std::_Mpunct<wchar_t> *)a1, a2, a5);
  return a1;
}
