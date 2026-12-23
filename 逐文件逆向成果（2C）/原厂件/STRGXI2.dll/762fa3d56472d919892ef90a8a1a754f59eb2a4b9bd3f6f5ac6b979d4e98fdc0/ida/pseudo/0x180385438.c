void _freeCrtMemory()
{
  PVOID v0; // rax
  void **v1; // rbx
  void *v2; // rdi
  void **v3; // rbx

  v0 = DecodePointer(Ptr);
  v1 = (void **)qword_18054FE50;
  v2 = v0;
  if ( qword_18054FE50 != nullptr )
  {
    do
    {
      if ( *v1 == nullptr )
        break;
      free(*v1++);
    }
    while ( v1 != nullptr );
    v1 = (void **)qword_18054FE50;
  }
  free(v1);
  v3 = (void **)qword_18054FE48;
  qword_18054FE50 = nullptr;
  if ( qword_18054FE48 != nullptr )
  {
    do
    {
      if ( *v3 == nullptr )
        break;
      free(*v3++);
    }
    while ( v3 != nullptr );
    v3 = (void **)qword_18054FE48;
  }
  free(v3);
  qword_18054FE48 = nullptr;
  free(qword_18054FE40);
  free(qword_18054FE38);
  qword_18054FE40 = nullptr;
  qword_18054FE38 = nullptr;
  if ( v2 != (void *)-1LL && Ptr != nullptr )
    free(v2);
  Ptr = EncodePointer((PVOID)0xFFFFFFFFFFFFFFFFLL);
  if ( qword_1805500F0 != nullptr )
  {
    free(qword_1805500F0);
    qword_1805500F0 = nullptr;
  }
  if ( qword_1805500F8 != nullptr )
  {
    free(qword_1805500F8);
    qword_1805500F8 = nullptr;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)off_1804D77B0, 0xFFFFFFFF) == 1
    && off_1804D77B0 != &unk_1804D7490 )
  {
    free(off_1804D77B0);
    off_1804D77B0 = &unk_1804D7490;
  }
}
