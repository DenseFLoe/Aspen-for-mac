__int64 __fastcall sub_1801B9750(__int64 a1, __int64 a2, __int64 a3)
{
  if ( a1 == 0 )
    return 898;
  if ( *(_DWORD *)(a1 + 1212) != 0 )
  {
    if ( (_DWORD)a3 != -1 && *(_DWORD *)(a1 + 152) > (unsigned int)a3 )
      return 898;
    sub_1801BA380(a1, a2, a3);
  }
  return 0;
}
