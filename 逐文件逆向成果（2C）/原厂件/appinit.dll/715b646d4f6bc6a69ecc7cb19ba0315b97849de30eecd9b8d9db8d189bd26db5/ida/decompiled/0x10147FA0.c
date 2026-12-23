BOOL __cdecl sub_10147FA0(DWORD *a1)
{
  DWORD v1; // eax

  v1 = TlsAlloc();
  *a1 = v1;
  return v1 != -1;
}
