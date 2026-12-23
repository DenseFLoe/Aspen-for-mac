int __cdecl sub_10015599(LPCCH lpMultiByteStr)
{
  void *v1; // edi
  int v2; // esi

  v1 = (void *)sub_10019F2C(lpMultiByteStr, 0xC0000000, 1u, nullptr, 4u, 0x80u, nullptr);
  v2 = -1;
  if ( v1 != (void *)-1 )
  {
    if ( sub_1001A3C9(lpMultiByteStr) == 0 )
      v2 = 0;
    CloseHandle(v1);
  }
  return v2;
}
