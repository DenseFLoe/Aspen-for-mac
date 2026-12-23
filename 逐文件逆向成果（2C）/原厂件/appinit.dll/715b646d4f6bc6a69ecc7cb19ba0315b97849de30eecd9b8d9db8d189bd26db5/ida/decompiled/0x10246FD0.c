void __cdecl sub_10246FD0(const unsigned __int16 *a1)
{
  int v1; // eax
  void **v2; // esi
  char *v3; // ecx
  __int16 v4; // ax

  v1 = sub_10246DF0(a1);
  v2 = (void **)v1;
  if ( v1 != 0 )
  {
    CloseHandle(*(HANDLE *)(v1 + 20));
    if ( DeleteTimerQueueEx(v2[4], nullptr) || GetLastError() == 997 )
    {
      sub_10235A80((int)&dword_10412EA0, (int)v2);
      if ( *v2 != nullptr )
      {
        v3 = (char *)*v2;
        do
        {
          v4 = *(_WORD *)v3;
          v3 += 2;
        }
        while ( v4 != 0 );
        memset(*v2, 0, 2 * ((v3 - ((_BYTE *)*v2 + 2)) >> 1));
        free(*v2);
      }
      *v2 = nullptr;
      free(v2);
      if ( dword_10412EA4 == 0 )
        sub_10235710((int)&dword_10412EA0, 0);
    }
  }
}
