void __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[12]; // [esp+0h] [ebp-Ch] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AVbad_alloc_std__);
}
