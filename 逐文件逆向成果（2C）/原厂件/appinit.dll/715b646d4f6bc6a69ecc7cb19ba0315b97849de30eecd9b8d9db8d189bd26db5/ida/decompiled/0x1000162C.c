BOOL __cdecl sub_1000162C(HANDLE hMutex)
{
  BOOL result; // eax

  if ( hMutex != nullptr )
  {
    ReleaseMutex(hMutex);
    return CloseHandle(hMutex);
  }
  return result;
}
