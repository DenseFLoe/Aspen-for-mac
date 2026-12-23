_DWORD *__scrt_initialize_default_local_stdio_options()
{
  _DWORD *v0; // eax
  int v1; // ecx
  _DWORD *result; // eax
  int v3; // ecx

  v0 = sub_102023F0();
  v1 = v0[1];
  *v0 |= 0x24u;
  v0[1] = v1;
  result = sub_1021FE90();
  v3 = result[1];
  *result |= 2u;
  result[1] = v3;
  return result;
}
