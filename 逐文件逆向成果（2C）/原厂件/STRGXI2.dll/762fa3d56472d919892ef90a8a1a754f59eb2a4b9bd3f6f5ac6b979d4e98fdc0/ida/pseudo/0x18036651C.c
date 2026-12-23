// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18036651C(__int64 a1, const std::_Locinfo *a2, int a3, bool a4)
{
  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)a1 = &std::_Mpunct<char>::`vftable';
  *(_BYTE *)(a1 + 68) = 0;
  std::_Mpunct<char>::_Init((std::_Mpunct<char> *)a1, a2, a4);
  *(_QWORD *)a1 = &std::moneypunct<char,0>::`vftable';
  return a1;
}
