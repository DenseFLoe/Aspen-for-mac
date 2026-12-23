int __stdcall __crt_seh_guarded_call<void>::operator()<<lambda_2cc53f568c5a2bb6f192f930a45d44ea>,<lambda_ab61a845afdef5b7c387490eaf3616ee> &,<lambda_c2ffc0b7726aa6be21d5f0026187e748>>(
        _DWORD *a1,
        FILE ***a2,
        _DWORD *a3)
{
  FILE **v3; // esi
  FILE **v4; // ebx
  FILE ***v5; // edi
  FILE **v6; // edx
  FILE **v7; // ecx
  FILE **v8; // eax
  FILE **v10[5]; // [esp+10h] [ebp-3Ch] BYREF
  FILE *v11; // [esp+24h] [ebp-28h] BYREF
  FILE *v12; // [esp+28h] [ebp-24h] BYREF
  FILE *v13; // [esp+2Ch] [ebp-20h] BYREF
  CPPEH_RECORD ms_exc; // [esp+34h] [ebp-18h]

  __acrt_lock(*a1);
  ms_exc.registration.TryLevel = 0;
  v3 = (FILE **)__piob;
  v4 = (FILE **)((char *)__piob + 4 * _nstream);
  v5 = a2;
  while ( 1 )
  {
    v10[4] = v3;
    if ( v3 == v4 )
      break;
    v13 = *v3;
    if ( (unsigned __int8)common_flush_all_should_try_to_flush_stream(v13, *v5) != 0 )
    {
      v6 = v5[2];
      v7 = v5[1];
      v8 = *v5;
      v10[0] = &v13;
      v10[1] = v8;
      v10[2] = v7;
      v10[3] = v6;
      v12 = v13;
      v11 = v13;
      __crt_seh_guarded_call<void>::operator()<<lambda_2866be3712abc81a800a822484c830d8>,<lambda_39ca0ed439415581b5b15c265174cece> &,<lambda_2b24c74d71094a6cd0cb82e44167d71b>>(
        &v11,
        v10,
        &v12);
      v5 = a2;
    }
    ++v3;
  }
  ms_exc.registration.TryLevel = 0xFFFFFFFE;
  return __acrt_unlock(*a3);
}
