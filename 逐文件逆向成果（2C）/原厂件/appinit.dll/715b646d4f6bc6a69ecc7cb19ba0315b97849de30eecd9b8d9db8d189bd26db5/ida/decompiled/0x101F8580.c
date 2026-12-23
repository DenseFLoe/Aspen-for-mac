char *__thiscall sub_101F8580(char *this, int a2, int a3, void *Src, size_t Size, void *a6, size_t a7)
{
  size_t v7; // eax
  unsigned int v9; // esi
  char *v10; // ebx

  v7 = a7 + Size;
  v9 = 15;
  v10 = this;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  if ( a7 + Size > 0xF )
  {
    v9 = v7 | 0xF;
    if ( (v7 | 0xF) <= 0x7FFFFFFF )
    {
      if ( v9 < 0x16 )
        v9 = 22;
    }
    else
    {
      v9 = 0x7FFFFFFF;
    }
    v10 = (char *)sub_10200510(v9 + 1);
    v7 = a7 + Size;
    *(_DWORD *)this = v10;
  }
  *((_DWORD *)this + 5) = v9;
  *((_DWORD *)this + 4) = v7;
  memmove(v10, Src, Size);
  memmove(&v10[Size], a6, a7);
  v10[a7 + Size] = 0;
  return this;
}
