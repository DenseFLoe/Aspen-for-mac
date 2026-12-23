int __cdecl sub_10211E50(int a1, _DWORD *a2)
{
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(a2 + 10);
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(a2 + 4);
  return operator delete(a2);
}
