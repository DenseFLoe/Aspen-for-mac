void __cdecl __noreturn common_assert_to_stderr<wchar_t>(wchar_t *a1, wchar_t *a2, unsigned int a3)
{
  FILE *v3; // eax
  FILE *v4; // eax
  _iobuf *v5; // [esp+0h] [ebp-8h] BYREF
  const wchar_t *assert_format; // [esp+4h] [ebp-4h] BYREF

  common_assert_to_stderr_direct(a1, a2, a3);
  if ( (__acrt_iob_func(2u)->_flag & 0x4C0) == 0 )
  {
    v3 = __acrt_iob_func(2u);
    setvbuf(v3, nullptr, 4, 0);
  }
  assert_format = get_assert_format(0);
  v5 = __acrt_iob_func(2u);
  __crt_char_traits<wchar_t>::ftprintf<_iobuf *,wchar_t const *,wchar_t const * const &,wchar_t const * const &,unsigned int const &>(
    &v5,
    &assert_format,
    (const wchar_t *const *)&a1,
    (const wchar_t *const *)&a2,
    &a3);
  v4 = __acrt_iob_func(2u);
  fflush(v4);
  abort();
}
