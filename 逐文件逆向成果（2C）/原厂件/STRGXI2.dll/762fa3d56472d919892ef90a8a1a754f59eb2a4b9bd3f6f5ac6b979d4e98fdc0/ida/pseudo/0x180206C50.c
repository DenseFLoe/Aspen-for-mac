__int64 __fastcall sub_180206C50(__int64 a1, __int64 a2, const void *a3)
{
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  int v10; // eax

  *(_DWORD *)(a2 + 8) = sub_1802042E0();
  result = sub_1802061B0(*(unsigned int *)(a1 + 48), a2, (__int64)a3, *(_DWORD *)(a1 + 56), a2, 8u);
  if ( (_DWORD)result == 0 )
  {
    result = sub_180205E70(
               *(_DWORD *)(a1 + 48),
               (int)a1 + 20,
               16,
               (const void *)(a1 + 36),
               8,
               (_QWORD *)a2,
               (__int64)a3,
               *(_DWORD *)(a1 + 56));
    if ( (_DWORD)result == 0 )
    {
      v7 = fileno(*(FILE **)a1);
      if ( write(v7, (const void *)a2, 0x28u) == 40
        && ((v8 = *(_DWORD *)(a1 + 56)) == 0 || (v9 = fileno(*(FILE **)a1), write(v9, a3, v8) == *(_DWORD *)(a1 + 56))) )
      {
        v10 = fileno(*(FILE **)a1);
        lseek(v10, 0, 1);
        return 0;
      }
      else
      {
        return 3504;
      }
    }
  }
  return result;
}
