int __thiscall sub_10204270(int this, int a2)
{
  if ( this != a2 )
  {
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>((_DWORD *)this);
    *(_OWORD *)this = *(_OWORD *)a2;
    *(_QWORD *)(this + 16) = *(_QWORD *)(a2 + 16);
    *(_DWORD *)(a2 + 16) = 0;
    *(_DWORD *)(a2 + 20) = 15;
    *(_BYTE *)a2 = 0;
  }
  return this;
}
