void __fastcall invoke_watson_if_error(
        int a1,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        unsigned int LineNo,
        uintptr_t Reserved)
{
  if ( a1 != 0 )
    invoke_watson(a2, a3, a4, LineNo, Reserved);
}
