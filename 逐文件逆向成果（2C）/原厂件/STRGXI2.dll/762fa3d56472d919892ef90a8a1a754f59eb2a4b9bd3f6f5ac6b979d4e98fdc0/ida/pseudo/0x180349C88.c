// Microsoft VisualC v7/14 64bit runtime
void *__fastcall unknown_libname_858(unsigned __int64 a1)
{
  void *result; // rax

  result = nullptr;
  if ( a1 != 0 && (a1 > 0x7FFFFFFFFFFFFFFFLL || (result = operator new(2 * a1)) == nullptr) )
    std::_Xbad_alloc();
  return result;
}
