_BOOL8 __fastcall sub_1800B4810(__int64 a1)
{
  _BOOL8 result; // rax
  __int64 v3; // rax

  sub_180025630(2u, off_1804A3BA8[0], 1157, aEntered_45);
  result = true;
  if ( a1 != 0 && *(_QWORD *)(a1 + 40) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 64);
    if ( v3 == 0 || *(_DWORD *)(v3 + 80) != 1 )
      return false;
  }
  return result;
}
