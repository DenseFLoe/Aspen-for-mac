__int64 __fastcall cftoe2_l(_BYTE *a1, unsigned __int64 a2, int a3, int a4, __int64 a5, char a6, __m128i *a7)
{
  __int64 v10; // rsi
  int *v11; // rax
  unsigned int v12; // ebx
  int v13; // eax
  size_t v14; // rax
  _BYTE *v15; // rdx
  char *v16; // rbx
  rsize_t v17; // rdx
  _BYTE *v18; // rcx
  int v19; // r8d
  __int64 v21; // [rsp+30h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-28h]
  char v23; // [rsp+48h] [rbp-20h]

  v10 = a3;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v21, a7);
  if ( a1 == nullptr || a2 == 0 )
  {
    v11 = errno();
    v12 = 22;
LABEL_8:
    *v11 = v12;
    invalid_parameter_noinfo();
    goto LABEL_33;
  }
  v13 = 0;
  if ( (int)v10 > 0 )
    v13 = v10;
  if ( a2 <= v13 + 9 )
  {
    v11 = errno();
    v12 = 34;
    goto LABEL_8;
  }
  if ( a6 != 0 && (int)v10 > 0 )
  {
    v14 = strlen(&a1[*(_DWORD *)a5 == 45]);
    memmove(&a1[(*(_DWORD *)a5 == 45) + ((int)v10 > 0)], &a1[*(_DWORD *)a5 == 45], v14 + 1);
  }
  v15 = a1;
  if ( *(_DWORD *)a5 == 45 )
  {
    *a1 = 45;
    v15 = a1 + 1;
  }
  if ( (int)v10 > 0 )
  {
    *v15 = v15[1];
    *++v15 = ***(_BYTE ***)(v21 + 240);
  }
  v16 = &v15[v10 + (a6 == 0)];
  v17 = a2 + a1 - v16;
  if ( a2 == -1 )
    v17 = -1;
  if ( strcpy_s(v16, v17, "e+000") != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  v18 = v16 + 2;
  if ( a4 != 0 )
    *v16 = 69;
  if ( **(_BYTE **)(a5 + 16) != 48 )
  {
    v19 = *(_DWORD *)(a5 + 4) - 1;
    if ( v19 < 0 )
    {
      v19 = 1 - *(_DWORD *)(a5 + 4);
      v16[1] = 45;
    }
    if ( v19 >= 100 )
    {
      v16[2] += v19 / 100;
      v19 %= 100;
    }
    if ( v19 >= 10 )
    {
      v16[3] += v19 / 10;
      LOBYTE(v19) = v19 % 10;
    }
    v16[4] += v19;
  }
  if ( (dword_180550898 & 1) != 0 && *v18 == 48 )
    memmove(v18, v16 + 3, 3u);
  v12 = 0;
LABEL_33:
  if ( v23 != 0 )
    *(_DWORD *)(v22 + 200) &= ~2u;
  return v12;
}
