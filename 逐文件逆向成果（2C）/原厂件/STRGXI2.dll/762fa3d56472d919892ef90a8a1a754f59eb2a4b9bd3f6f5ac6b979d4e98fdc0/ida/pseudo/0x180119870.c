__int64 __fastcall sub_180119870(_BYTE *a1, __int64 a2)
{
  unsigned int v5; // ebx
  unsigned int v6; // eax

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( a1 != nullptr && *a1 != 0 )
  {
    v6 = sub_18011A7D0(a1, a2, 0);
    v5 = v6;
    if ( v6 != 0 )
      v5 = sub_180026340(v6, 0);
    else
      sub_180025630(2u, off_1804AE7D8[0], 1213, aLeavingNoError_20);
  }
  else
  {
    v5 = sub_180026340(0xBu, 0);
  }
  if ( dword_1804F2CF0 != 0 )
    v5 = 0xC8001007;
  sub_180025580(1);
  return v5;
}
