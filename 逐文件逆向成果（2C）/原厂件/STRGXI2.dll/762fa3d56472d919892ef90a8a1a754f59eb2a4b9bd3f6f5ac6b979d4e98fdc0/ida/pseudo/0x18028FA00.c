std::streambuf *__fastcall std::filebuf::setbuf(std::filebuf *this, char *a2, size_t a3)
{
  int v3; // eax

  if ( *((_QWORD *)this + 18) == 0 )
    return nullptr;
  v3 = a2 != nullptr || a3 != 0
     ? setvbuf(*((FILE **)this + 18), a2, 0, a3)
     : setvbuf(*((FILE **)this + 18), nullptr, 4, 0);
  if ( v3 != 0 )
    return nullptr;
  std::filebuf::_Init(this, *((_iobuf **)this + 18), (enum std::filebuf::_Initfl)1);
  return this;
}
