__int64 __fastcall std::string::compare(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        const char *a2)
{
  size_t v2; // rax
  int v5; // [rsp+48h] [rbp+10h]

  v5 = (int)a2;
  v2 = std::char_traits<char>::length(a2);
  return sub_180251BA0((_DWORD)this, 0, *((_QWORD *)this + 2), v5, v2);
}
