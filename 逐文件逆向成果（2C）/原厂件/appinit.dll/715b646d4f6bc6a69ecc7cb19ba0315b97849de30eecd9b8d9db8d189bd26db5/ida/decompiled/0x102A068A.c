int __thiscall `<lambda_0be4ab1c2a6918fda4e39227d83ea893>::operator()`(int **this)
{
  FILE *v2; // edi
  int v3; // esi
  int v5; // [esp+8h] [ebp-474h] BYREF
  char v6[12]; // [esp+Ch] [ebp-470h] BYREF
  char v7[4]; // [esp+18h] [ebp-464h]
  int v8; // [esp+1Ch] [ebp-460h] BYREF
  _BYTE v9[64]; // [esp+20h] [ebp-45Ch] BYREF
  void *v10[262]; // [esp+60h] [ebp-41Ch] BYREF

  v2 = (FILE *)**this;
  v7[0] = __acrt_stdio_begin_temporary_buffering_nolock(v2);
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v5, (__crt_locale_pointers *const)**(this + 1));
  v8 = **this;
  unknown_libname_131(
    (__crt_stdio_output::common_data<wchar_t> *)v9,
    &v8,
    **(this + 2),
    (*(this + 2))[1],
    **(this + 3),
    (int)v6,
    **(this + 4));
  v10[260] = nullptr;
  v3 = sub_102A0D4B(v9);
  __crt_stdio_output::formatting_buffer::~formatting_buffer(v10);
  if ( v6[8] != 0 )
    *(_DWORD *)(v5 + 848) &= ~2u;
  __acrt_stdio_end_temporary_buffering_nolock(v7[0], v2);
  return v3;
}
