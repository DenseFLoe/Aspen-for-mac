std::exception *__fastcall sub_1803438B8(std::exception *a1, char *a2)
{
  char *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  std::exception::exception(a1, (const char *const *)&v4);
  *(_QWORD *)a1 = &std::length_error::`vftable';
  return a1;
}
