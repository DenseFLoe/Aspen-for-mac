__m128i *__fastcall std::money_put<char,std::ostreambuf_iterator<char>>::_Put(
        __m128i *a1,
        __m128i *a2,
        _BYTE *a3,
        __int64 a4)
{
  __int64 i; // rbx
  __int64 v7; // rcx
  unsigned __int8 v8; // r9
  int v9; // edx
  _QWORD *v10; // rcx
  unsigned __int8 *v11; // rdx
  int v12; // eax
  _BYTE *v14; // [rsp+40h] [rbp+18h]

  v14 = a3;
  for ( i = a4; i != 0; --i )
  {
    v7 = a2->m128i_i64[1];
    if ( v7 == 0 )
      goto LABEL_10;
    v8 = *a3;
    v9 = **(_QWORD **)(v7 + 64) != 0 ? **(_DWORD **)(v7 + 88) : 0;
    if ( v9 <= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, v8);
    }
    else
    {
      --**(_DWORD **)(v7 + 88);
      v10 = *(_QWORD **)(v7 + 64);
      v11 = (unsigned __int8 *)(*v10)++;
      *v11 = v8;
      v12 = v8;
    }
    a3 = v14;
    if ( v12 == -1 )
LABEL_10:
      a2->m128i_i8[0] = 1;
    v14 = ++a3;
  }
  *a1 = *a2;
  return a1;
}
