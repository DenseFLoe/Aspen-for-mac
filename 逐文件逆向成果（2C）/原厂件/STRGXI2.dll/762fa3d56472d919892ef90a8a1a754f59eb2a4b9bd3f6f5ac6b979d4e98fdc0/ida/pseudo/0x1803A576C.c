int sub_1803A576C()
{
  int result; // eax

  result = (_DWORD)hConsoleOutput + 2;
  if ( (unsigned __int64)hConsoleOutput + 2 > 1 )
    return CloseHandle(hConsoleOutput);
  return result;
}
