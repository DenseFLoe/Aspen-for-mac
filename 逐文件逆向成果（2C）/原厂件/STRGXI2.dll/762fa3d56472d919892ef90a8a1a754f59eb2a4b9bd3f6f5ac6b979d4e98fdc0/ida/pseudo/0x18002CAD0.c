int __fastcall sub_18002CAD0(int a1)
{
  int result; // eax
  void *v2; // rbx

  result = a1 - 1;
  if ( (unsigned int)(a1 - 1) <= 7 )
  {
    result = 2 * a1;
    v2 = *(&off_180479CE8 + 2 * a1 - 2);
    if ( v2 != nullptr )
    {
      *(&off_180479CE8 + 2 * a1 - 2) = nullptr;
      ReleaseMutex(v2);
      return CloseHandle(v2);
    }
  }
  return result;
}
