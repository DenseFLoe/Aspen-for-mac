char *__fastcall sub_180244A70(const char *a1)
{
  size_t Size; // [rsp+20h] [rbp-28h]
  char *v3; // [rsp+30h] [rbp-18h]

  Size = strlen(a1) + 1;
  v3 = (char *)operator new(Size);
  qmemcpy(v3, a1, Size);
  return v3;
}
