void __fastcall __noreturn std::_Xregex_error(std::regex_constants::error_type a1)
{
  _QWORD pExceptionObject[3]; // [rsp+20h] [rbp-28h] BYREF
  std::regex_constants::error_type v3; // [rsp+38h] [rbp-10h]
  char *v4; // [rsp+58h] [rbp+10h] BYREF

  v4 = (char *)std::regex_error::_Stringify(a1);
  std::exception::exception((std::exception *)pExceptionObject, (const char *const *)&v4);
  pExceptionObject[0] = &std::regex_error::`vftable';
  v3 = a1;
  throw (std::regex_error *)pExceptionObject;
}
