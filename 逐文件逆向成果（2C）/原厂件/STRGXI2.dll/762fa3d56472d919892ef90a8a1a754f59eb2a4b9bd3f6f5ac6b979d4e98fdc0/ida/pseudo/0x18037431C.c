__int64 __fastcall flsall(int a1)
{
  unsigned int v2; // esi
  unsigned int v3; // edi
  int i; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = 0;
  v3 = 0;
  lock(1);
  for ( i = 0; i < dword_18057C3D8; ++i )
  {
    v5 = *((_QWORD *)qword_18057C3D0 + i);
    if ( v5 != 0 && (*(_BYTE *)(v5 + 24) & 0x83) != 0 )
    {
      lock_file2((unsigned int)i);
      v6 = *((_QWORD *)qword_18057C3D0 + i);
      if ( (*(_BYTE *)(v6 + 24) & 0x83) != 0 )
      {
        if ( a1 == 1 )
        {
          if ( fflush_nolock((FILE *)v6) != -1 )
            ++v2;
        }
        else if ( a1 == 0 && (*(_BYTE *)(v6 + 24) & 2) != 0 && fflush_nolock((FILE *)v6) == -1 )
        {
          v3 = 0xFFFFFFFF;
        }
      }
      unlock_file2((unsigned int)i, *((_QWORD *)qword_18057C3D0 + i));
    }
  }
  unlock(1);
  if ( a1 == 1 )
    return v2;
  return v3;
}
