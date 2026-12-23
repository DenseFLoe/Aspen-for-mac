__int64 __fastcall sub_18021B850(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rdx
  __int64 v5; // r8
  char *v6; // r9
  __int64 v7; // rcx

  v2 = (char *)sub_18019E280(0x228u);
  v3 = v2;
  *a1 = v2;
  if ( v2 == nullptr )
    return 1;
  v5 = 53;
  v6 = (char *)((char *)off_1804E7D70 - v2);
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
  *((char **)v3 + 62) = off_1804E7F60[0];
  *((char **)v3 + 63) = off_1804E7F68[0];
  *((char **)v3 + 64) = off_1804E7F70[0];
  *((char **)v3 + 65) = off_1804E7F78[0];
  *((char **)v3 + 66) = off_1804E7F80[0];
  *((char **)v3 + 67) = off_1804E7F88[0];
  *((_QWORD *)v3 + 68) = off_1804E7F90;
  return 0;
}
