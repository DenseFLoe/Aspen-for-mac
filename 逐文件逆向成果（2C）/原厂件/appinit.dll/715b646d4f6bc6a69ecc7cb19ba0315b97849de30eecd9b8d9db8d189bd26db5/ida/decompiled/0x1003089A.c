void *__cdecl sub_1003089A(const char *Src)
{
  size_t v1; // esi
  void *v2; // eax

  v1 = strlen(Src);
  v2 = sub_10014759(v1 + 1, 1u);
  return memmove(v2, Src, v1);
}
