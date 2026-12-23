__int64 __fastcall sub_1801816A0(int a1, int a2, int a3, char *a4, int a5)
{
  snprintf(a4, a5 - 1, "Midnight of %s %d, %d", (const char *)*(&off_1804D6470 + a2 - 1), a1, a3 + 1900);
  a4[a5 - 1] = 0;
  return 0;
}
