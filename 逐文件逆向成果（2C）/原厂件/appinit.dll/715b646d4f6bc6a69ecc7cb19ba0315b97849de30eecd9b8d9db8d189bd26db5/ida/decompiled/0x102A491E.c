size_t __thiscall `<lambda_5856287d7ecd2be6c9197bb4007c3f6e>::operator()`(FILE ***this)
{
  FILE *v2; // edi
  size_t v3; // esi
  char v5; // [esp+8h] [ebp-4h]

  v2 = **this;
  v5 = __acrt_stdio_begin_temporary_buffering_nolock(v2);
  v3 = _fwrite_nolock(**(this + 1), (size_t)**(this + 2), (size_t)**(this + 3), **this);
  __acrt_stdio_end_temporary_buffering_nolock(v5, v2);
  return v3;
}
