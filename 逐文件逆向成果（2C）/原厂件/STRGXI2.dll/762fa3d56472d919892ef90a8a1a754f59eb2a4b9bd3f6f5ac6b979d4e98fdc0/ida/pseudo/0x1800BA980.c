__int64 __fastcall sub_1800BA980(char *Destination, __int64 a2, int a3)
{
  char *v5; // rdi
  char *v6; // rbx

  v5 = sub_18009EFD0(a3);
  v6 = sub_180035770(asc_1804A48AC, 2, a2, (__int64)v5);
  strncpy(Destination, v6, 0x1D4Bu);
  Destination[7499] = 0;
  free(v6);
  free(v5);
  return 0;
}
