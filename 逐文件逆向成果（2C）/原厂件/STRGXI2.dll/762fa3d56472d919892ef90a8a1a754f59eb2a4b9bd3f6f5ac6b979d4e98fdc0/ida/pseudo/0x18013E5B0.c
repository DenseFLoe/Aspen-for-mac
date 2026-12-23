__int64 sub_18013E5B0()
{
  int v0; // eax
  int v1; // edi
  __int64 v3; // rsi
  void **v4; // rbx

  v0 = sub_180148A00(3, 0, 21000);
  v1 = 0;
  if ( v0 != 0 )
  {
    LOBYTE(v1) = v0 == 2;
    return (unsigned int)(v1 + 77);
  }
  else
  {
    v3 = 1000;
    v4 = (void **)qword_18053C440;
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
    dword_18053C430 = 0;
    sub_180148B80(3);
    return 0;
  }
}
