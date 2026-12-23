char __thiscall sub_102A2A9A(_DWORD *this)
{
  if ( (*(this + 8) & 0x20) != 0 )
    *(this + 8) |= 0x80u;
  return sub_102A28B2((int)this, 8u, 0);
}
