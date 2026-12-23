Replicator *__fastcall Replicator::operator+=(Replicator *this, __m128i *a2)
{
  __m128i *Memory; // rax
  __m128i *v5; // rcx

  if ( *(_DWORD *)this != 9 && a2->m128i_i64[0] != 0 )
  {
    Memory = (__m128i *)_HeapManager::getMemory((_HeapManager *)&qword_1805508E8, 0x10u, 0);
    v5 = Memory;
    if ( Memory != nullptr )
      *Memory = *a2;
    else
      v5 = nullptr;
    if ( v5 != nullptr )
      *((_QWORD *)this + ++*(_DWORD *)this + 1) = v5;
  }
  return this;
}
