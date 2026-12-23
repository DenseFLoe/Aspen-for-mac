void __fastcall shift(const char *Src, int a2)
{
  __int64 v2; // rbx
  size_t v4; // rax

  if ( a2 != 0 )
  {
    v2 = a2;
    v4 = strlen(Src);
    memmove((void *)&Src[v2], Src, v4 + 1);
  }
}
