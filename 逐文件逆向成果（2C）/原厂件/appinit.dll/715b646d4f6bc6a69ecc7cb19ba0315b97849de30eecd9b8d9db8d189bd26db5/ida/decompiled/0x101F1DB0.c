void __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[12]; // [esp+0h] [ebp-Ch] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI3?AVbad_array_new_length_std__);
}
