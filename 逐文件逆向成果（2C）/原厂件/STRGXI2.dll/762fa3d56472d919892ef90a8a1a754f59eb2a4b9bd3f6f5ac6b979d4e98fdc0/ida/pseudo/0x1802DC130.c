HANDLE *__fastcall sub_1802DC130(HANDLE *a1, char a2)
{
  *a1 = &ATL::CWin32Heap::`vftable';
  if ( *((_BYTE *)a1 + 16) != 0 && a1[1] != nullptr )
    HeapDestroy(a1[1]);
  if ( (a2 & 1) != 0 )
    j_free(a1);
  return a1;
}
