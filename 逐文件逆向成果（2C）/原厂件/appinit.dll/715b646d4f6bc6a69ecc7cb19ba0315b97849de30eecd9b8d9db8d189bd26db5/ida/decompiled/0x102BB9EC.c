wchar_t **__cdecl ___lc_locale_name_func()
{
  int v0; // ecx
  int v1; // eax
  int v3; // [esp+0h] [ebp-4h] BYREF

  v3 = v0;
  v1 = __acrt_getptd();
  v3 = *(_DWORD *)(v1 + 76);
  __acrt_update_locale_info(v1, &v3);
  return (wchar_t **)(v3 + 160);
}
