// Microsoft VisualC v7/14 64bit runtime
// positive sp value has been detected, the output may be wrong!
void *__fastcall unknown_libname_1483(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  void *v4; // rax
  unsigned __int64 v5; // rcx

  v3 = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a2 + 104) = v3;
  v4 = nullptr;
  v5 = v3 + 1;
  if ( v5 != 0 && (v5 > 0x7FFFFFFFFFFFFFFFLL || (v4 = operator new(2 * v5)) == nullptr) )
    std::_Xbad_alloc();
  *(_QWORD *)(a2 + 120) = v4;
  return &loc_18034ECD1;
}
