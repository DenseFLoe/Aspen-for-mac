// Hidden C++ exception states: #wind=1
std::time_get<char, class std::istreambuf_iterator<char>> *__fastcall sub_180366560(
        std::time_get<char, class std::istreambuf_iterator<char>> *a1,
        const std::_Locinfo *a2,
        int a3)
{
  *((_DWORD *)a1 + 2) = a3;
  *(_QWORD *)a1 = &std::time_get<char,std::istreambuf_iterator<char>>::`vftable';
  std::time_get<char,std::istreambuf_iterator<char>>::_Init(a1, a2);
  return a1;
}
