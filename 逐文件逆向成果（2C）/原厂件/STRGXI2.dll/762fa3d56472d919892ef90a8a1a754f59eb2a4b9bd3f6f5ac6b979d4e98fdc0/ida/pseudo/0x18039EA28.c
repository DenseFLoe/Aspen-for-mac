__int64 __fastcall pDNameNode::length(pDNameNode *this)
{
  __int64 (__fastcall ****v1)(_QWORD); // rcx
  __int64 result; // rax
  __int64 (__fastcall ***v3)(_QWORD); // rcx

  v1 = *((__int64 (__fastcall *****)(_QWORD))this + 1);
  result = 0;
  if ( v1 != nullptr )
  {
    v3 = *v1;
    if ( v3 != nullptr )
      return (**v3)(v3);
  }
  return result;
}
