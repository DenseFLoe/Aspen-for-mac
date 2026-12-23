_DWORD *__thiscall sub_101F83B0(_DWORD *this, void *Src)
{
  *this = 0;
  *(this + 4) = 0;
  *(this + 5) = 15;
  std::string::assign(this, Src, strlen((const char *)Src));
  return this;
}
