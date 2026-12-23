__int64 __fastcall sub_1800AA8B0(_OWORD *a1, __int64 a2, int a3, unsigned int a4)
{
  _OWORD *v4; // rbx
  __int64 result; // rax
  _OWORD *v6; // rcx
  __int64 i; // rax
  __int128 v8; // xmm0
  int v9; // eax
  void *v10; // rcx
  void *Src; // [rsp+38h] [rbp+10h] BYREF

  v4 = a1;
  if ( a2 == 0 || a3 < 0 || a1 == nullptr )
    return 15;
  if ( a3 != 1 )
    return 16;
  result = sub_1800AAA00(a2, &Src, a4);
  if ( (_DWORD)result == 0 )
  {
    v6 = Src;
    if ( (((unsigned __int8)v4 | (unsigned __int8)Src) & 0xF) != 0 )
    {
      memmove(v4, Src, 0xE74u);
      free(Src);
      return 0;
    }
    else
    {
      for ( i = 28; i != 0; --i )
      {
        v8 = *v6;
        v4 += 8;
        v6 += 8;
        *(v4 - 8) = v8;
        *(v4 - 7) = *(v6 - 7);
        *(v4 - 6) = *(v6 - 6);
        *(v4 - 5) = *(v6 - 5);
        *(v4 - 4) = *(v6 - 4);
        *(v4 - 3) = *(v6 - 3);
        *(v4 - 2) = *(v6 - 2);
        *(v4 - 1) = *(v6 - 1);
      }
      *v4 = *v6;
      v4[1] = v6[1];
      v4[2] = v6[2];
      v4[3] = v6[3];
      v4[4] = v6[4];
      v4[5] = v6[5];
      v4[6] = v6[6];
      v9 = *((_DWORD *)v6 + 28);
      v10 = Src;
      *((_DWORD *)v4 + 28) = v9;
      free(v10);
      return 0;
    }
  }
  return result;
}
