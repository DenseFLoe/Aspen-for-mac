__int64 __fastcall ctrlevent_capture(DWORD CtrlType)
{
  PVOID *v2; // rdi
  void (__fastcall *v3)(_QWORD); // rax
  unsigned int v4; // esi
  void (__fastcall *v5)(_QWORD); // rbx

  lock(0);
  if ( CtrlType != 0 )
  {
    v2 = &qword_180550870;
    v3 = (void (__fastcall *)(_QWORD))DecodePointer(qword_180550870);
    v4 = 21;
  }
  else
  {
    v2 = &qword_180550868;
    v3 = (void (__fastcall *)(_QWORD))DecodePointer(qword_180550868);
    v4 = 2;
  }
  v5 = v3;
  if ( (unsigned __int64)v3 >= 2 )
    *v2 = EncodePointer(nullptr);
  unlock(0);
  if ( v5 == nullptr )
    return 0;
  if ( v5 != (void (__fastcall *)(_QWORD))1 )
    v5(v4);
  return 1;
}
