_Collvec *__fastcall std::_Locinfo::_Getcoll(std::_Locinfo *this, _Collvec *__return_ptr retstr)
{
  _Collvec v3; // xmm0
  _Collvec v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = *Getcoll(&v5);
  *retstr = v3;
  return retstr;
}
