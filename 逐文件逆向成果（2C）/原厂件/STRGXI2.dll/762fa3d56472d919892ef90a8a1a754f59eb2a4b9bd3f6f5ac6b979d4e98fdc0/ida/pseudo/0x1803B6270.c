__int64 __fastcall sub_1803B6270(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_180248C30((_QWORD *)(*(_QWORD *)(a2 + 80) + 152LL));
  }
  return result;
}
