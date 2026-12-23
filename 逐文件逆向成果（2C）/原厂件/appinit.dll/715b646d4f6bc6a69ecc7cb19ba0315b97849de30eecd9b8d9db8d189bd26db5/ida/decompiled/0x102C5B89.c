int __cdecl __acrt_show_wide_message_box(LPCWSTR lpOutputString, const wchar_t *a2, unsigned int a3)
{
  return common_show_message_box<wchar_t>(lpOutputString, a2, a3);
}
