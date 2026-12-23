void *__cdecl operator new(size_t Size)
{
  _DWORD v2[8]; // [esp+0h] [ebp-20h] BYREF

  v2[4] = v2;
  v2[7] = 0;
  return operator new(Size);
}
