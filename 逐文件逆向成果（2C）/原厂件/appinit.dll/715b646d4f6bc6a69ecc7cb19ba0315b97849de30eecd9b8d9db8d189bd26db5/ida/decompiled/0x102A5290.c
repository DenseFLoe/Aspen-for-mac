int __cdecl isgraph(int C)
{
  unsigned int v1; // edi
  int v3; // eax
  _DWORD *v4; // [esp+8h] [ebp-4h] BYREF

  v1 = C + 1;
  if ( __acrt_locale_changed_data != 0 )
  {
    v3 = __acrt_getptd();
    v4 = *(_DWORD **)(v3 + 76);
    __acrt_update_locale_info(v3, &v4);
    if ( v1 <= 0x100 )
      return *(_WORD *)(*v4 + 2 * C) & 0x117;
    if ( (int)v4[1] > 1 )
      return _isctype_l(C, 279, nullptr);
  }
  else if ( v1 <= 0x100 )
  {
    return __acrt_initial_locale_data[C] & 0x117;
  }
  return 0;
}
