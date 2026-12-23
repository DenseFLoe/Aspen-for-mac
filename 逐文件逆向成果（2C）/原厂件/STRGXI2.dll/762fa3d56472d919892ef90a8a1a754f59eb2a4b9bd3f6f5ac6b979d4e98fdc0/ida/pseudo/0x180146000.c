__int64 __fastcall sub_180146000(__int64 a1)
{
  int v2; // edi
  void **v3; // rbx

  if ( a1 != 0 )
  {
    v2 = 0;
    if ( *(int *)(a1 + 124) > 0 )
    {
      v3 = (void **)a1;
      do
      {
        if ( *v3 != nullptr )
        {
          free(*v3);
          *v3 = nullptr;
        }
        ++v2;
        ++v3;
      }
      while ( v2 < *(_DWORD *)(a1 + 124) );
    }
    *(_QWORD *)(a1 + 120) = 0;
  }
  return 0;
}
