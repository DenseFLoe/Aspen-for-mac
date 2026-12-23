_WORD *__fastcall std::numpunct<wchar_t>::_Getvals<wchar_t>(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *result; // rax

  *(_WORD *)(a1 + 24) = **(_WORD **)(a3 + 88);
  result = *(_WORD **)(a3 + 96);
  *(_WORD *)(a1 + 26) = *result;
  return result;
}
