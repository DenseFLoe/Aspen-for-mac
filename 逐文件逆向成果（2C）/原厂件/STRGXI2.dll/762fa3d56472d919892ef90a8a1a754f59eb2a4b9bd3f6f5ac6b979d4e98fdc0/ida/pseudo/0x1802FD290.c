void *__fastcall sub_1802FD290(unsigned __int64 a1)
{
  void *v2; // [rsp+20h] [rbp-18h]

  v2 = nullptr;
  if ( a1 != 0 && (a1 > 0x1E1E1E1E1E1E1E1LL || (v2 = operator new(136 * a1)) == nullptr) )
    std::_Xbad_alloc();
  return v2;
}
