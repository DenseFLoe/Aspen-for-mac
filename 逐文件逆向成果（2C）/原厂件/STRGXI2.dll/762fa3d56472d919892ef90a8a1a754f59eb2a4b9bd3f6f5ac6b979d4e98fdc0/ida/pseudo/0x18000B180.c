__int64 __fastcall sub_18000B180(int a1, __int64 a2, int a3, unsigned int a4, int a5)
{
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( a4 > 8
    || (v10 = 278, !_bittest(&v10, (unsigned __int8)a4))
    || (a1 & 0x10) == 0 && (a4 & 1) != 0
    || (a1 & 0x80u) == 0 && (a4 & 2) != 0
    || ((a1 & 0x400) == 0 || a5 >= 8) && (a4 & 4) != 0 )
  {
LABEL_19:
    v12 = 11;
    goto LABEL_20;
  }
  v11 = sub_18000A760();
  v12 = sub_18000F300(a1, a2, a3, a4, a5, v11);
  if ( v12 == 0 )
  {
    if ( (a1 & 0x800) != 0 || (a4 & 8) == 0 )
    {
      if ( (a1 & 8) != 0 && *(_BYTE *)(a2 + 72) != 0 )
      {
        sub_1800270B0((char *)(a2 + 72));
        sub_180027F40((LPCCH)(a2 + 72));
      }
      v12 = 0;
      goto LABEL_20;
    }
    goto LABEL_19;
  }
LABEL_20:
  if ( dword_1804F2CF0 != 0 )
    v12 = 0xC8001007;
  sub_180025580(1);
  return v12;
}
