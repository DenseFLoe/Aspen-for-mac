__int64 __fastcall sub_18028D680(__int64 a1)
{
  __int64 result; // rax

  --**(_DWORD **)(a1 + 80);
  result = **(_QWORD **)(a1 + 56) + 1LL;
  **(_QWORD **)(a1 + 56) = result;
  return result;
}
