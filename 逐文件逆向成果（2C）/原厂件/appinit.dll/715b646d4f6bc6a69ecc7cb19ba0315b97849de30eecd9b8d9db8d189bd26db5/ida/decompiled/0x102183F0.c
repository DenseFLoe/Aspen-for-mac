_DWORD *__thiscall sub_102183F0(_DWORD *this, int a2)
{
  _DWORD *result; // eax
  int v3; // [esp+2Ch] [ebp-34h]
  void *Src; // [esp+30h] [ebp-30h]
  void *v5; // [esp+34h] [ebp-2Ch]
  int *v6; // [esp+38h] [ebp-28h]
  int v7; // [esp+3Ch] [ebp-24h] BYREF
  _DWORD v8[2]; // [esp+40h] [ebp-20h] BYREF
  void *v9; // [esp+48h] [ebp-18h]
  _DWORD *v10; // [esp+4Ch] [ebp-14h]
  size_t Size; // [esp+50h] [ebp-10h]
  unsigned int v12; // [esp+54h] [ebp-Ch]
  _DWORD *v13; // [esp+58h] [ebp-8h]
  char v14; // [esp+5Dh] [ebp-3h]
  bool v15; // [esp+5Eh] [ebp-2h]
  bool v16; // [esp+5Fh] [ebp-1h]

  v10 = this;
  v8[1] = a2;
  v12 = *(_DWORD *)(a2 + 16);
  Src = (void *)sub_102189E0(a2);
  v13 = v10;
  v16 = v12 < 0x10;
  v15 = v12 < 0x10;
  if ( v12 >= 0x10 )
  {
    v8[0] = sub_102192A0(v10);
    v7 = v12 | 0xF;
    if ( v8[0] >= (v12 | 0xF) )
      v6 = &v7;
    else
      v6 = v8;
    v3 = *v6;
    Size = v3 + 1;
    v14 = 0;
    if ( (unsigned int)(v3 + 1) < 0x1000 )
    {
      if ( Size != 0 )
        v9 = operator new(Size);
      else
        v9 = nullptr;
    }
    else
    {
      v9 = (void *)sub_101F5BF0(Size);
    }
    v5 = v9;
    *v13 = v9;
    memmove(v5, Src, v12 + 1);
    result = (_DWORD *)v12;
    v13[4] = v12;
    v13[5] = v3;
  }
  else
  {
    memmove(v13, Src, 0x10u);
    result = v13;
    v13[4] = v12;
    v13[5] = 15;
  }
  return result;
}
