void *__cdecl __acrt_getptd()
{
  DWORD LastError; // esi
  unsigned int v1; // eax
  void *Value; // eax
  void *v3; // edi
  void *v4; // ebx
  void *v5; // eax
  void *v6; // edi

  LastError = GetLastError();
  v1 = __acrt_flsindex;
  if ( __acrt_flsindex == -1 )
    goto LABEL_7;
  Value = (void *)__acrt_FlsGetValue(__acrt_flsindex);
  v3 = Value;
  if ( Value == nullptr )
  {
    v1 = __acrt_flsindex;
LABEL_7:
    if ( __acrt_FlsSetValue(v1, -1) == 0 )
      goto LABEL_4;
    v5 = _calloc_base(1u, 0x364u);
    v3 = v5;
    if ( v5 == nullptr )
    {
      v4 = nullptr;
      __acrt_FlsSetValue(__acrt_flsindex, 0);
      _free_base(nullptr);
      goto LABEL_5;
    }
    if ( __acrt_FlsSetValue(__acrt_flsindex, v5) == 0 )
    {
      v4 = nullptr;
      __acrt_FlsSetValue(__acrt_flsindex, 0);
      _free_base(v3);
      goto LABEL_5;
    }
    construct_ptd((struct __acrt_ptd *const)v3, &__acrt_current_locale_data);
    _free_base(nullptr);
    goto LABEL_13;
  }
  if ( Value == (void *)-1 )
  {
LABEL_4:
    v4 = nullptr;
LABEL_5:
    v3 = nullptr;
    goto LABEL_14;
  }
LABEL_13:
  v4 = v3;
LABEL_14:
  SetLastError(LastError);
  v6 = v3 != nullptr ? v4 : nullptr;
  if ( v6 == nullptr )
    abort();
  return v6;
}
