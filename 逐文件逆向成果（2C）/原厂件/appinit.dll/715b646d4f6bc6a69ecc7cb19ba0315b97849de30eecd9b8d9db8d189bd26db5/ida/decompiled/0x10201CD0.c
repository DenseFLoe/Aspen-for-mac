int __thiscall std::stringbuf::pbackfail(
        std::basic_stringbuf<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        int a2)
{
  unsigned int v2; // esi
  int v3; // edx

  v2 = **((_DWORD **)this + 7);
  if ( v2 == 0 )
    return -1;
  if ( v2 <= **((_DWORD **)this + 3) )
    return -1;
  v3 = a2;
  if ( a2 != -1 && (_BYTE)a2 != *(_BYTE *)(v2 - 1) && (*((_BYTE *)this + 60) & 2) != 0 )
    return -1;
  ++**((_DWORD **)this + 11);
  --**((_DWORD **)this + 7);
  if ( a2 == -1 )
    return 0;
  ***((_BYTE ***)this + 7) = a2;
  return v3;
}
