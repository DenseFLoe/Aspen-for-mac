void sub_1000D9BE()
{
  DWORD CurrentProcessId_0; // eax
  int v1; // eax
  void **v2; // edi
  _DWORD *v3; // eax
  _DWORD *v4; // ebx
  int i; // eax
  void *v6; // esi
  signed int v7; // eax
  void **v8; // esi
  int j; // ebx

  if ( dword_104F3BD4 != 0 )
  {
    CurrentProcessId_0 = j_GetCurrentProcessId_0();
    v1 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
    v2 = (void **)v1;
    if ( v1 != 0 )
    {
      free(*(void **)(v1 + 28));
      v3 = (_DWORD *)sub_1000D525();
      v4 = v3;
      if ( v3 != nullptr )
      {
        for ( i = sub_100224D0(*v3); i == 0; i = sub_100224D0(*v4) )
        {
          v6 = (void *)sub_10022532(*v4);
          sub_100225B3(v4, v6);
          free(v6);
        }
      }
      v7 = sub_1000D869();
      if ( v7 > -1 )
        closesocket(v7);
      free(v2[19]);
      v8 = v2 + 20;
      for ( j = 4; j != 0; --j )
      {
        if ( *v8 != nullptr )
          free(*v8);
        ++v8;
      }
      if ( v2[14] != nullptr )
        free(v2[14]);
      if ( v2[13] != nullptr )
        free(v2[13]);
      if ( v2[8] != nullptr )
        free(v2[8]);
      if ( v2[9] != nullptr )
        free(v2[9]);
      sub_100225B3(&dword_104F3BD4, v2);
      free(v2);
    }
  }
}
