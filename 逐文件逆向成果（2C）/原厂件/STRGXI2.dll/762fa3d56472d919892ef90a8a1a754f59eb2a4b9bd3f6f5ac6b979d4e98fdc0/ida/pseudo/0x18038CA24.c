__int64 __fastcall freebuf(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 24) & 0x83) != 0 && (*(_BYTE *)(a1 + 24) & 8) != 0 )
  {
    free(*(void **)(a1 + 16));
    *(_DWORD *)(a1 + 24) &= 0xFFFFFBF7;
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_DWORD *)(a1 + 8) = 0;
    return 0;
  }
  return result;
}
