int __thiscall sub_1021FC80(const void **this, const char *Buf2)
{
  size_t v3; // [esp+10h] [ebp-30h]
  int v4; // [esp+18h] [ebp-28h]
  size_t *v5; // [esp+1Ch] [ebp-24h]
  const void *v7; // [esp+24h] [ebp-1Ch]
  size_t v9; // [esp+34h] [ebp-Ch] BYREF
  size_t v10; // [esp+38h] [ebp-8h] BYREF

  v3 = strlen(Buf2);
  v7 = this;
  if ( (unsigned int)*(this + 5) >= 0x10 )
    v7 = *this;
  v9 = v3;
  v10 = (size_t)*(this + 4);
  if ( v3 >= v10 )
    v5 = &v10;
  else
    v5 = &v9;
  v4 = memcmp(v7, Buf2, *v5);
  if ( v4 != 0 )
    return v4;
  if ( v10 >= v9 )
    return v10 > v9;
  return -1;
}
