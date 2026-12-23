void __cdecl __noreturn std::_Xout_of_range(const char *a1)
{
  _BYTE pExceptionObject[12]; // [esp+0h] [ebp-Ch] BYREF

  std::out_of_range::out_of_range((std::out_of_range *)pExceptionObject, a1);
  _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI3?AVout_of_range_std__);
}
