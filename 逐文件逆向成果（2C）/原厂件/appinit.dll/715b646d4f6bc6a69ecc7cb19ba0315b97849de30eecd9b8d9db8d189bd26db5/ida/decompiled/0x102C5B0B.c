int __cdecl common_show_message_box<wchar_t>(LPCWSTR lpOutputString, const wchar_t *a2, unsigned int a3)
{
  BOOL v3; // eax
  bool v4; // bl
  int parent_window; // [esp-10h] [ebp-18h]

  v3 = IsDebuggerPresent();
  v4 = v3;
  if ( v3 )
  {
    if ( lpOutputString != nullptr )
      OutputDebugStringW(lpOutputString);
    if ( __acrt_get_windowing_model_policy() != 1 )
      return 4;
  }
  if ( __acrt_get_developer_information_policy() != 2 || !__acrt_can_show_message_box() )
    return v4 + 3;
  if ( !__acrt_is_interactive() )
    return __acrt_MessageBoxW(0, (int)lpOutputString, (int)a2, a3 | 0x200000);
  parent_window = __acrt_get_parent_window();
  return __acrt_MessageBoxW(parent_window, (int)lpOutputString, (int)a2, a3);
}
