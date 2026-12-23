void __fastcall __noreturn std::_Xbad_alloc()
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF
  char *v1; // [rsp+50h] [rbp+8h] BYREF

  v1 = "bad allocation";
  std::exception::exception((std::exception *)pExceptionObject, (const char *const *)&v1, 1);
  pExceptionObject[0] = &std::bad_alloc::`vftable';
  throw (std::bad_alloc *)pExceptionObject;
}
