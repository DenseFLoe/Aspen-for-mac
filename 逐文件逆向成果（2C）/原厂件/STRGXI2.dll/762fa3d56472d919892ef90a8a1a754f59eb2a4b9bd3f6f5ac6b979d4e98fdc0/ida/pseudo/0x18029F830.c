void *__fastcall sub_18029F830(unsigned __int64 a1)
{
  void *v2; // [rsp+20h] [rbp-18h]

  v2 = nullptr;
  if ( a1 != 0 && (a1 > 0x12F684BDA12F684LL || (v2 = operator new(216 * a1)) == nullptr) )
    std::_Xbad_alloc();
  return v2;
}
