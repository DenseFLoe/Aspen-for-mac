_DWORD *__thiscall sub_101F8270(_DWORD *this, _DWORD *Src)
{
  _DWORD *v3; // edi
  bool v4; // cf
  unsigned int v5; // eax
  int v7; // ebx
  void *v8; // eax
  void *Srca; // [esp+14h] [ebp+8h]

  v3 = Src;
  *this = 0;
  *(this + 4) = 0;
  *(this + 5) = 0;
  v4 = Src[5] < 0x10u;
  v5 = Src[4];
  Srca = (void *)v5;
  if ( !v4 )
    v3 = (_DWORD *)*v3;
  if ( v5 >= 0x10 )
  {
    v7 = v5 | 0xF;
    if ( (v5 | 0xF) > 0x7FFFFFFF )
      v7 = 0x7FFFFFFF;
    v8 = (void *)sub_10200510(v7 + 1);
    *this = v8;
    memmove(v8, v3, (size_t)Srca + 1);
    *(this + 4) = Srca;
    *(this + 5) = v7;
    return this;
  }
  else
  {
    *(_OWORD *)this = *(_OWORD *)v3;
    *(this + 4) = v5;
    *(this + 5) = 15;
    return this;
  }
}
