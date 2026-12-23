void *__fastcall sub_180232070(unsigned __int64 a1)
{
  void *v2; // [rsp+20h] [rbp-18h]

  v2 = nullptr;
  if ( a1 != 0 && (a1 > 0x3FFFFFFFFFFFFFFFLL || (v2 = operator new(4 * a1)) == nullptr) )
    std::_Xbad_alloc();
  return v2;
}
