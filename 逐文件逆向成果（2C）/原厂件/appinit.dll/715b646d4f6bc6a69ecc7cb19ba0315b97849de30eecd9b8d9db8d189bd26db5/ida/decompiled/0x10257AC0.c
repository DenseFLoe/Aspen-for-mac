HANDLE __cdecl sub_10257AC0(LPTHREAD_START_ROUTINE lpStartAddress, LPVOID lpParameter)
{
  HANDLE result; // eax
  DWORD ThreadId; // [esp+4h] [ebp-4h] BYREF

  result = CreateThread(nullptr, 0, lpStartAddress, lpParameter, 0, &ThreadId);
  if ( result == nullptr )
  {
    if ( lpParameter != nullptr )
      free(lpParameter);
    return nullptr;
  }
  return result;
}
