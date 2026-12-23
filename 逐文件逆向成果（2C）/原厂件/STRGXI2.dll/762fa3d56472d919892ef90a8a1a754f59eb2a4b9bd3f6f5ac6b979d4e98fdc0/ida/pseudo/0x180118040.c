__int64 __fastcall sub_180118040(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rbx

  if ( a1 == 0 || a3 == 0 || *(_QWORD *)(a3 + 24) == 0 || *(_DWORD *)(a3 + 12) < 0x14u )
    return 3501;
  if ( (unsigned int)sub_18001C430() == 2 )
    return sub_180137380(a1, a3);
  v7 = *(_QWORD *)(a3 + 24);
  *(_QWORD *)v7 = 0;
  *(_QWORD *)(v7 + 8) = 0;
  *(_DWORD *)(v7 + 16) = 0;
  *(_DWORD *)v7 = 1;
  *(_DWORD *)(v7 + 4) = a2 != nullptr;
  *(_DWORD *)(v7 + 8) = *(_DWORD *)(a1 + 136) + *(_DWORD *)(a1 + 140);
  *(_DWORD *)(v7 + 16) = *(_DWORD *)(a1 + 136);
  result = sub_180117790((_QWORD *)a1, a2, (__int64 *)a3, (unsigned int *)(v7 + 12));
  *(_DWORD *)(v7 + 12) += *(_DWORD *)(a1 + 140);
  return result;
}
