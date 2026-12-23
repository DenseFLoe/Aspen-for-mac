__int64 __fastcall invalid_parameter(
        wchar_t *Expression,
        wchar_t *FunctionName,
        wchar_t *FileName,
        unsigned int LineNo,
        uintptr_t Reserved)
{
  __int64 (__fastcall *v9)(wchar_t *, wchar_t *, wchar_t *, _QWORD); // rax

  v9 = (__int64 (__fastcall *)(wchar_t *, wchar_t *, wchar_t *, _QWORD))DecodePointer(qword_18054FEB8);
  if ( v9 == nullptr )
    invoke_watson(Expression, FunctionName, FileName, LineNo, Reserved);
  return v9(Expression, FunctionName, FileName, LineNo);
}
