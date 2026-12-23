int __stdcall __crt_seh_guarded_call<int>::operator()<<lambda_218ce3db14220d0be481dae8ef3383b6>,<lambda_628dfdc04ba53c8bfc02c9951375f3f5> &,<lambda_57dc472bd5c9d5f3b2cbca59b8a843ae>>(
        _DWORD *a1,
        int **a2,
        _DWORD *a3)
{
  int v3; // esi

  __acrt_lowio_lock_fh(*a1);
  if ( (*(_BYTE *)(&(*(&__pioinfo + (**a2 >> 6)))[1].LockSemaphore + 14 * (**a2 & 0x3F)) & 1) != 0 )
  {
    v3 = _close_nolock(**a2);
  }
  else
  {
    *_errno() = 9;
    v3 = -1;
  }
  __acrt_lowio_unlock_fh(*a3);
  return v3;
}
