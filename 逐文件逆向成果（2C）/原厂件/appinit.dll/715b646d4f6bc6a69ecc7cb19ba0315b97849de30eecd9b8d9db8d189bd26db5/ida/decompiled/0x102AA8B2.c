_iobuf *__cdecl common_fsopen<wchar_t>(const wchar_t *a1, const wchar_t *a2)
{
  int v3; // esi
  FILE *Stream; // [esp+14h] [ebp-1Ch] BYREF
  CPPEH_RECORD ms_exc; // [esp+18h] [ebp-18h]

  if ( a1 == nullptr || a2 == nullptr || *a2 == 0 )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return nullptr;
  }
  if ( *a1 == 0 )
  {
    *_errno() = 22;
    return nullptr;
  }
  __acrt_stdio_allocate_stream(&Stream);
  if ( Stream == nullptr )
  {
    *_errno() = 24;
    return nullptr;
  }
  ms_exc.registration.TryLevel = 0;
  v3 = _wopenfile(a1);
  ms_exc.registration.TryLevel = 0xFFFFFFFE;
  if ( v3 == 0 )
    __acrt_stdio_free_stream(Stream);
  _unlock_file(Stream);
  return (_iobuf *)v3;
}
