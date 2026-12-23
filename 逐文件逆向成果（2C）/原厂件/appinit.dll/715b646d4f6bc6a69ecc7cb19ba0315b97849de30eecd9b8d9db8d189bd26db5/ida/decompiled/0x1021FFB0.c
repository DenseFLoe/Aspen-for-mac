char *__cdecl sub_1021FFB0(const void *a1, int a2, char *a3)
{
  memmove(a3, a1, a2 - (_DWORD)a1);
  return &a3[a2 - (_DWORD)a1];
}
