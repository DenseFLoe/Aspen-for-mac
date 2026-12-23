__int64 __fastcall sub_1800340D0(char *a1, int a2)
{
  int v4; // eax
  int v5; // r8d

  v4 = sub_18001C970((__int64)&unk_180491EF0, 0);
  if ( v4 < 0 )
  {
    v5 = 185;
LABEL_3:
    sub_180025630(4u, off_180491E48[0], v5, (const char *)0x5D);
    return 12;
  }
  if ( (unsigned int)sub_18001CE70(v4, (__int64)a1, a1, a2) != 0 )
  {
    v5 = 190;
    goto LABEL_3;
  }
  return 0;
}
