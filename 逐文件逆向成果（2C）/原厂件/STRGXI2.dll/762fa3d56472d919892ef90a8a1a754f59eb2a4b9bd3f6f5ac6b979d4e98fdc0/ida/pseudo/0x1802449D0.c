char __fastcall std::numpunct<char>::_Getvals<char>(__int64 a1, __int64 a2, char **a3, const _Cvtvec *a4)
{
  char result; // al

  *(_BYTE *)(a1 + 24) = std::_Maklocchr<char>(**a3, nullptr, a4);
  result = std::_Maklocchr<char>(*a3[1], nullptr, a4);
  *(_BYTE *)(a1 + 25) = result;
  return result;
}
