int __stdcall __crt_seh_guarded_call<int>::operator()<<lambda_3b12a17125e8c5b5e6e6f6c6050db0c1>,<lambda_522ac1b1e1a1180d6f374a882b81d1c8> &,<lambda_e92b96cac182f562f30acc9fb7872857>>(
        _DWORD *a1,
        int a2,
        _DWORD *a3)
{
  int v3; // esi

  __acrt_lowio_lock_fh(*a1);
  if ( (*(_BYTE *)(&(*(&__pioinfo + (**(int **)a2 >> 6)))[1].LockSemaphore + 14 * (**(_DWORD **)a2 & 0x3F)) & 1) != 0 )
  {
    v3 = _chsize_nolock(**(_DWORD **)a2, *(LARGE_INTEGER *)*(_DWORD *)(a2 + 4));
  }
  else
  {
    v3 = 9;
    *_errno() = 9;
  }
  __acrt_lowio_unlock_fh(*a3);
  return v3;
}
