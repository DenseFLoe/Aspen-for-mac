__int64 __fastcall sub_180030FA0(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rdx
  __int64 v5; // r8
  char *v6; // r9
  __int64 v7; // rcx

  v2 = (char *)sub_180025470(0x228u);
  v3 = v2;
  *a1 = v2;
  if ( v2 == nullptr )
    return 1;
  v5 = 53;
  v6 = (char *)((char *)off_180491770 - v2);
  do
  {
    v7 = *(_QWORD *)&v2[(_QWORD)v6];
    v2 += 8;
    *((_QWORD *)v2 - 1) = v7;
    --v5;
  }
  while ( v5 != 0 );
  *((_QWORD *)v3 + 53) = 0;
  *((_QWORD *)v3 + 54) = 0;
  *((_QWORD *)v3 + 55) = 0;
  *((_QWORD *)v3 + 56) = 0;
  *((_QWORD *)v3 + 57) = 0;
  *((_QWORD *)v3 + 58) = 0;
  *((_QWORD *)v3 + 59) = 0;
  *((_QWORD *)v3 + 60) = 0;
  *((_QWORD *)v3 + 61) = 0;
  *((char **)v3 + 62) = off_180491960[0];
  *((char **)v3 + 63) = off_180491968[0];
  *((char **)v3 + 64) = off_180491970[0];
  *((char **)v3 + 65) = off_180491978[0];
  *((char **)v3 + 66) = off_180491980[0];
  *((char **)v3 + 67) = off_180491988[0];
  *((_QWORD *)v3 + 68) = off_180491990;
  return 0;
}
