// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803B6311(__int64 a1, __int64 a2)
{
  int v2; // eax

  *(_QWORD *)(a2 + 128) = *(int *)(**(_QWORD **)(a2 + 384) + 4LL) + *(_QWORD *)(a2 + 384);
  *(_DWORD *)(a2 + 124) = *(_DWORD *)(*(_QWORD *)(a2 + 128) + 16LL);
  *(_DWORD *)(a2 + 96) = *(_DWORD *)(a2 + 124) | 4;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 128) + 72LL) != 0 )
    v2 = *(_DWORD *)(a2 + 96);
  else
    v2 = *(_DWORD *)(a2 + 96) | 4;
  *(_DWORD *)(a2 + 76) = v2;
  std::ios_base::clear(*(std::ios_base **)(a2 + 128), *(_DWORD *)(a2 + 76), 1);
  return &loc_1802DBD76;
}
