__int64 __fastcall sub_1800B7160(char *Src, unsigned int a2, int a3)
{
  __int64 v6; // rsi
  _OWORD *v7; // rax
  __int64 v8; // rbx
  _OWORD *v9; // rcx
  __int64 i; // rax
  __int128 v11; // xmm0
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 > 0x400 )
    return 0xFFFFFFFFLL;
  v6 = 8LL * a2;
  v16 = *(_QWORD **)((char *)qword_18052ECA8 + v6);
  v7 = sub_180025470(0x230u);
  v8 = (__int64)v7;
  if ( v7 == nullptr )
    return 0xFFFFFFFFLL;
  v9 = v7;
  if ( (((unsigned __int8)v7 | (unsigned __int8)Src) & 0xF) != 0 )
  {
    memmove(v7, Src, 0x230u);
  }
  else
  {
    for ( i = 4; i != 0; --i )
    {
      v11 = *(_OWORD *)Src;
      v9 += 8;
      Src += 128;
      *(v9 - 8) = v11;
      *(v9 - 7) = *((_OWORD *)Src - 7);
      *(v9 - 6) = *((_OWORD *)Src - 6);
      *(v9 - 5) = *((_OWORD *)Src - 5);
      *(v9 - 4) = *((_OWORD *)Src - 4);
      *(v9 - 3) = *((_OWORD *)Src - 3);
      *(v9 - 2) = *((_OWORD *)Src - 2);
      *(v9 - 1) = *((_OWORD *)Src - 1);
    }
    *v9 = *(_OWORD *)Src;
    v9[1] = *((_OWORD *)Src + 1);
    v9[2] = *((_OWORD *)Src + 2);
  }
  if ( !sub_180024DA0((__int64)v16) )
  {
    if ( !sub_180024DA0((__int64)v16) )
    {
      while ( 1 )
      {
        v12 = sub_180024DB0((__int64)v16);
        v13 = v12;
        if ( *(_QWORD *)(v12 + 270) == *(_QWORD *)(v8 + 270) && *(_QWORD *)(v12 + 278) == *(_QWORD *)(v8 + 278) )
        {
          if ( *(_QWORD *)(v12 + 399) == *(_QWORD *)(v8 + 399) && *(_DWORD *)(v8 + 407) == *(_DWORD *)(v12 + 407) )
          {
            free((void *)v8);
            return 4294967293LL;
          }
          if ( *(_DWORD *)(v12 + 411) == 1 && *(_DWORD *)(v8 + 411) == 1 )
            break;
        }
        v16 = (_QWORD *)sub_180024DF0((__int64)v16);
        if ( sub_180024DA0((__int64)v16) )
          goto LABEL_18;
      }
      v14 = *(_QWORD *)(v8 + 399);
      v15 = *(_QWORD *)(v13 + 399);
      if ( v14 <= v15 && (v14 != v15 || *(_DWORD *)(v8 + 407) <= *(_DWORD *)(v13 + 407)) )
      {
        if ( a3 != 0 )
        {
          sub_18001D3F0(
            nullptr,
            "\n"
            "INFORMATION: An upgrade version %s exists that has a later timestamp or sequence than upgrade version %s\n",
            (const char *)(v13 + 415),
            (const char *)(v8 + 415));
          free((void *)v8);
          return 0xFFFFFFFFLL;
        }
        sub_180025630(
          2u,
          off_1804A3E80[0],
          440,
          "\nINFORMATION: An upgrade version %s exists that has a later timestamp or sequence than upgrade version %s\n",
          (const char *)(v13 + 415),
          (const char *)(v8 + 415));
        goto LABEL_29;
      }
      sub_180024F70(v16, v8);
      free((void *)v13);
      return 0;
    }
LABEL_18:
    v16 = *(_QWORD **)((char *)qword_18052ECA8 + v6);
  }
  sub_180024E40(&v16, v8);
  if ( (unsigned int)sub_180008840() != 18 )
  {
    ++dword_18052ECB0;
    *(_QWORD *)((char *)qword_18052ECA8 + v6) = v16;
    return 0;
  }
LABEL_29:
  free((void *)v8);
  return 0xFFFFFFFFLL;
}
