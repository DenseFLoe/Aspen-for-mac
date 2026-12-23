void __cdecl __noreturn std::_Xruntime_error(const char *a1)
{
  _BYTE pExceptionObject[12]; // [esp+0h] [ebp-Ch] BYREF

  std::runtime_error::runtime_error((std::runtime_error *)pExceptionObject, a1);
  _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AVruntime_error_std__);
}
