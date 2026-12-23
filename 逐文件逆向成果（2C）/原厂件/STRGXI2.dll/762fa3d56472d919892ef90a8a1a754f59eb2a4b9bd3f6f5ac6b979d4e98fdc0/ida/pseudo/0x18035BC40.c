// Microsoft VisualC v7/14 64bit runtime
void *__fastcall unknown_libname_978(__int64 a1, unsigned __int64 a2)
{
  void *result; // rax

  result = nullptr;
  if ( a2 != 0 && (a2 > 0x7FFFFFFFFFFFFFFFLL || (result = operator new(2 * a2)) == nullptr) )
    std::_Xbad_alloc();
  return result;
}
