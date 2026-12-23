void __fastcall __noreturn sub_180343DF8(char *a1)
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF
  char *v2; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1;
  std::exception::exception((std::exception *)pExceptionObject, (const char *const *)&v2);
  pExceptionObject[0] = &std::overflow_error::`vftable';
  throw (std::overflow_error *)pExceptionObject;
}
