int __cdecl sub_10001243(int a1)
{
  int result; // eax
  void *v2; // esi

  result = a1 - 1;
  if ( (unsigned int)(a1 - 1) <= 9 )
  {
    v2 = *(&hObject + 2 * a1);
    if ( v2 != nullptr )
    {
      *(&hObject + 2 * a1) = nullptr;
      ReleaseMutex(v2);
      return CloseHandle(v2);
    }
  }
  return result;
}
