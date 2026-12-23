__int64 __fastcall sub_180121B30(unsigned int *a1, const char *a2, char *a3)
{
  memset(a3, 0, 0xB8u);
  *(_QWORD *)a3 = *a1;
  *((_QWORD *)a3 + 1) = a1[1];
  *((_DWORD *)a3 + 4) = a1[2];
  *((_QWORD *)a3 + 3) = a1[3];
  *((_DWORD *)a3 + 10) = a1[6];
  *((_DWORD *)a3 + 11) = a1[7];
  *((_QWORD *)a3 + 4) = *((_QWORD *)a1 + 2);
  if ( a2 != nullptr )
  {
    *((_DWORD *)a3 + 12) = 1;
    strncpy(a3 + 52, a2, 0x3Fu);
    strncpy(a3 + 116, a2 + 64, 0x3Fu);
  }
  else
  {
    *((_DWORD *)a3 + 12) = 0;
  }
  return 0;
}
