char __fastcall pairNode::getLastChar(pairNode *this)
{
  char result; // al

  result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 8LL))(*((_QWORD *)this + 2));
  if ( result == 0 )
    return (*(char (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 8LL))(*((_QWORD *)this + 1));
  return result;
}
