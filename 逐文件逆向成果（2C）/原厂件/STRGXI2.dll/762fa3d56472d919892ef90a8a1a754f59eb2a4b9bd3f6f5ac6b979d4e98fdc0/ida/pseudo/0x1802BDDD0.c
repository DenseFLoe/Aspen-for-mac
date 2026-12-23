void *__fastcall sub_1802BDDD0(unsigned __int64 a1)
{
  void *v2; // [rsp+20h] [rbp-18h]

  v2 = nullptr;
  if ( a1 != 0 && (a1 > 0x38E38E38E38E38ELL || (v2 = operator new(72 * a1)) == nullptr) )
    std::_Xbad_alloc();
  return v2;
}
