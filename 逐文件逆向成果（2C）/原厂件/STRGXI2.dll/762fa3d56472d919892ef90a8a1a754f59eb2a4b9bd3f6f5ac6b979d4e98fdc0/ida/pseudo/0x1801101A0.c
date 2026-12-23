__int64 __fastcall sub_1801101A0(unsigned int a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rax

  v2 = *(_DWORD *)(a2 + 1184);
  if ( v2 == 2500 || *(_DWORD *)(a2 + 1196) >= v2 )
    return 0;
  byte_180505030 = 0;
  v3 = sub_1800AA550(a1);
  sub_180081F10(v3, (__int64)&off_18049F1E0, 38, 2);
  return 38;
}
