void __cdecl free(void *Block)
{
  int *v1; // rbx
  DWORD LastError; // eax

  if ( Block != nullptr && !HeapFree(hHeap, 0, Block) )
  {
    v1 = errno();
    LastError = GetLastError();
    *v1 = get_errno_from_oserr(LastError);
  }
}
