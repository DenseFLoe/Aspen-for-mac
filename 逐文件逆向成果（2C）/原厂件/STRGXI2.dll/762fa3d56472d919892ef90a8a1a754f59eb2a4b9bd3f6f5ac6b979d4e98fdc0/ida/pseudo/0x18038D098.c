__int64 __fastcall getbuf(__int64 a1)
{
  void *v2; // rax
  __int64 result; // rax

  ++dword_18054F548;
  v2 = malloc_crt(0x1000u);
  *(_QWORD *)(a1 + 16) = v2;
  if ( v2 != nullptr )
  {
    *(_DWORD *)(a1 + 24) |= 8u;
    *(_DWORD *)(a1 + 36) = 4096;
  }
  else
  {
    *(_DWORD *)(a1 + 24) |= 4u;
    *(_DWORD *)(a1 + 36) = 2;
    *(_QWORD *)(a1 + 16) = a1 + 32;
  }
  result = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = result;
  return result;
}
