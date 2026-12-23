int __cdecl sub_100948D0(HANDLE hMutex)
{
  ReleaseMutex(hMutex);
  CloseHandle(hMutex);
  return 0;
}
