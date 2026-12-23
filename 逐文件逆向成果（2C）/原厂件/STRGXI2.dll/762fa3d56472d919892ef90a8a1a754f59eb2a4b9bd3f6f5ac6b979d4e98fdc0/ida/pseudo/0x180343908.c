std::exception *__fastcall sub_180343908(std::exception *a1, char *a2)
{
  char *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  std::exception::exception(a1, (const char *const *)&v4);
  *(_QWORD *)a1 = &std::logic_error::`vftable';
  return a1;
}
