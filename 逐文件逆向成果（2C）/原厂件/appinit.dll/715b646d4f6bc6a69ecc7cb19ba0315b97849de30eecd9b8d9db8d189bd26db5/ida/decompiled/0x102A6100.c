int __cdecl rand()
{
  int v0; // eax
  unsigned int v1; // ecx

  v0 = __acrt_getptd();
  v1 = 214013 * *(_DWORD *)(v0 + 24) + 2531011;
  *(_DWORD *)(v0 + 24) = v1;
  return HIWORD(v1) & 0x7FFF;
}
