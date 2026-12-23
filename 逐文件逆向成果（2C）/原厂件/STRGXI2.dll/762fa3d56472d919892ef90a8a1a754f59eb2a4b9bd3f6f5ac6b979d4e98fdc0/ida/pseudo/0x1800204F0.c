__int64 __fastcall sub_1800204F0(char *Source)
{
  __int64 v3; // rcx
  unsigned int v4; // eax
  unsigned int v5; // ebx

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_1800099E0() == 0 )
  {
    v3 = 131;
LABEL_7:
    v5 = sub_180026340(v3, 0);
    goto LABEL_8;
  }
  v4 = sub_1800219B0(Source);
  v5 = v4;
  if ( v4 != 0 )
  {
    v3 = v4;
    goto LABEL_7;
  }
LABEL_8:
  if ( dword_1804F2CF0 != 0 )
    v5 = 0xC8001007;
  sub_180025580(1);
  return v5;
}
