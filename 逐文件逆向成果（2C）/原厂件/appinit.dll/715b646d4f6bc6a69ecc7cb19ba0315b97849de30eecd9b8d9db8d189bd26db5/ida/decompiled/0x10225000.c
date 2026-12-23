void __thiscall sub_10225000(_DWORD *this)
{
  _DWORD *v2; // [esp+4h] [ebp-4h]

  v2 = this + 6;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(this + 14);
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v2);
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(this);
}
