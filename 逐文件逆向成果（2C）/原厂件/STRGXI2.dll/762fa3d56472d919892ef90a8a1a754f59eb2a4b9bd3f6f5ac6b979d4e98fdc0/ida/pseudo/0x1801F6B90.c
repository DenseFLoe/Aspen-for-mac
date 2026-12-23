size_t __fastcall sub_1801F6B90(__int64 a1, const char *a2, void *a3, int a4)
{
  __int64 v5; // rbx
  char Destination[1056]; // [rsp+20h] [rbp-438h] BYREF

  v5 = a4;
  strncpy(Destination, a2, 0x410u);
  Destination[1040] = 0;
  return sub_18019E450(a3, Destination, v5);
}
