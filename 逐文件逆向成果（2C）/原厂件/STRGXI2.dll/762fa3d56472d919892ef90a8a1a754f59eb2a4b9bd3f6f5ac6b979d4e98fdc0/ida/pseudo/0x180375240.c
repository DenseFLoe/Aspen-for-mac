void *__cdecl malloc(size_t Size)
{
  size_t v2; // rdi
  void *v3; // rsi

  if ( Size > 0xFFFFFFFFFFFFFFE0uLL )
  {
    callnewh(Size);
    *errno() = 12;
    return nullptr;
  }
  else
  {
    v2 = 1;
    if ( Size != 0 )
      v2 = Size;
    while ( 1 )
    {
      if ( hHeap == nullptr )
      {
        FF_MSGBANNER();
        NMSG_WRITE(30);
        _crtExitProcess(0xFFu);
      }
      v3 = HeapAlloc(hHeap, 0, v2);
      if ( v3 != nullptr )
        return v3;
      if ( dword_180550738 == 0 )
      {
        *errno() = 12;
LABEL_11:
        *errno() = 12;
        return v3;
      }
      if ( callnewh(Size) == 0 )
        goto LABEL_11;
    }
  }
}
