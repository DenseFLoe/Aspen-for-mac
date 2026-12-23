__int64 __fastcall sub_180213CE0(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rax

  v2 = *(_DWORD *)(a2 + 1184);
  if ( v2 == 2500 || *(_DWORD *)(a2 + 1196) >= v2 )
    return 0;
  byte_180566AE0 = 0;
  v3 = sub_18021CA90(a1);
  sub_1801EBB00(v3, (__int64)&off_1804E84B0, 38, 2);
  return 38;
}
