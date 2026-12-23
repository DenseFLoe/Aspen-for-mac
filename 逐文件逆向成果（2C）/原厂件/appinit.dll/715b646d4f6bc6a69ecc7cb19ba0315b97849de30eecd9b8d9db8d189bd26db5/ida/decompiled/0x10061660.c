__int16 __stdcall sub_10061660(int a1)
{
  int v2; // eax
  __int16 v3; // cx
  int v4; // eax

  if ( word_1051E590 == 0 )
    sub_10061570();
  if ( a1 == 0 )
    return 16;
  v2 = sub_10097470(a1);
  v3 = *(_WORD *)(v2 + 24);
  v4 = v2 + 24;
  if ( (v3 == 29250 || v3 == 29251) && (*(_BYTE *)(v4 + 18) & 4) != 0 )
  {
    *(_WORD *)(v4 + 6) = 75;
    return 75;
  }
  else
  {
    if ( dword_10525184 == 0 && GetSystemMetrics(4096) == 0 )
      sub_10097B00();
    return sub_10096BB0(a1);
  }
}
