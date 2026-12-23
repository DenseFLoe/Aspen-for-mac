_DWORD *__thiscall sub_102130A0(_DWORD *this, int a2)
{
  if ( a2 != 0 )
  {
    *this = &unk_102D60F4;
    *(this + 26) = &std::ios_base::`vftable';
    *(this + 28) = 0;
    *(this + 36) = 0;
    *(this + 37) = 0;
    *(this + 38) = 0;
    *(this + 26) = &std::ios::`vftable';
  }
  sub_10209550(this, (int)(this + 1), 0, 0);
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4)) = &std::ofstream::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4) - 4) = *(_DWORD *)(*this + 4) - 104;
  sub_102131D0(this + 1);
  *(this + 1) = &std::filebuf::`vftable';
  sub_1020C8E0((int)(this + 1), nullptr, nullptr);
  return this;
}
