__int64 __fastcall sub_180122120(__int64 a1, __int64 a2)
{
  int v2; // eax

  if ( a2 == 0 || a1 == 0 )
    return 5003;
  *(_QWORD *)a1 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 64);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 72);
  *(_DWORD *)(a1 + 44) = *(_DWORD *)(a2 + 80);
  v2 = *(_DWORD *)(a2 + 84);
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 40) = v2;
  return 0;
}
