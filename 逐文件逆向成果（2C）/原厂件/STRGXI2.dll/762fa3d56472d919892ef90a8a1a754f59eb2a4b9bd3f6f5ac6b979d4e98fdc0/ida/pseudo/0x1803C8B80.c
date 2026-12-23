// Microsoft VisualC v7/14 64bit runtime
__int64 unknown_libname_1669()
{
  void *v0; // rcx
  void (*v1)(void); // rax
  __int64 result; // rax

  while ( 1 )
  {
    result = qword_1804D66C0;
    if ( (unsigned __int64)qword_1804D66C0 >= 0xA )
      break;
    v0 = (void *)qword_18054F2C0[qword_1804D66C0++];
    v1 = (void (*)(void))DecodePointer(v0);
    if ( v1 != nullptr )
      v1();
  }
  return result;
}
