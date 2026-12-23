void **__thiscall sub_10218D10(int this, size_t Size, char a3)
{
  _DWORD *v4; // [esp+0h] [ebp-Ch]

  if ( Size > *(_DWORD *)(this + 20) )
    return sub_10212050((void **)this, Size, 0, a3);
  v4 = sub_102189E0((_DWORD *)this);
  *(_DWORD *)(this + 16) = Size;
  memset(v4, a3, Size);
  *((_BYTE *)v4 + Size) = 0;
  return (void **)this;
}
