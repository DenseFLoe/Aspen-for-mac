int __thiscall sub_1021FE00(int *this, char *Str, unsigned int a3)
{
  size_t MaxCount; // [esp+4h] [ebp-1Ch]
  int v6; // [esp+10h] [ebp-10h]

  MaxCount = strlen(Str);
  v6 = (int)this;
  if ( (unsigned int)*(this + 5) >= 0x10 )
    v6 = *this;
  return sub_1021BFE0(v6, *(this + 4), a3, Str, MaxCount);
}
