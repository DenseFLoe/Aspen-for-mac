_DWORD *__thiscall sub_10218E30(_DWORD *this)
{
  _DWORD *v2; // [esp+4h] [ebp-20h]
  _DWORD *v4; // [esp+10h] [ebp-14h]
  _DWORD *i; // [esp+20h] [ebp-4h]

  v4 = this + 1;
  v2 = (_DWORD *)*(this + 1);
  for ( i = (_DWORD *)*this; i != v2; i += 6 )
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(i);
  *v4 = *this;
  return this;
}
