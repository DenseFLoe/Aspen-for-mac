void sub_101D2110()
{
  char *v0; // edi
  unsigned int v1; // ebx
  int v2; // ebp
  unsigned int i; // esi

  v0 = (char *)dword_1053E4F4;
  if ( dword_1053E4F4 != nullptr )
  {
    v1 = 0;
    if ( dword_1053E4F8 != 0 )
    {
      v2 = 0;
      do
      {
        sub_100F4610(*(void **)&v0[v2]);
        for ( i = 0; i < *(_DWORD *)&v0[v2 + 8]; ++i )
        {
          sub_100F4610(*(void **)(*(_DWORD *)&v0[v2 + 4] + 8 * i));
          sub_100F4610(*(void **)(*(_DWORD *)&v0[v2 + 4] + 8 * i + 4));
        }
        sub_100F4610(*(void **)&v0[v2 + 4]);
        v0 = (char *)dword_1053E4F4;
        ++v1;
        v2 += 12;
      }
      while ( v1 < dword_1053E4F8 );
    }
    sub_100F4610(v0);
    dword_1053E4F4 = nullptr;
    dword_1053E4F8 = 0;
  }
}
