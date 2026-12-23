int __thiscall `<lambda_0bd0bd1e46f8138169959d81163ebf0c>::operator()`(int this)
{
  FILE *v2; // edi
  BOOL v3; // ebx
  char v5; // [esp+Ch] [ebp-4h]

  v2 = **(FILE ***)this;
  v5 = __acrt_stdio_begin_temporary_buffering_nolock(v2);
  v3 = _fwrite_nolock(**(const void ***)(this + 4), 1u, **(_DWORD **)(this + 8), **(FILE ***)this) == **(_DWORD **)(this + 8);
  __acrt_stdio_end_temporary_buffering_nolock(v5, v2);
  return v3 - 1;
}
