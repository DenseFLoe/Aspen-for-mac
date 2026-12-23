LPVOID __fastcall calloc_impl(unsigned __int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  LPVOID result; // rax
  SIZE_T v5; // rbx

  if ( a1 != 0 && 0xFFFFFFFFFFFFFFE0uLL / a1 < a2 )
  {
    *errno() = 12;
    return nullptr;
  }
  else
  {
    v5 = a1 * a2;
    if ( a1 * a2 == 0 )
      v5 = 1;
    while ( 1 )
    {
      result = nullptr;
      if ( v5 <= 0xFFFFFFFFFFFFFFE0uLL )
      {
        result = HeapAlloc(hHeap, 8u, v5);
        if ( result != nullptr )
          break;
      }
      if ( dword_180550738 == 0 )
      {
        if ( a3 != nullptr )
          *a3 = 12;
        return result;
      }
      if ( callnewh(v5) == 0 )
      {
        if ( a3 != nullptr )
          *a3 = 12;
        return nullptr;
      }
    }
  }
  return result;
}
