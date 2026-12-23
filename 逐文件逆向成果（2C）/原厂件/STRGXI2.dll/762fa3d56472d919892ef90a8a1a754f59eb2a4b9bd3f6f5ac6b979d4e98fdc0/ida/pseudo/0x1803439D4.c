std::exception *__fastcall sub_1803439D4(std::exception *a1, const std::exception *a2)
{
  std::exception::exception(a1, a2);
  *(_QWORD *)a1 = &std::regex_error::`vftable';
  *((_DWORD *)a1 + 6) = *((_DWORD *)a2 + 6);
  return a1;
}
