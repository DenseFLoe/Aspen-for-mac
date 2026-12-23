std::exception *__fastcall sub_180343958(std::exception *a1, char *a2)
{
  char *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  std::exception::exception(a1, (const char *const *)&v4);
  *(_QWORD *)a1 = &std::out_of_range::`vftable';
  return a1;
}
