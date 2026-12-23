_QWORD *getptd_noexit()
{
  DWORD LastError; // edi
  _QWORD *Value; // rbx
  _QWORD *v2; // rax
  DWORD CurrentThreadId; // eax

  LastError = GetLastError();
  Value = _crtFlsGetValue(dword_1804D7208);
  if ( Value == nullptr )
  {
    v2 = (_QWORD *)calloc_crt(1, 1144);
    Value = v2;
    if ( v2 != nullptr )
    {
      if ( _crtFlsSetValue(dword_1804D7208, v2) != 0 )
      {
        initptd(Value, 0);
        CurrentThreadId = GetCurrentThreadId();
        Value[1] = -1;
        *(_DWORD *)Value = CurrentThreadId;
      }
      else
      {
        free(Value);
        Value = nullptr;
      }
    }
  }
  SetLastError(LastError);
  return Value;
}
