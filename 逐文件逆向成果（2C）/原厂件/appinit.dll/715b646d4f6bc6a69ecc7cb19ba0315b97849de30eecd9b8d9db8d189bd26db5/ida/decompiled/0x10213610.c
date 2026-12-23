void **__thiscall sub_10213610(void **this, void **a2)
{
  void *v3; // [esp+1Ch] [ebp-14h]

  if ( this == a2 )
    return this;
  v3 = a2;
  if ( (unsigned int)a2[5] >= 0x10 )
    v3 = *a2;
  std::string::assign(this, v3, (size_t)a2[4]);
  return this;
}
