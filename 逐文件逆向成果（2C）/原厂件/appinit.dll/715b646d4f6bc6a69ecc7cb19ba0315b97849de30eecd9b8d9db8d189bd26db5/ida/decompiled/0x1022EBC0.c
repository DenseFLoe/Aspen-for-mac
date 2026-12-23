int *__thiscall sub_1022EBC0(int *this, int a2)
{
  _DWORD v4[6]; // [esp+14h] [ebp-28h] BYREF
  int v5; // [esp+38h] [ebp-4h]

  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  v5 = 0;
  sub_101F83B0(v4, &unk_102D48B4);
  LOBYTE(v5) = 1;
  sub_10213C70(a2, this, (int)v4);
  LOBYTE(v5) = 0;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v4);
  return this;
}
