int __fastcall sub_180148B80(int a1)
{
  int result; // eax
  void *v2; // rbx

  result = a1 - 1;
  if ( (unsigned int)(a1 - 1) <= 7 )
  {
    result = 2 * a1;
    v2 = *(&off_1804B3A88 + 2 * a1 - 2);
    if ( v2 != nullptr )
    {
      *(&off_1804B3A88 + 2 * a1 - 2) = nullptr;
      ReleaseMutex(v2);
      return CloseHandle(v2);
    }
  }
  return result;
}
