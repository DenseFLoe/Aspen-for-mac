// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803B80B6(__int64 a1, __int64 a2)
{
  int v2; // eax

  *(_QWORD *)(a2 + 88) = *(int *)(**(_QWORD **)(a2 + 288) + 4LL) + *(_QWORD *)(a2 + 288);
  *(_DWORD *)(a2 + 84) = *(_DWORD *)(*(_QWORD *)(a2 + 88) + 16LL);
  *(_DWORD *)(a2 + 72) = *(_DWORD *)(a2 + 84) | 4;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 88) + 72LL) != 0 )
    v2 = *(_DWORD *)(a2 + 72);
  else
    v2 = *(_DWORD *)(a2 + 72) | 4;
  *(_DWORD *)(a2 + 56) = v2;
  std::ios_base::clear(*(std::ios_base **)(a2 + 88), *(_DWORD *)(a2 + 56), 1);
  return &loc_1802F0A27;
}
