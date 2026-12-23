std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__thiscall std::stringbuf::str(
        _DWORD *this,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  void *Src[3]; // [esp+4h] [ebp-3Ch] BYREF
  int v4; // [esp+10h] [ebp-30h]
  _DWORD *v5; // [esp+14h] [ebp-2Ch]
  _DWORD v6[6]; // [esp+18h] [ebp-28h] BYREF
  int v7; // [esp+3Ch] [ebp-4h]

  v5 = this;
  v4 = 0;
  std::string::string(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
    (const std::allocator<char> *)(this + 16));
  v7 = 0;
  std::stringbuf::_Get_buffer_view(v5, Src);
  if ( Src[0] != nullptr )
    std::string::assign(v6, Src[0], (size_t)Src[1]);
  std::string::string(a2, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  v4 |= 1u;
  v7 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v6);
  return a2;
}
