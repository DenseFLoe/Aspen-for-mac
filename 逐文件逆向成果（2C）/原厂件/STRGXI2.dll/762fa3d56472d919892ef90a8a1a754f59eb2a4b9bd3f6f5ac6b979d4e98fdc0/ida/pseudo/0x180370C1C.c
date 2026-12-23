_LocaleUpdate *__fastcall _LocaleUpdate::_LocaleUpdate(_LocaleUpdate *this, __m128i *a2)
{
  __int64 v3; // rax
  void *v4; // rdx
  __int64 v5; // rcx
  int v6; // eax

  *((_BYTE *)this + 24) = 0;
  if ( a2 != nullptr )
  {
    *(__m128i *)this = *a2;
  }
  else
  {
    v3 = getptd();
    *((_QWORD *)this + 2) = v3;
    v4 = *(void **)(v3 + 192);
    *(_QWORD *)this = v4;
    *((_QWORD *)this + 1) = *(_QWORD *)(v3 + 184);
    if ( v4 != off_1804D7A80 && (*(_DWORD *)(v3 + 200) & dword_1804D7BF8) == 0 )
      *(_QWORD *)this = _updatetlocinfo();
    if ( *((void **)this + 1) != off_1804D77B0 && (*(_DWORD *)(*((_QWORD *)this + 2) + 200LL) & dword_1804D7BF8) == 0 )
      *((_QWORD *)this + 1) = _updatetmbcinfo();
    v5 = *((_QWORD *)this + 2);
    v6 = *(_DWORD *)(v5 + 200);
    if ( (v6 & 2) == 0 )
    {
      *(_DWORD *)(v5 + 200) = v6 | 2;
      *((_BYTE *)this + 24) = 1;
    }
  }
  return this;
}
