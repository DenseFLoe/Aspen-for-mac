void *__fastcall operator new(size_t Size)
{
  size_t i; // rbx
  void *result; // rax
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF
  char *v4; // [rsp+58h] [rbp+10h] BYREF

  for ( i = Size; ; Size = i )
  {
    result = malloc(Size);
    if ( result != nullptr )
      break;
    if ( callnewh(i) == 0 )
    {
      v4 = "bad allocation";
      std::exception::exception((std::exception *)pExceptionObject, (const char *const *)&v4, 1);
      pExceptionObject[0] = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)pExceptionObject;
    }
  }
  return result;
}
