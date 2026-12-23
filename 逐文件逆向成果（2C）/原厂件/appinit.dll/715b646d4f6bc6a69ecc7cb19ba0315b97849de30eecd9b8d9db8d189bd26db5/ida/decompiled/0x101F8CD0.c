char *__thiscall sub_101F8CD0(char *this, int a2, int a3, _DWORD *Src)
{
  void **v5; // eax
  void *v6; // edx
  __m128i v7; // xmm1
  void **v8; // ecx
  bool v9; // cf
  int v10; // eax
  unsigned int v11; // ecx
  void *v12; // edx
  __m128i v14; // [esp+Ch] [ebp-68h] BYREF
  __int64 v15; // [esp+1Ch] [ebp-58h]
  void **v16; // [esp+24h] [ebp-50h] BYREF
  int v17; // [esp+28h] [ebp-4Ch]
  int v18; // [esp+2Ch] [ebp-48h]
  int v19; // [esp+30h] [ebp-44h]
  void *v20[4]; // [esp+34h] [ebp-40h] BYREF
  __int64 v21; // [esp+44h] [ebp-30h]
  void *Block[5]; // [esp+4Ch] [ebp-28h] BYREF
  unsigned int v23; // [esp+60h] [ebp-14h]
  int v24; // [esp+70h] [ebp-4h]

  v18 = a2;
  v19 = (int)this;
  sub_101F8270(&v14, Src);
  v19 = a2;
  v17 = a3;
  v24 = 0;
  if ( (_DWORD)v15 != 0 )
    sub_10200730(&v14, (void *)": ", 2u);
  (*(void (__thiscall **)(int, void **, int))(*(_DWORD *)a3 + 8))(a3, Block, v19);
  v5 = Block;
  if ( v23 >= 0x10 )
    v5 = (void **)Block[0];
  LOBYTE(v24) = 1;
  sub_10200730(&v14, v5, (size_t)Block[4]);
  if ( v23 >= 0x10 )
  {
    v6 = Block[0];
    if ( v23 + 1 >= 0x1000 )
    {
      v6 = *((void **)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v6 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v6);
  }
  v7 = v14;
  v8 = v20;
  *(_DWORD *)this = &std::exception::`vftable';
  v21 = v15;
  v9 = HIDWORD(v15) < 0x10;
  v10 = _mm_cvtsi128_si32(v7);
  *(_QWORD *)(this + 4) = 0;
  *(__m128i *)v20 = v7;
  if ( !v9 )
    v8 = (void **)v10;
  v15 = 0xF00000000LL;
  v14.m128i_i8[0] = 0;
  v16 = v8;
  LOBYTE(v17) = 1;
  __std_exception_copy(&v16, this + 4);
  v11 = HIDWORD(v21);
  *(_DWORD *)this = &std::runtime_error::`vftable';
  if ( v11 >= 0x10 )
  {
    v12 = v20[0];
    if ( v11 + 1 >= 0x1000 )
    {
      v12 = *((void **)v20[0] - 1);
      if ( (unsigned int)((char *)v20[0] - (char *)v12 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v12);
  }
  *(_DWORD *)this = &std::_System_error::`vftable';
  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 4) = a3;
  return this;
}
