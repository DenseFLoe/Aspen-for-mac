bool __thiscall sub_102185A0(size_t *this, const void **a2)
{
  size_t Size; // [esp+1Ch] [ebp-24h]
  size_t *v5; // [esp+24h] [ebp-1Ch]
  const void *v6; // [esp+2Ch] [ebp-14h]

  v6 = a2;
  if ( (unsigned int)a2[5] >= 0x10 )
    v6 = *a2;
  v5 = this;
  if ( *(this + 5) >= 0x10 )
    v5 = (size_t *)*this;
  Size = *(this + 4);
  return (const void *)Size == a2[4] && memcmp(v5, v6, Size) == 0;
}
