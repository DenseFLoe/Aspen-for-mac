unsigned int __stdcall sub_10096A40(_WORD *a1)
{
  HANDLE v1; // eax
  int v3; // esi

  word_105251AC = 1;
  v1 = OpenEventA(2u, false, aSpnserverinstc);
  if ( v1 == nullptr )
  {
    *a1 = 2;
    word_105251AC = 0;
    return 0;
  }
  CloseHandle(v1);
  v3 = sub_10096460(1);
  if ( v3 != -2 )
  {
    if ( WaitForSingleObject(hHandle, 0xFFFFFFFF) == 128 )
    {
      *a1 = 1;
      word_105251AC = 0;
      return 1;
    }
    sub_10095030();
    ReleaseMutex(hHandle);
  }
  if ( v3 == -1 )
  {
    *a1 = 1;
    word_105251AC = 0;
    return 1;
  }
  else
  {
    *a1 = 0;
    word_105251AC = 0;
    return 0;
  }
}
