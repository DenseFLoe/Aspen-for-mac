__int64 __fastcall sub_180007E70(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v4; // ebx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  unsigned int v7; // eax
  __int64 v8; // rcx

  sub_180025630(2, off_1804762E0[0], 3313, aEntered);
  v2 = sub_1800254D0(1);
  if ( v2 != 0 )
  {
    sub_180026340(133, 0);
    return v2;
  }
  if ( (unsigned int)sub_1800099E0() != 0 )
  {
    if ( a1 == 0 || *(_DWORD *)a1 != 68 )
      goto LABEL_20;
    if ( *(_BYTE *)(a1 + 4) != 0 )
    {
      if ( (unsigned int)sub_180028C70(a1 + 4) != 0 )
        goto LABEL_20;
    }
    else if ( *(_BYTE *)(a1 + 36) == 0 )
    {
      goto LABEL_20;
    }
    v5 = -1;
    v6 = -1;
    do
      ++v6;
    while ( *(_BYTE *)(a1 + v6 + 4) != 0 );
    if ( v6 <= 0x1F && (*(_BYTE *)(a1 + 36) == 0 || (unsigned int)sub_180028C70(a1 + 36) == 0) )
    {
      do
        ++v5;
      while ( *(_BYTE *)(a1 + v5 + 36) != 0 );
      if ( v5 <= 0x1F )
      {
        v7 = sub_18000A960(a1);
        v4 = v7;
        if ( v7 == 0 )
          goto LABEL_22;
        v8 = v7;
LABEL_21:
        v4 = sub_180026340(v8, 0);
        goto LABEL_22;
      }
    }
LABEL_20:
    sub_180025630(4, off_1804762E0[0], 3346, (const char *)0x136);
    v8 = 11;
    goto LABEL_21;
  }
  sub_180025630(4, off_1804762E0[0], 3331, (const char *)0x135);
  v4 = sub_180026340(131, 0);
LABEL_22:
  if ( dword_1804F2CF0 != 0 )
    v4 = 0xC8001007;
  sub_180025580(1);
  sub_180025630(2, off_1804762E0[0], 3365, aExit);
  return v4;
}
