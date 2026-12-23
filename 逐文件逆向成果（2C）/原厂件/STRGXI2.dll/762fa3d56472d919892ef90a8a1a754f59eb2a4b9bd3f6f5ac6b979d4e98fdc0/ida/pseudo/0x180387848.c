__int64 __fastcall cftof2_l(char *Str, __int64 a2, int a3, _DWORD *a4, char a5, __m128i *a6)
{
  int v9; // ebx
  unsigned int v11; // ebx
  size_t v12; // rax
  char *v13; // rdi
  size_t v14; // rax
  int v15; // ebx
  int v16; // ebx
  int v17; // eax
  size_t v18; // rax
  __int64 v20; // [rsp+20h] [rbp-28h] BYREF
  __int64 v21; // [rsp+30h] [rbp-18h]
  char v22; // [rsp+38h] [rbp-10h]

  v9 = a4[1] - 1;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v20, a6);
  if ( Str != nullptr && a2 != 0 )
  {
    if ( a5 != 0 && v9 == a3 )
      *(_WORD *)&Str[(*a4 == 45) + v9] = 48;
    if ( *a4 == 45 )
      *Str++ = 45;
    if ( (int)a4[1] > 0 )
    {
      v13 = &Str[a4[1]];
    }
    else
    {
      v12 = strlen(Str);
      memmove(Str + 1, Str, v12 + 1);
      *Str = 48;
      v13 = Str + 1;
    }
    if ( a3 > 0 )
    {
      v14 = strlen(v13);
      memmove(v13 + 1, v13, v14 + 1);
      *v13 = ***(_BYTE ***)(v20 + 240);
      v15 = a4[1];
      if ( v15 < 0 )
      {
        v16 = -v15;
        if ( a5 == 0 )
        {
          v17 = v16;
          v16 = a3;
          if ( a3 >= v17 )
            v16 = v17;
        }
        if ( v16 != 0 )
        {
          v18 = strlen(v13 + 1);
          memmove(&v13[v16 + 1], v13 + 1, v18 + 1);
        }
        memset(v13 + 1, 48, v16);
      }
    }
    v11 = 0;
  }
  else
  {
    v11 = 22;
    *errno() = 22;
    invalid_parameter_noinfo();
  }
  if ( v22 != 0 )
    *(_DWORD *)(v21 + 200) &= ~2u;
  return v11;
}
