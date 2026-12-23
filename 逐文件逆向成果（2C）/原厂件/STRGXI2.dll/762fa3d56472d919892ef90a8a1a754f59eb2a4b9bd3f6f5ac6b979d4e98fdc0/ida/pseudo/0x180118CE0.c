__int64 __fastcall sub_180118CE0(_QWORD *a1, _QWORD *a2, __int64 a3, int a4, _DWORD *a5, unsigned int a6)
{
  unsigned int v9; // r12d
  __int64 v10; // rdi
  int v11; // ebx
  unsigned int v12; // ebx

  if ( a1 == nullptr || a2 == nullptr || a3 == 0 || a4 < 120 || a5 == nullptr )
    return 3501;
  if ( (a6 & 0x80000000) != 0 )
    return 3501;
  v9 = *(_DWORD *)(a3 + 104);
  if ( a6 < v9 )
    return 3501;
  v10 = *(unsigned int *)(a3 + 44);
  v11 = *(unsigned __int8 *)(*(_QWORD *)(a3 + 112) + v10);
  sub_180118560(a1, *(_QWORD *)(a3 + 88), *(_DWORD *)(a3 + 24), 1);
  sub_180118560(a2, *(_QWORD *)(a3 + 96), *(_DWORD *)(a3 + 24), 1);
  v12 = sub_1801185C0((__int64)a1, (__int64)a2, v10, v11, a5, v9);
  sub_1801337B0(a1 + 5);
  sub_1801337B0(a2 + 5);
  return v12;
}
