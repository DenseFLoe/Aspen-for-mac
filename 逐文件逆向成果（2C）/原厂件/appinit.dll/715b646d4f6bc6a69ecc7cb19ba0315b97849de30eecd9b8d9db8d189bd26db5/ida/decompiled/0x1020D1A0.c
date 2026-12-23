FILE **__thiscall sub_1020D1A0(FILE **this, char *Buffer, __int64 Size)
{
  int v4; // eax

  if ( Buffer != nullptr || Size != 0 )
    v4 = 0;
  else
    v4 = 4;
  if ( *(this + 19) == nullptr || setvbuf(*(this + 19), Buffer, v4, Size) != 0 )
    return nullptr;
  sub_1020C8E0((int)this, *(this + 19), (char **)1);
  return this;
}
