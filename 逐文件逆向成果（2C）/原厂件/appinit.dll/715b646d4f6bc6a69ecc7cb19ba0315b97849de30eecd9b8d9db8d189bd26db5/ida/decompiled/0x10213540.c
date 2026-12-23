void *__thiscall sub_10213540(_DWORD *this)
{
  _DWORD *Block; // [esp+14h] [ebp-8h]

  if ( *(this + 1) != 0 )
  {
    Block = (_DWORD *)(*(this + 1) + 16);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>((_DWORD *)(*(this + 1) + 40));
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Block);
  }
  return sub_101F9190(this);
}
