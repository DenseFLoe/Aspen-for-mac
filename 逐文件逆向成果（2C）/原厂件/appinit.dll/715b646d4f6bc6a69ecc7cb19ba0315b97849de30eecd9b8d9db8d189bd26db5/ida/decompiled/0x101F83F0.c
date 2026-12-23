char *__thiscall sub_101F83F0(char *this, int a2, _DWORD *a3, _DWORD *Src)
{
  _DWORD *v4; // ebx
  _DWORD *v6; // edi
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // eax
  char *v10; // edi
  void *v12; // ebx
  unsigned int v13; // eax
  char *v14; // eax
  char *v15; // [esp+Ch] [ebp-Ch]
  unsigned int v16; // [esp+10h] [ebp-8h]
  size_t Size; // [esp+14h] [ebp-4h]
  unsigned int v18; // [esp+24h] [ebp+Ch]
  void *Srca; // [esp+28h] [ebp+10h]

  v4 = Src;
  v6 = a3;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  v7 = a3[4];
  v8 = Src[4];
  Size = v7;
  v16 = v8;
  v18 = v8 + v7;
  v9 = Src[5];
  if ( v8 > v6[5] - v7 || v9 > v6[5] )
  {
    if ( v7 > v9 - v8 )
    {
      if ( 0x7FFFFFFF - v7 < v8 )
        unknown_libname_19();
      v13 = v18 | 0xF;
      if ( (v18 | 0xF) <= 0x7FFFFFFF )
      {
        if ( v13 < 0x16 )
          v13 = 22;
      }
      else
      {
        v13 = 0x7FFFFFFF;
      }
      Srca = (void *)v13;
      v14 = (char *)sub_10200510(v13 + 1);
      *((_DWORD *)this + 4) = v18;
      *(_DWORD *)this = v14;
      *((_DWORD *)this + 5) = Srca;
      v15 = v14;
      if ( v6[5] >= 0x10u )
        v6 = (_DWORD *)*v6;
      memmove(v14, v6, Size);
      if ( v4[5] >= 0x10u )
        v4 = (_DWORD *)*v4;
      memmove(&v15[Size], v4, v16 + 1);
      return this;
    }
    else
    {
      *(_OWORD *)this = *(_OWORD *)Src;
      *((_QWORD *)this + 2) = *((_QWORD *)Src + 2);
      Src[4] = 0;
      Src[5] = 15;
      *(_BYTE *)Src = 0;
      v12 = *(void **)this;
      memmove((void *)(*(_DWORD *)this + v7), *(const void **)this, v8 + 1);
      if ( v6[5] >= 0x10u )
        v6 = (_DWORD *)*v6;
      memmove(v12, v6, Size);
      *((_DWORD *)this + 4) = v18;
      return this;
    }
  }
  else
  {
    *(_OWORD *)this = *(_OWORD *)v6;
    *((_QWORD *)this + 2) = *((_QWORD *)v6 + 2);
    v6[4] = 0;
    v6[5] = 15;
    *(_BYTE *)v6 = 0;
    v10 = this;
    if ( *((_DWORD *)this + 5) >= 0x10u )
      v10 = *(char **)this;
    if ( Src[5] >= 0x10u )
      v4 = (_DWORD *)*Src;
    memmove(&v10[v7], v4, v8 + 1);
    *((_DWORD *)this + 4) = v18;
    return this;
  }
}
