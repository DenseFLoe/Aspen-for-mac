DName *__fastcall UnDecorator::getExternalDataType(DName *this, struct DNameNode **a2)
{
  DName *Memory; // rax
  DName *v5; // rbx
  struct DNameNode *v7; // [rsp+30h] [rbp-30h] BYREF
  int v8; // [rsp+38h] [rbp-28h]
  __m128i v9; // [rsp+40h] [rbp-20h] BYREF
  __m128i v10; // [rsp+50h] [rbp-10h] BYREF

  Memory = (DName *)_HeapManager::getMemory((_HeapManager *)&qword_1805508E8, 0x10u, 0);
  v5 = Memory;
  if ( Memory != nullptr )
  {
    *(_QWORD *)Memory = 0;
    *((_BYTE *)Memory + 8) = 0;
    *((_DWORD *)Memory + 2) &= 0xFFFF00FF;
  }
  else
  {
    v5 = nullptr;
  }
  UnDecorator::getDataType(this, v5);
  v7 = nullptr;
  v9.m128i_i64[0] = 0;
  v8 &= 0xFFFF0000;
  v9.m128i_i32[2] &= 0xFFFF0000;
  UnDecorator::getDataIndirectType((DName *)&v10, (DName *)&v9, &Default, &v7, 0);
  v9 = v10;
  DName::operator+=((DName *)&v9, 32);
  DName::operator+=((DName *)&v9, a2);
  *(__m128i *)v5 = v9;
  return this;
}
