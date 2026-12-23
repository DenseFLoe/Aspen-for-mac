struct std::ostreambuf_iterator<char> *__fastcall std::ostreambuf_iterator<char>::operator=(
        std::ostreambuf_iterator<char> *this,
        char a2)
{
  __int64 v2; // rcx
  int v4; // [rsp+20h] [rbp-18h] BYREF
  int v5[5]; // [rsp+24h] [rbp-14h] BYREF

  if ( *((_QWORD *)this + 1) == 0
    || (v4 = std::streambuf::sputc(*((std::streambuf **)this + 1), a2),
        v5[0] = sub_180253450(v2),
        std::char_traits<char>::eq_int_type(v5, &v4)) )
  {
    *(_BYTE *)this = 1;
  }
  return this;
}
