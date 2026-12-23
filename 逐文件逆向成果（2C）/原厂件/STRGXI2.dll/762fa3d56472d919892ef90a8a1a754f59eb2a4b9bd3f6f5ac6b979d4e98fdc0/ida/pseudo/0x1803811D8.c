std::exception *__fastcall sub_1803811D8(std::exception *a1, char *a2)
{
  char *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  std::exception::exception(a1, (const char **)&v4);
  *(_QWORD *)a1 = &std::bad_exception::`vftable';
  return a1;
}
