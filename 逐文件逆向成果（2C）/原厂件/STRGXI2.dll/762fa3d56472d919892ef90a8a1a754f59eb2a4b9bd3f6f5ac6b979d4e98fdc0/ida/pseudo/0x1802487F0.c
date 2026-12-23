std::exception *__fastcall sub_1802487F0(std::exception *a1, const std::exception *a2)
{
  std::exception::exception(a1, a2);
  *(_QWORD *)a1 = &std::runtime_error::`vftable';
  return a1;
}
