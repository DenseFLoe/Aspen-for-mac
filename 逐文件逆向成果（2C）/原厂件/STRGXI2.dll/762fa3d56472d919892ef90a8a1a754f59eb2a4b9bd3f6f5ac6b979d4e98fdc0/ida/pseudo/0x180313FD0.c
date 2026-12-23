void *__fastcall sub_180313FD0(unsigned __int64 a1)
{
  void *v2; // [rsp+20h] [rbp-18h]

  v2 = nullptr;
  if ( a1 != 0 && (a1 > 0x11A7B9611A7B961LL || (v2 = operator new(232 * a1)) == nullptr) )
    std::_Xbad_alloc();
  return v2;
}
