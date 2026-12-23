// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803B7EB0(__int64 a1, __int64 a2)
{
  int v2; // eax

  *(_QWORD *)(a2 + 96) = *(int *)(**(_QWORD **)(a2 + 176) + 4LL) + *(_QWORD *)(a2 + 176);
  *(_DWORD *)(a2 + 104) = *(_DWORD *)(*(_QWORD *)(a2 + 96) + 16LL);
  *(_DWORD *)(a2 + 64) = *(_DWORD *)(a2 + 104) | 4;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 96) + 72LL) != 0 )
    v2 = *(_DWORD *)(a2 + 64);
  else
    v2 = *(_DWORD *)(a2 + 64) | 4;
  *(_DWORD *)(a2 + 44) = v2;
  std::ios_base::clear(*(std::ios_base **)(a2 + 96), *(_DWORD *)(a2 + 44), 1);
  return &loc_1802EFED2;
}
