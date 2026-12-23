int __cdecl raise(int Signal)
{
  char v1; // cl
  void (__cdecl **global_action_nolock)(int); // edi
  struct __crt_signal_action_t *const *v3; // eax
  struct __crt_signal_action_t *v5; // eax
  void (__cdecl *v6)(int); // edi
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  int v10; // [esp+14h] [ebp-30h]
  int v11; // [esp+18h] [ebp-2Ch]
  uintptr_t *v12; // [esp+20h] [ebp-24h]
  struct __crt_signal_action_t *const *v13; // [esp+24h] [ebp-20h]
  char v14; // [esp+2Bh] [ebp-19h]

  v13 = nullptr;
  v10 = 0;
  v14 = 1;
  if ( Signal > 8 )
  {
    if ( Signal != 11 )
    {
      if ( Signal == 15 || Signal > 20 && Signal <= 22 )
        goto LABEL_11;
      goto LABEL_15;
    }
  }
  else if ( Signal != 8 )
  {
    if ( Signal == 2 )
    {
LABEL_11:
      global_action_nolock = get_global_action_nolock(Signal);
      goto LABEL_17;
    }
    if ( Signal != 4 )
    {
      if ( Signal == 6 )
        goto LABEL_11;
      goto LABEL_15;
    }
  }
  v3 = (struct __crt_signal_action_t *const *)__acrt_getptd_noexit();
  v13 = v3;
  if ( v3 == nullptr )
    return -1;
  v5 = siglookup(Signal, *v3);
  if ( v5 == nullptr )
  {
LABEL_15:
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
  global_action_nolock = (void (__cdecl **)(int))((char *)v5 + 8);
  v1 = 0;
  v14 = 0;
LABEL_17:
  v12 = (uintptr_t *)global_action_nolock;
  v11 = 0;
  if ( v1 != 0 )
  {
    __acrt_lock(3);
    v1 = v14;
  }
  v6 = *global_action_nolock;
  if ( v1 != 0 )
  {
    v6 = (void (__cdecl *)(int))__ROR4__(__security_cookie ^ (unsigned int)v6, __security_cookie & 0x1F);
    v1 = v14;
  }
  if ( v6 == (void (__cdecl *)(int))1 )
    goto LABEL_37;
  if ( v6 == nullptr )
  {
    if ( v1 != 0 )
      __acrt_unlock(3);
    _exit(3);
  }
  if ( Signal == 8 || Signal == 11 || Signal == 4 )
  {
    v11 = *((_DWORD *)v13 + 1);
    *((_DWORD *)v13 + 1) = 0;
    if ( Signal != 8 )
      goto LABEL_32;
    v10 = *(_DWORD *)(__acrt_getptd() + 8);
    *(_DWORD *)(__acrt_getptd() + 8) = 140;
  }
  if ( Signal == 8 )
  {
    v7 = (int)*v13 + 36;
    v8 = (int)*v13 + 144;
    while ( v7 != v8 )
    {
      *(_DWORD *)(v7 + 8) = 0;
      v7 += 12;
    }
    goto LABEL_37;
  }
LABEL_32:
  *v12 = __security_cookie;
LABEL_37:
  if ( v14 != 0 )
    __acrt_unlock(3);
  if ( v6 != (void (__cdecl *)(int))1 )
  {
    if ( Signal == 8 )
    {
      v9 = __acrt_getptd();
      ((void (__cdecl *)(int, _DWORD))v6)(8, *(_DWORD *)(v9 + 8));
    }
    else
    {
      v6(Signal);
    }
    if ( Signal == 8 || Signal == 11 || Signal == 4 )
    {
      *((_DWORD *)v13 + 1) = v11;
      if ( Signal == 8 )
        *(_DWORD *)(__acrt_getptd() + 8) = v10;
    }
  }
  return 0;
}
