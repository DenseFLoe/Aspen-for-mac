__int64 __fastcall sub_1800448A0(int a1)
{
  unsigned int v3; // ebx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_180034290(a1, &v4) != 0 )
  {
    v3 = sub_180026340(0xC8001001, 0);
  }
  else if ( *(_QWORD *)(v4 + 88) != 0 )
  {
    if ( *(_QWORD *)(v4 + 1728) != 0 )
      v3 = 42;
    else
      v3 = 41;
  }
  else
  {
    v3 = 42;
    if ( *(_QWORD *)(v4 + 1728) != 0 )
      v3 = 40;
  }
  if ( dword_1804F2CF0 != 0 )
    v3 = 0xC8001007;
  sub_180025580(1);
  return v3;
}
