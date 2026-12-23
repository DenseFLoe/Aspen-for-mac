void __thiscall sub_10218EB0(char *this)
{
  char v1; // [esp+4h] [ebp-Ch]
  std::ios_base *v2; // [esp+8h] [ebp-8h]

  if ( sub_1020CAC0((int)(this + 4)) == 0 )
  {
    v2 = (std::ios_base *)(this + *(_DWORD *)(*(_DWORD *)this + 4));
    if ( *((_DWORD *)v2 + 14) != 0 )
      v1 = 0;
    else
      v1 = 4;
    std::ios_base::clear(v2, v1 | *((_DWORD *)v2 + 3) | 2, false);
  }
}
