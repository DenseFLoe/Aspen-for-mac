__int64 __fastcall sub_1803B4C40(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 56) = a1;
  *(_DWORD *)(a2 + 44) = ***(_DWORD ***)(a2 + 56);
  *(_DWORD *)(a2 + 36) = *(_DWORD *)(a2 + 44) == -1073741571;
  return *(unsigned int *)(a2 + 36);
}
