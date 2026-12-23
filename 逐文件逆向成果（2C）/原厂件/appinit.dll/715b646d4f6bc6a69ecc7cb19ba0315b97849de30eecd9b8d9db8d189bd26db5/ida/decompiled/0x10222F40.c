int __thiscall sub_10222F40(_DWORD *this, unsigned int a2)
{
  unsigned int v3; // [esp+30h] [ebp-4h]

  v3 = (*(this + 2) - *this) >> 2;
  if ( v3 > 0x3FFFFFFF - (v3 >> 1) )
    return 0x3FFFFFFF;
  if ( v3 + (v3 >> 1) >= a2 )
    return v3 + (v3 >> 1);
  return a2;
}
