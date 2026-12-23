void **__fastcall std::_Allocate<void *>(unsigned __int64 a1, void **a2)
{
  void *v3; // [rsp+20h] [rbp-18h]

  v3 = nullptr;
  if ( a1 != 0 && (a1 > 0x1FFFFFFFFFFFFFFFLL || (v3 = operator new(8 * a1)) == nullptr) )
    std::_Xbad_alloc();
  return (void **)v3;
}
