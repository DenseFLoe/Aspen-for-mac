__m128i *__fastcall std::_Copy_impl<char *,std::ostreambuf_iterator<char>>(
        __m128i *a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        __m128i *a4)
{
  unsigned __int64 v5; // rdi
  unsigned __int8 *v6; // rbx
  __int64 i; // rbp
  __int64 v9; // rcx
  unsigned __int8 v10; // r8
  int v11; // edx
  _QWORD *v12; // rcx
  unsigned __int8 *v13; // rdx
  int v14; // eax

  v5 = a3 - (_QWORD)a2;
  v6 = a2;
  if ( (unsigned __int64)a2 > a3 )
    v5 = 0;
  for ( i = 0; i != v5; ++v6 )
  {
    v9 = a4->m128i_i64[1];
    if ( v9 == 0 )
      goto LABEL_12;
    v10 = *v6;
    v11 = **(_QWORD **)(v9 + 64) != 0 ? **(_DWORD **)(v9 + 88) : 0;
    if ( v11 <= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, v10);
    }
    else
    {
      --**(_DWORD **)(v9 + 88);
      v12 = *(_QWORD **)(v9 + 64);
      v13 = (unsigned __int8 *)(*v12)++;
      *v13 = v10;
      v14 = v10;
    }
    if ( v14 == -1 )
LABEL_12:
      a4->m128i_i8[0] = 1;
    ++i;
  }
  *a1 = *a4;
  return a1;
}
