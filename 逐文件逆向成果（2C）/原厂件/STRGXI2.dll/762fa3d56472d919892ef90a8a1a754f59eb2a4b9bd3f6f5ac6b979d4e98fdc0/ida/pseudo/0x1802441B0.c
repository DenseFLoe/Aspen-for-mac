// Microsoft VisualC v7/14 64bit runtime
void *__fastcall unknown_libname_99(unsigned __int64 a1)
{
  void *v2; // [rsp+20h] [rbp-18h]

  v2 = nullptr;
  if ( a1 != 0 && (a1 > 0x666666666666666LL || (v2 = operator new(40 * a1)) == nullptr) )
    std::_Xbad_alloc();
  return v2;
}
