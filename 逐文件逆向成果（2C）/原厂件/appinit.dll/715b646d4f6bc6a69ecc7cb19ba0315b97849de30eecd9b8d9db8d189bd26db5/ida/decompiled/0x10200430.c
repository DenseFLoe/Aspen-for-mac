void __noreturn std::_Throw_bad_cast()
{
  _BYTE pExceptionObject[12]; // [esp+0h] [ebp-Ch] BYREF

  std::bad_cast::bad_cast((std::bad_cast *)pExceptionObject);
  _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AVbad_cast_std__);
}
