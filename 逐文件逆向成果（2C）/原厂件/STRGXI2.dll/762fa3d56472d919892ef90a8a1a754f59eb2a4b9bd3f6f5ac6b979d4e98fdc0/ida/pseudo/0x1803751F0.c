LPVOID __fastcall heap_alloc(SIZE_T a1)
{
  SIZE_T v1; // r8

  if ( hHeap == nullptr )
  {
    FF_MSGBANNER();
    NMSG_WRITE(30);
    _crtExitProcess(0xFFu);
  }
  v1 = 1;
  if ( a1 != 0 )
    v1 = a1;
  return HeapAlloc(hHeap, 0, v1);
}
