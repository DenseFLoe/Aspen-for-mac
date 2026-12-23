__int64 sub_18021CC40()
{
  int v0; // eax
  int v1; // edi
  __int64 v3; // rsi
  void **v4; // rbx

  v0 = sub_18018F060(3, nullptr, 21000);
  v1 = 0;
  if ( v0 != 0 )
  {
    LOBYTE(v1) = v0 == 2;
    return (unsigned int)(v1 + 77);
  }
  else
  {
    v3 = 1000;
    v4 = (void **)qword_180561090;
    do
    {
      if ( *v4 != nullptr )
      {
        free(*v4);
        *v4 = nullptr;
      }
      ++v4;
      --v3;
    }
    while ( v3 != 0 );
    dword_180561080 = 0;
    sub_18018F1E0(3);
    return 0;
  }
}
