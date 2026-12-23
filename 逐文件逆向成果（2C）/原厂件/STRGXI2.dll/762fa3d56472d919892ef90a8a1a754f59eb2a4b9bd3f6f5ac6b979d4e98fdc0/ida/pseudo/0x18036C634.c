int __cdecl rand()
{
  __int64 v0; // rax
  unsigned int v1; // ecx

  v0 = getptd();
  v1 = 214013 * *(_DWORD *)(v0 + 28) + 2531011;
  *(_DWORD *)(v0 + 28) = v1;
  return HIWORD(v1) & 0x7FFF;
}
