__int64 __fastcall sub_180042BF0(char *Source, char *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  char *v6; // rax
  unsigned int v7; // eax
  unsigned int v8; // ebx
  int v9; // r8d
  char Sourcea[64]; // [rsp+50h] [rbp-258h] BYREF
  char String[512]; // [rsp+90h] [rbp-218h] BYREF

  v4 = sub_180008B40();
  v5 = sub_180008BD0();
  if ( (unsigned int)sub_180043AE0((_DWORD)Source, (_DWORD)a2, 0, 512, (__int64)String, v5, v4) != 0 )
    return 4;
  v6 = j_strtok(String, asc_1804939CC);
  if ( v6 == nullptr )
    return 4;
  sub_180026E50(v6, Sourcea, 0x40u);
  v7 = sub_180009D60(Sourcea);
  v8 = v7;
  if ( v7 != 0 )
  {
    v9 = 1105;
LABEL_5:
    sub_180025630(4u, off_1804938A8, v9, (const char *)v7);
    return v8;
  }
  v7 = sub_1800096A0(Source, a2);
  v8 = v7;
  if ( v7 != 0 )
  {
    v9 = 1111;
    goto LABEL_5;
  }
  return 0;
}
