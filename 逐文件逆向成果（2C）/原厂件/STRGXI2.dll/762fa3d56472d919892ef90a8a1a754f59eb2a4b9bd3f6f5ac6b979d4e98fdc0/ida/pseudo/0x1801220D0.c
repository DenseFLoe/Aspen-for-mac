__int64 __fastcall sub_1801220D0(__int64 a1, __int64 a2)
{
  if ( a1 == 0 || a2 == 0 )
    return 5003;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 44);
  *(_DWORD *)(a1 + 84) = *(_DWORD *)(a2 + 40);
  return 0;
}
