int __cdecl setmbcp_internal(UINT a1, bool a2, struct __acrt_ptd *const a3, struct __crt_multibyte_data **const a4)
{
  _DWORD *v5; // eax
  _DWORD *v6; // edi
  int v7; // esi
  _DWORD *v8; // ecx
  int v9; // [esp-14h] [ebp-28h]
  _DWORD v10[2]; // [esp+0h] [ebp-14h] BYREF
  int SystemCP; // [esp+8h] [ebp-Ch] BYREF
  int v12; // [esp+Ch] [ebp-8h] BYREF

  update_thread_multibyte_data_internal(a3, a4);
  SystemCP = getSystemCP(a1);
  if ( SystemCP == *(_DWORD *)(*((_DWORD *)a3 + 18) + 4) )
    return 0;
  v5 = _malloc_base(0x220u);
  v6 = v5;
  if ( v5 != nullptr )
  {
    qmemcpy(v5, *((const void **)a3 + 18), 544);
    v6 = v5;
    v9 = SystemCP;
    *v5 = 0;
    v7 = _setmbcp_nolock(v9, (struct __crt_multibyte_data *)v5);
    if ( v7 != -1 )
    {
      if ( !a2 )
        __acrt_set_locale_changed();
      if ( _InterlockedDecrement(*((volatile signed __int32 **)a3 + 18)) == 0
        && *((_UNKNOWN **)a3 + 18) != &__acrt_initial_multibyte_data )
      {
        _free_base(*((void **)a3 + 18));
      }
      *v6 = 1;
      v8 = v6;
      v6 = nullptr;
      *((_DWORD *)a3 + 18) = v8;
      if ( (__globallocalestatus & *((_DWORD *)a3 + 212)) == 0 )
      {
        v10[0] = &a3;
        v10[1] = &a4;
        SystemCP = 5;
        v12 = 5;
        __crt_seh_guarded_call<void>::operator()<<lambda_ceb1ee4838e85a9d631eb091e2fbe199>,<lambda_ae742caa10f662c28703da3d2ea5e57e> &,<lambda_cd08b5d6af4937fe54fc07d0c9bf6b37>>(
          &v12,
          (int)v10,
          &SystemCP);
        if ( a2 )
          off_1040CF4C = *a4;
      }
      goto LABEL_7;
    }
    *_errno() = 22;
  }
  v7 = -1;
LABEL_7:
  _free_base(v6);
  return v7;
}
