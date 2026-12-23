void __fastcall __noreturn sub_18000AC30(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3)
{
  int v4; // ebx
  HRESULT ErrorInfo; // eax
  IErrorInfo *v6; // rcx
  IErrorInfo *pperrinfo; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  pperrinfo = nullptr;
  if ( a2 != nullptr && (**a2)(a2, &unk_1803E2038, &v8) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v4 == 0 )
    {
      ErrorInfo = GetErrorInfo(0, &pperrinfo);
      v6 = pperrinfo;
      if ( ErrorInfo != 0 )
        v6 = nullptr;
      pperrinfo = v6;
    }
  }
  off_1804765D8();
}
