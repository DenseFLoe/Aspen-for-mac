_Ctypevec *__fastcall std::_Locinfo::_Getctype(std::_Locinfo *this, _Ctypevec *__return_ptr retstr)
{
  _Ctypevec v4; // [rsp+40h] [rbp-38h] BYREF

  *retstr = *Getctype(&v4);
  return retstr;
}
