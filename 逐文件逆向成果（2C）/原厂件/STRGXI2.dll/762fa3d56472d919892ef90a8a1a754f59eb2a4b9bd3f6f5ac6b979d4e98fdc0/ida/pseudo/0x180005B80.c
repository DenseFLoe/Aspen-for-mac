__int64 __fastcall sub_180005B80(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 12);
  *(_DWORD *)(a1 + 12) ^= result;
  return result;
}
