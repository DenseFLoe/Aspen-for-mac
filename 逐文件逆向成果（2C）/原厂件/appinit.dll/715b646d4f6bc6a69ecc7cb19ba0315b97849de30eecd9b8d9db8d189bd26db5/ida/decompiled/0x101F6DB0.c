char *__thiscall sub_101F6DB0(_DWORD *this, _DWORD *a2, int a3)
{
  _DWORD *v3; // edi
  int v4; // ebx
  int v5; // esi
  int v6; // ecx
  int v7; // esi
  unsigned int v8; // ecx
  size_t v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // ebx
  void *v13; // eax
  _DWORD *v14; // ebx
  char *v15; // esi
  _DWORD *v16; // eax
  _DWORD *v17; // ecx
  _DWORD *v18; // edx
  _DWORD *v19; // esi
  _DWORD *v20; // edi
  _DWORD *v21; // esi
  char *v23; // [esp+Ch] [ebp-10h]
  int v25; // [esp+14h] [ebp-8h]
  unsigned int v26; // [esp+18h] [ebp-4h]

  v3 = this;
  v4 = *this;
  v5 = (int)a2 - *this;
  v6 = *(this + 1) - *this;
  v7 = v5 / 184;
  if ( v6 / 184 == 23342213 )
    unknown_libname_23();
  v26 = v6 / 184 + 1;
  v8 = (v3[2] - v4) / 184;
  if ( v8 <= 23342213 - (v8 >> 1) )
  {
    v10 = (v8 >> 1) + v8;
    v11 = v26;
    if ( v10 >= v26 )
      v11 = v10;
    if ( v11 > 0x1642C85 )
      goto LABEL_27;
    v12 = 184 * v11;
    v25 = 46 * v11;
    if ( 184 * v11 < 0x1000 )
    {
      if ( v12 != 0 )
        v14 = operator new(184 * v11);
      else
        v14 = nullptr;
      goto LABEL_14;
    }
    v9 = v12 + 35;
    if ( v12 + 35 < v12 )
LABEL_27:
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v25 = -26;
    v9 = 0xFFFFFFBB;
  }
  v13 = operator new(v9);
  if ( v13 == nullptr )
    goto LABEL_29;
  v14 = (_DWORD *)(((unsigned int)v13 + 35) & 0xFFFFFFE0);
  *(v14 - 1) = v13;
LABEL_14:
  v15 = (char *)&v14[46 * v7];
  v23 = v15;
  sub_101F75F0(v3, v15, a3);
  v16 = (_DWORD *)v3[1];
  v17 = (_DWORD *)*v3;
  if ( a2 == v16 )
  {
    v18 = v14;
  }
  else
  {
    sub_101F75B0(v17, a2, v14, v3);
    v17 = a2;
    v18 = v15 + 184;
    v16 = (_DWORD *)v3[1];
  }
  sub_101F75B0(v17, v16, v18, v3);
  v19 = (_DWORD *)*v3;
  if ( *v3 != 0 )
  {
    if ( v19 != (_DWORD *)v3[1] )
    {
      v20 = (_DWORD *)v3[1];
      do
      {
        sub_101F9690(v19);
        v19 += 46;
      }
      while ( v19 != v20 );
      v3 = this;
    }
    v21 = (_DWORD *)*v3;
    if ( (unsigned int)(184 * ((v3[2] - *v3) / 184)) < 0x1000 )
      goto LABEL_25;
    if ( (unsigned int)v21 - *(v21 - 1) - 4 <= 0x1F )
    {
      v21 = (_DWORD *)*(v21 - 1);
LABEL_25:
      operator delete(v21);
      goto LABEL_26;
    }
LABEL_29:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_26:
  *v3 = v14;
  v3[1] = &v14[46 * v26];
  v3[2] = &v14[v25];
  return v23;
}
