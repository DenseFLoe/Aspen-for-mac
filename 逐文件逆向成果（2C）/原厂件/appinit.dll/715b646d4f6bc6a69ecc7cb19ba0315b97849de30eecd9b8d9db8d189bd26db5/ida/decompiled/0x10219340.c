unsigned __int8 __thiscall sub_10219340(size_t *this, char a2)
{
  _DWORD *v2; // eax
  char *v3; // edx
  size_t v5; // [esp+4h] [ebp-Ch]

  v5 = *(this + 4);
  if ( v5 >= *(this + 5) )
    return (unsigned __int8)sub_102121F0(this, 1u, 0, a2);
  *(this + 4) = v5 + 1;
  v2 = sub_102189E0(this);
  *((_BYTE *)v2 + v5) = a2;
  v3 = (char *)v2 + v5;
  v3[1] = 0;
  return 0;
}
