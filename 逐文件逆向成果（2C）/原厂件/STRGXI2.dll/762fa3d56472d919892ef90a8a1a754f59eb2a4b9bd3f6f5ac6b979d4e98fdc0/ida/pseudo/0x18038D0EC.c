int __cdecl fcloseall()
{
  int v0; // edi
  int i; // ebx
  __int64 v2; // rcx

  v0 = 0;
  lock(1);
  for ( i = 3; i < dword_18057C3D8; ++i )
  {
    v2 = *((_QWORD *)qword_18057C3D0 + i);
    if ( v2 != 0 )
    {
      if ( (*(_BYTE *)(v2 + 24) & 0x83) != 0 && fclose((FILE *)v2) != -1 )
        ++v0;
      if ( i >= 20 )
      {
        DeleteCriticalSection((LPCRITICAL_SECTION)(*((_QWORD *)qword_18057C3D0 + i) + 48LL));
        free(*((void **)qword_18057C3D0 + i));
        *((_QWORD *)qword_18057C3D0 + i) = 0;
      }
    }
  }
  unlock(1);
  return v0;
}
