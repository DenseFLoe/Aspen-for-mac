_DWORD *__thiscall sub_10201320(void *this, _DWORD *a2, int a3, _DWORD *a4, __int64 *a5, char a6, unsigned __int8 a7)
{
  _DWORD *v7; // esi
  bool v8; // zf
  struct std::_Facet_base *v9; // esi
  void (__thiscall ***v10)(_DWORD, int); // eax
  int v11; // eax
  __int128 v12; // xmm0
  unsigned int v13; // esi
  int v14; // esi
  int *v15; // eax
  int v16; // ecx
  _DWORD *v17; // edx
  unsigned __int8 *v18; // eax
  int *v19; // eax
  void *v20; // edx
  int v22; // [esp-30h] [ebp-90h]
  unsigned __int8 v23; // [esp-20h] [ebp-80h]
  int v24; // [esp-1Ch] [ebp-7Ch]
  int v25; // [esp+10h] [ebp-50h] BYREF
  int v26; // [esp+14h] [ebp-4Ch]
  int v27; // [esp+18h] [ebp-48h]
  int v28; // [esp+1Ch] [ebp-44h]
  __int128 v29; // [esp+20h] [ebp-40h] BYREF
  __int64 v30; // [esp+30h] [ebp-30h]
  void *Block[4]; // [esp+38h] [ebp-28h] BYREF
  __int64 v32; // [esp+48h] [ebp-18h]
  int v33; // [esp+5Ch] [ebp-4h]
  int v34; // [esp+6Ch] [ebp+Ch]
  _DWORD *v35; // [esp+70h] [ebp+10h]

  v27 = (int)this;
  v7 = a2;
  v8 = (*((_DWORD *)a5 + 5) & 0x4000) == 0;
  LOBYTE(v28) = a6;
  if ( v8 )
  {
    (*(void (__thiscall **)(void *, _DWORD *, int, _DWORD *, __int64 *, int, _DWORD))(*(_DWORD *)this + 36))(
      this,
      a2,
      a3,
      a4,
      a5,
      v28,
      a7);
  }
  else
  {
    v26 = *(_DWORD *)(*((_DWORD *)a5 + 12) + 4);
    (*(void (**)(void))(*(_DWORD *)v26 + 4))();
    v33 = 0;
    v9 = sub_101F7F00((int)&v25);
    if ( v26 != 0 )
    {
      v10 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(int))(*(_DWORD *)v26 + 8))(v26);
      if ( v10 != nullptr )
        (**v10)(v10, 1);
    }
    Block[0] = nullptr;
    v32 = 0xF00000000LL;
    v11 = *(_DWORD *)v9;
    v33 = 1;
    if ( a7 != 0 )
      (*(void (__thiscall **)(struct std::_Facet_base *, __int128 *))(v11 + 28))(v9, &v29);
    else
      (*(void (__thiscall **)(struct std::_Facet_base *, __int128 *))(v11 + 24))(v9, &v29);
    v12 = v29;
    LOBYTE(v29) = 0;
    *(_OWORD *)Block = v12;
    v32 = v30;
    v30 = 0xF00000000LL;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&v29);
    v13 = *((_DWORD *)a5 + 8);
    if ( a5[4] <= 0 || v13 <= (unsigned int)v32 )
      v14 = 0;
    else
      v14 = v13 - v32;
    if ( (*((_DWORD *)a5 + 5) & 0x1C0) == 0x40 )
    {
      v17 = a4;
      v16 = a3;
    }
    else
    {
      v15 = sub_102003C0(v27, &v25, a3, a4, v28, v14);
      v14 = 0;
      v16 = *v15;
      v17 = (_DWORD *)v15[1];
    }
    v18 = (unsigned __int8 *)Block;
    if ( HIDWORD(v32) >= 0x10 )
      v18 = (unsigned __int8 *)Block[0];
    v19 = sub_10200350(v27, &v25, v16, v17, v18, v32);
    v24 = v14;
    v23 = v28;
    v7 = a2;
    v22 = v27;
    v34 = *v19;
    v35 = (_DWORD *)v19[1];
    *((_DWORD *)a5 + 8) = 0;
    *((_DWORD *)a5 + 9) = 0;
    sub_102003C0(v22, a2, v34, v35, v23, v24);
    if ( HIDWORD(v32) >= 0x10 )
    {
      v20 = Block[0];
      if ( (unsigned int)(HIDWORD(v32) + 1) >= 0x1000 )
      {
        v20 = *((void **)Block[0] - 1);
        if ( (unsigned int)((char *)Block[0] - (char *)v20 - 4) > 0x1F )
          _invalid_parameter_noinfo_noreturn();
      }
      operator delete(v20);
    }
  }
  return v7;
}
