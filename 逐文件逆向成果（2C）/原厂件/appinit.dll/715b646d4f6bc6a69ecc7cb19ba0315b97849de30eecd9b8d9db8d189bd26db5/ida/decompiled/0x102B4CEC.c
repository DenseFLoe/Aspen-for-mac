void __cdecl __noreturn _wassert(const wchar_t *Message, const wchar_t *File, unsigned int Line)
{
  int v3; // eax
  LPCWSTR retaddr; // [esp+8h] [ebp+4h]

  v3 = _set_error_mode(3);
  if ( v3 == 1 || v3 == 0 && _query_app_type() == _crt_console_app )
    common_assert_to_stderr<wchar_t>((wchar_t *)Message, (wchar_t *)File, Line);
  common_assert_to_message_box<wchar_t>((wchar_t *)Message, (wchar_t *)File, Line, retaddr);
}
