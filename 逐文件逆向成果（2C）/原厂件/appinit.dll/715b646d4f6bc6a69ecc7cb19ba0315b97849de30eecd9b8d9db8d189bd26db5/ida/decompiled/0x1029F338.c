_LocaleUpdate *__thiscall _LocaleUpdate::_LocaleUpdate(_LocaleUpdate *this, __crt_locale_pointers *const a2)
{
  struct __crt_locale_data **v3; // ebx
  struct __crt_multibyte_data *mbcinfo; // eax
  int v5; // eax
  int v6; // eax

  *((_BYTE *)this + 12) = 0;
  v3 = (struct __crt_locale_data **)((char *)this + 4);
  if ( a2 != nullptr )
  {
    *v3 = a2->locinfo;
    mbcinfo = a2->mbcinfo;
LABEL_5:
    *((_DWORD *)this + 2) = mbcinfo;
    return this;
  }
  if ( __acrt_locale_changed_data == 0 )
  {
    *v3 = (struct __crt_locale_data *)__acrt_initial_locale_pointers;
    mbcinfo = (struct __crt_multibyte_data *)off_1040CF4C;
    goto LABEL_5;
  }
  v5 = __acrt_getptd();
  *(_DWORD *)this = v5;
  *v3 = *(struct __crt_locale_data **)(v5 + 76);
  *((_DWORD *)this + 2) = *(_DWORD *)(v5 + 72);
  __acrt_update_locale_info(v5, (char *)this + 4);
  __acrt_update_multibyte_info(*(_DWORD *)this, (char *)this + 8);
  v6 = *(_DWORD *)(*(_DWORD *)this + 848);
  if ( (v6 & 2) == 0 )
  {
    *(_DWORD *)(*(_DWORD *)this + 848) = v6 | 2;
    *((_BYTE *)this + 12) = 1;
  }
  return this;
}
