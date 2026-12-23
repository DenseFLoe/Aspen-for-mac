void __cdecl __noreturn std::_Xlength_error(const char *a1)
{
  _BYTE pExceptionObject[12]; // [esp+0h] [ebp-Ch] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI3?AVlength_error_std__);
}
