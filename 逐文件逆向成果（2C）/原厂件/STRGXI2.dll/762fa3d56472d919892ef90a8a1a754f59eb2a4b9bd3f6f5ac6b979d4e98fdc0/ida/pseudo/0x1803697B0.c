__m128i *__fastcall std::money_put<char,std::ostreambuf_iterator<char>>::_Rep(
        __m128i *a1,
        __m128i *a2,
        unsigned __int8 a3,
        __int64 a4)
{
  __int64 i; // rdi
  __int64 v8; // rcx
  int v9; // edx
  _QWORD *v10; // rcx
  unsigned __int8 *v11; // rdx
  int v12; // eax

  for ( i = a4; i != 0; --i )
  {
    v8 = a2->m128i_i64[1];
    if ( v8 != 0 )
    {
      v9 = **(_QWORD **)(v8 + 64) != 0 ? **(_DWORD **)(v8 + 88) : 0;
      if ( v9 <= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a3);
      }
      else
      {
        --**(_DWORD **)(v8 + 88);
        v10 = *(_QWORD **)(v8 + 64);
        v11 = (unsigned __int8 *)(*v10)++;
        *v11 = a3;
        v12 = a3;
      }
      if ( v12 != -1 )
        continue;
    }
    a2->m128i_i8[0] = 1;
  }
  *a1 = *a2;
  return a1;
}
