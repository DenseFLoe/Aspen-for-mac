std::exception *__fastcall sub_180248830(std::exception *a1, __int64 a2)
{
  char *v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = (char *)sub_1802516D0(a2);
  std::exception::exception(a1, (const char *const *)&v3);
  *(_QWORD *)a1 = &std::runtime_error::`vftable';
  return a1;
}
