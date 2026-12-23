__int64 __fastcall sub_180018150(unsigned int a1, _DWORD *a2)
{
  unsigned int v5; // ebx
  unsigned int v6; // eax
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_1800099E0() != 0 )
  {
    sub_180025630(2, off_1804770A8, 884, "(%p ,%p)", a1, a2);
    if ( a2 != nullptr )
    {
      v6 = sub_180034290(a1, &v7);
      if ( v6 != 0 )
      {
        v5 = sub_180026340(v6, 0);
      }
      else
      {
        *a2 = *(_DWORD *)(v7 + 204);
        v5 = 0;
      }
    }
    else
    {
      v5 = sub_180026340(11, 0);
    }
  }
  else
  {
    v5 = sub_180026340(131, 0);
  }
  if ( dword_1804F2CF0 != 0 )
    v5 = 0xC8001007;
  sub_180025580(1);
  return v5;
}
