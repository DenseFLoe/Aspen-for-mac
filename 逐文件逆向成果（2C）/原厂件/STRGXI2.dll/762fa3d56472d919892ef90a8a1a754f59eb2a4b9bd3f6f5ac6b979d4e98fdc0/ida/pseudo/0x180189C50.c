__int64 __fastcall sub_180189C50(__time64_t *a1)
{
  __time64_t v2; // rax

  v2 = time64(nullptr);
  *a1 = v2;
  return (unsigned int)(v2 > 0) - 1;
}
