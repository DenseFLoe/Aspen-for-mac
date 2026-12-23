void *__thiscall sub_1021AA70(void *this, int a2, int a3)
{
  sub_102133B0((_DWORD *)this + 2);
  sub_1021AA20((_DWORD *)this + 8);
  if ( a2 < 0 && *(_DWORD *)(a3 + 16) != 0 )
  {
    *(_BYTE *)this = 1;
    *((_DWORD *)this + 1) = a2;
    sub_10213610((void **)this + 2, (void **)a3);
  }
  else
  {
    *(_BYTE *)this = 0;
    *((_DWORD *)this + 1) = 0;
  }
  return this;
}
