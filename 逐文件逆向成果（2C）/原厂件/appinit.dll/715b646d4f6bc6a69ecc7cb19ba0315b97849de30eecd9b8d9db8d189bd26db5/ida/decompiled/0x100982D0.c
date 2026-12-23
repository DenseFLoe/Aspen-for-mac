int __cdecl sub_100982D0(char *a1, char a2, char a3, int a4, __int16 a5, char *Source)
{
  memset(a1, 0, 0x40u);
  a1[48] = a2;
  *((_WORD *)a1 + 4) = a5;
  a1[3] = a3;
  *a1 = -95;
  *((_DWORD *)a1 + 11) = sub_10097A30;
  *((_DWORD *)a1 + 1) = a4;
  memset(a1 + 10, 32, 16);
  strncpy_s(a1 + 10, 0x10u, Source, strlen(Source));
  if ( dword_105255C8(a1) == 0 )
    return 0;
  sub_10062460(nullptr, "\nNetbios: NCBDGRECV failed: %d\n");
  return (unsigned __int8)a1[1];
}
