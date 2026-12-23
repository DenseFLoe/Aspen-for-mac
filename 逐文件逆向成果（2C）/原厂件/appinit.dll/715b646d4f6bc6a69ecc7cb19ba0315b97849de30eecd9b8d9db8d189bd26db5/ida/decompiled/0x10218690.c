bool __thiscall sub_10218690(size_t *this, const char *Buf2)
{
  size_t v3; // [esp+8h] [ebp-24h]
  size_t Size; // [esp+14h] [ebp-18h]
  size_t *v7; // [esp+1Ch] [ebp-10h]

  v3 = strlen(Buf2);
  v7 = this;
  if ( *(this + 5) >= 0x10 )
    v7 = (size_t *)*this;
  Size = *(this + 4);
  return Size == v3 && memcmp(v7, Buf2, Size) == 0;
}
