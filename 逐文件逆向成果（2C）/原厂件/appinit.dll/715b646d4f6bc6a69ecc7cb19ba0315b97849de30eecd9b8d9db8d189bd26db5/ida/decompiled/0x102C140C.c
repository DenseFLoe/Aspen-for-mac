_DWORD *__cdecl __acrt_stdio_allocate_stream(_DWORD *a1)
{
  _DWORD *v1; // eax
  _BYTE v3[4]; // [esp+10h] [ebp-1Ch] BYREF
  CPPEH_RECORD ms_exc; // [esp+14h] [ebp-18h]

  *a1 = 0;
  __acrt_lock(8);
  ms_exc.registration.TryLevel = 0;
  v1 = *(_DWORD **)find_or_allocate_unused_stream_nolock(v3);
  *a1 = v1;
  if ( v1 != nullptr )
  {
    v1[2] = 0;
    v1[7] = 0;
    *v1 = 0;
    v1[1] = 0;
    v1[4] = -1;
  }
  ms_exc.registration.TryLevel = 0xFFFFFFFE;
  __acrt_unlock(8);
  return a1;
}
