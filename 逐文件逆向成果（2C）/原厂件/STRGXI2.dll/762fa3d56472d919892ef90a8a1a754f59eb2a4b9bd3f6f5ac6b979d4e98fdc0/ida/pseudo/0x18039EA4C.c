__int64 __fastcall pairNode::length(pairNode *this)
{
  __int64 (__fastcall ***v2)(_QWORD); // rbx
  int v3; // edi

  if ( *((int *)this + 6) < 0 )
  {
    v2 = *((__int64 (__fastcall ****)(_QWORD))this + 1);
    v3 = (***((__int64 (__fastcall ****)(_QWORD))this + 2))(*((_QWORD *)this + 2));
    *((_DWORD *)this + 6) = (**v2)(v2) + v3;
  }
  return *((unsigned int *)this + 6);
}
