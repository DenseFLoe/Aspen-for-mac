__int64 sub_1802596F0()
{
  int v1; // [rsp+20h] [rbp-38h]
  char *v2; // [rsp+28h] [rbp-30h]

  v1 = strlen(Str);
  v2 = (char *)operator new(v1 + 1);
  memmove(v2, Str, v1 + 1);
  qword_1804ED4B8 = (char *)operator new(0x11u);
  qword_1804ED4B8[16] = 0;
  strncpy(qword_1804ED4B8, v2 + 7, 0x10u);
  j_j_free(v2);
  return (unsigned int)qword_1804ED4B8;
}
