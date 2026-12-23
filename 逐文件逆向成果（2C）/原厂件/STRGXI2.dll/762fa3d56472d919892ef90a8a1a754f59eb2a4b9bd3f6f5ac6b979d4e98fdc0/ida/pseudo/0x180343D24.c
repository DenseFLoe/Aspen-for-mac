void __fastcall __noreturn std::_Xbad_function_call()
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  std::exception::exception((std::exception *)pExceptionObject);
  pExceptionObject[0] = &std::bad_function_call::`vftable';
  throw (std::bad_function_call *)pExceptionObject;
}
