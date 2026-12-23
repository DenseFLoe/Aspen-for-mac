unsigned int *__thiscall sub_101F62D0(unsigned int *Src, unsigned int a2, unsigned __int16 a3)
{
  unsigned int v4; // edi
  void *v5; // ecx
  unsigned int *v6; // eax
  char *v7; // edi
  char *v8; // edi
  int k; // ecx
  unsigned int v11; // edx
  unsigned int v12; // ecx
  _DWORD *v13; // edi
  char *v14; // edi
  int j; // ecx
  char *v16; // edi
  int i; // ecx
  size_t v18; // [esp-4h] [ebp-24h]
  unsigned int v19; // [esp+Ch] [ebp-14h]
  void *Block; // [esp+10h] [ebp-10h]
  _DWORD *Blocka; // [esp+10h] [ebp-10h]
  char *v22; // [esp+14h] [ebp-Ch]
  _DWORD *v23; // [esp+14h] [ebp-Ch]
  unsigned int *v24; // [esp+18h] [ebp-8h]
  char *v25; // [esp+18h] [ebp-8h]
  unsigned int v26; // [esp+1Ch] [ebp-4h]
  char *v27; // [esp+1Ch] [ebp-4h]

  v4 = *(Src + 5);
  v5 = (void *)*(Src + 4);
  Block = v5;
  v19 = v4;
  if ( a2 > v4 - (unsigned int)v5 )
  {
    if ( 2147483646 - (int)v5 < a2 )
      unknown_libname_19();
    v25 = (char *)v5 + a2;
    v11 = ((unsigned int)v5 + a2) | 7;
    if ( v11 <= 0x7FFFFFFE )
    {
      v12 = v4 >> 1;
      if ( v4 <= 2147483646 - (v4 >> 1) )
      {
        if ( v11 < v12 + v4 )
          v11 = v12 + v4;
      }
      else
      {
        v11 = 2147483646;
      }
    }
    else
    {
      v11 = 2147483646;
    }
    v26 = v11;
    v13 = sub_101F5B90(__CFADD__(v11, 1) ? -1 : v11 + 1);
    *(Src + 4) = (unsigned int)v25;
    *(Src + 5) = v26;
    v23 = v13;
    v27 = (char *)v13 + 2 * (_DWORD)Block;
    v18 = 2 * (_DWORD)Block;
    if ( v19 < 8 )
    {
      memmove(v13, Src, v18);
      if ( a2 != 0 )
      {
        memset32(v27, (a3 << 16) | a3, a2 >> 1);
        v16 = &v27[4 * (a2 >> 1)];
        for ( i = a2 & 1; i != 0; --i )
        {
          *(_WORD *)v16 = a3;
          v16 += 2;
        }
        v13 = v23;
      }
      *((_WORD *)v13 + (_DWORD)v25) = 0;
      *Src = (unsigned int)v13;
      return Src;
    }
    else
    {
      Blocka = (_DWORD *)*Src;
      memmove(v13, (const void *)*Src, v18);
      if ( a2 != 0 )
      {
        memset32(v27, (a3 << 16) | a3, a2 >> 1);
        v14 = &v27[4 * (a2 >> 1)];
        for ( j = a2 & 1; j != 0; --j )
        {
          *(_WORD *)v14 = a3;
          v14 += 2;
        }
        v13 = v23;
      }
      *((_WORD *)v13 + (_DWORD)v25) = 0;
      sub_101F53A0(Blocka, v19 + 1);
      *Src = (unsigned int)v13;
      return Src;
    }
  }
  else
  {
    v24 = Src;
    v22 = (char *)v5 + a2;
    *(Src + 4) = (unsigned int)v5 + a2;
    v6 = Src;
    if ( v4 >= 8 )
    {
      v6 = (unsigned int *)*Src;
      v24 = (unsigned int *)*Src;
    }
    v7 = (char *)v6 + 2 * (_DWORD)v5;
    if ( a2 != 0 )
    {
      memset32(v7, (a3 << 16) | a3, a2 >> 1);
      v8 = &v7[4 * (a2 >> 1)];
      for ( k = a2 & 1; k != 0; --k )
      {
        *(_WORD *)v8 = a3;
        v8 += 2;
      }
      v6 = v24;
    }
    *((_WORD *)v6 + (_DWORD)v22) = 0;
    return Src;
  }
}
