char __fastcall DNameStatusNode::getLastChar(DNameStatusNode *this)
{
  return *((_DWORD *)this + 2) != 1 ? 0 : 0x20;
}
