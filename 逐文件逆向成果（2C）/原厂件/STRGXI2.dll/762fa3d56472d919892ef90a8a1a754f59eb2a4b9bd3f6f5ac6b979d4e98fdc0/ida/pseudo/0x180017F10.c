__int64 __fastcall sub_180017F10(unsigned int a1, _DWORD *a2)
{
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_1800099E0() == 0 )
  {
    v5 = 131;
LABEL_12:
    v8 = sub_180026340(v5, 0);
    goto LABEL_13;
  }
  sub_180025630(2, off_180477088[0], 519, "( %p, %p )", a1, a2);
  if ( a2 == nullptr )
  {
    v5 = 3355447310LL;
    goto LABEL_12;
  }
  v6 = sub_180034290(a1, &v9);
  if ( v6 != 0 )
  {
    v5 = v6;
    goto LABEL_12;
  }
  v7 = *(_QWORD *)(v9 + 88);
  if ( v7 == 0 )
  {
    v5 = 3355447297LL;
    goto LABEL_12;
  }
  *a2 = *(_DWORD *)(v7 + 80);
  v8 = 0;
LABEL_13:
  if ( dword_1804F2CF0 != 0 )
    v8 = 0xC8001007;
  sub_180025580(1);
  return v8;
}
