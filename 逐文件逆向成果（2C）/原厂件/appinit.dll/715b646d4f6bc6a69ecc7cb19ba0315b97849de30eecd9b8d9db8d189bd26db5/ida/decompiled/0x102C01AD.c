void __cdecl initialize_stdio_handles_nolock()
{
  int i; // edi
  char *v1; // esi
  HANDLE StdHandle; // eax
  HANDLE v3; // ebx
  DWORD FileType; // eax

  for ( i = 0; i != 3; ++i )
  {
    v1 = (char *)*(&__pioinfo + (i >> 6)) + 56 * (i & 0x3F);
    if ( *((_DWORD *)v1 + 6) == -1 || *((_DWORD *)v1 + 6) == -2 )
    {
      v1[40] = -127;
      if ( i != 0 )
      {
        if ( i == 1 )
          StdHandle = GetStdHandle(0xFFFFFFF5);
        else
          StdHandle = GetStdHandle(0xFFFFFFF4);
      }
      else
      {
        StdHandle = GetStdHandle(0xFFFFFFF6);
      }
      v3 = StdHandle;
      if ( StdHandle == (HANDLE)-1 || StdHandle == nullptr )
        FileType = 0;
      else
        FileType = GetFileType(StdHandle);
      if ( FileType != 0 )
      {
        *((_DWORD *)v1 + 6) = v3;
        if ( (unsigned __int8)FileType == 2 )
        {
          v1[40] |= 0x40u;
        }
        else if ( (unsigned __int8)FileType == 3 )
        {
          v1[40] |= 8u;
        }
      }
      else
      {
        v1[40] |= 0x40u;
        *((_DWORD *)v1 + 6) = -2;
        if ( __piob != nullptr )
          *(_DWORD *)(*((_DWORD *)__piob + i) + 16) = -2;
      }
    }
    else
    {
      v1[40] |= 0x80u;
    }
  }
}
