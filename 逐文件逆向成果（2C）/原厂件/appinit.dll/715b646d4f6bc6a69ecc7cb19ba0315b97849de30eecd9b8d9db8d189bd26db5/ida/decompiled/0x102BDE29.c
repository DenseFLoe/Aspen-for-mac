// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
int __thiscall unknown_libname_195(void ***this)
{
  int v2; // eax
  const unsigned __int16 *v3; // eax
  int v4; // eax
  int result; // eax

  _copytlocinfo_nolock(**this, *((_DWORD *)**(this + 1) + 19));
  v2 = _wsetlocale_nolock((int)**this, (int)**(this + 3), (wchar_t *)**(this + 4));
  **(this + 2) = (void *)v2;
  if ( v2 != 0 )
  {
    v3 = (const unsigned __int16 *)**(this + 4);
    if ( v3 != nullptr )
    {
      v4 = wcscmp(v3, __acrt_wide_c_locale_string);
      if ( v4 != 0 )
        v4 = v4 < 0 ? -1 : 1;
      if ( v4 != 0 )
        _InterlockedExchange(&__acrt_locale_changed_data, 1);
    }
    _updatetlocinfoEx_nolock((char *)**(this + 1) + 76, **this);
    __acrt_release_locale_ref(**this);
    result = (int)**(this + 1);
    if ( (*(_BYTE *)(result + 848) & 2) == 0 && (__globallocalestatus & 1) == 0 )
    {
      _updatetlocinfoEx_nolock(&__acrt_current_locale_data, *(_DWORD *)(result + 76));
      __acrt_lconv = *((_UNKNOWN ***)__acrt_current_locale_data + 34);
      _pctype = *(const unsigned __int16 **)__acrt_current_locale_data;
      result = *((_DWORD *)__acrt_current_locale_data + 1);
      __mb_cur_max = result;
    }
  }
  else
  {
    __acrt_release_locale_ref(**this);
    return __acrt_free_locale(**this);
  }
  return result;
}
