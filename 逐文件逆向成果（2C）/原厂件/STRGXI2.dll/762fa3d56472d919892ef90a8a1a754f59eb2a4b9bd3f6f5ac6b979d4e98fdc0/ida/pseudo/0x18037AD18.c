__int64 __fastcall invoke_watson_if_oneof(
        unsigned int a1,
        int a2,
        int a3,
        const wchar_t *a4,
        wchar_t *FunctionName,
        wchar_t *FileName,
        unsigned int LineNo,
        uintptr_t Reserved)
{
  if ( a1 != 0 && (a1 == a2 || a1 == a3) )
    invoke_watson(a4, FunctionName, FileName, LineNo, Reserved);
  return a1;
}
