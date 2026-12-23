void *__fastcall sub_18026AB20(unsigned __int64 a1)
{
  void *v2; // [rsp+20h] [rbp-18h]

  v2 = nullptr;
  if ( a1 != 0 && (a1 > 0xE38E38E38E38E3LL || (v2 = operator new(288 * a1)) == nullptr) )
    std::_Xbad_alloc();
  return v2;
}
