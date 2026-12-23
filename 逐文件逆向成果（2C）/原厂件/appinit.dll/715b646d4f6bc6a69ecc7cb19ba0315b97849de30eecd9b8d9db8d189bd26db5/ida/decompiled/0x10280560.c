int sub_10280560()
{
  _DWORD *v0; // eax
  char *v1; // ecx
  int i; // edx
  int result; // eax
  int v4; // edi
  int v5; // eax
  int v6; // ebx
  int v7; // edx
  int v8; // ecx
  _DWORD *v9; // esi
  void **v10; // ebx
  bool v11; // zf
  unsigned __int16 v12; // si
  int v13; // edx
  int v14; // ecx
  int v15; // esi
  int v16; // eax
  wchar_t **v17; // ebx
  int v18; // ecx
  int v19; // edx
  int v20; // [esp+0h] [ebp-220h]
  int v21; // [esp+4h] [ebp-21Ch]
  int v22; // [esp+4h] [ebp-21Ch]
  _DWORD v23[4]; // [esp+8h] [ebp-218h] BYREF
  wchar_t Source[258]; // [esp+18h] [ebp-208h] BYREF

  v0 = v23;
  v1 = (char *)&unk_10543680;
  for ( i = 4; i != 0; --i )
  {
    *v0++ = v1;
    v1 += 520;
  }
  memset(Source, 0, 0x202u);
  LOWORD(result) = 0;
  v20 = 0;
  while ( 1 )
  {
    v4 = 4 * (unsigned __int16)result;
    v5 = dword_104DAA4C[v4];
    if ( v5 != 0 )
    {
      if ( dword_104DAA54[v4] != 0 )
      {
        v9 = &unk_10543884;
        v22 = 4;
        v10 = (void **)v23;
        do
        {
          memset(*v10++, 0, 0x101u);
          *v9 = dword_104DAA50[v4];
          v11 = v22-- == 1;
          v9 += 130;
        }
        while ( !v11 );
        v6 = (unsigned __int16)sub_1028F270(dword_104DAA48[v4], dword_104DAA4C[v4], v23, 257, 4, 3);
      }
      else
      {
        v6 = sub_1028F750(dword_104DAA48[v4], v5, Source, 257, 3);
      }
      v21 = v6;
    }
    else
    {
      v6 = 1;
      v12 = 0;
      v21 = 1;
      while ( v12 < 9u )
      {
        v6 = sub_1028F640(dword_104DAA48[v4], v12, Source, 257, 3);
        v21 = v6;
        if ( v6 == 0 )
          goto LABEL_36;
        if ( sub_10263940(Source) && sub_102614F0(Source) == 0 )
        {
          result = sub_1027ACC0(&word_10548020 + 260 * dword_104DACE8, 0x100u, Source);
          v13 = dword_104DACE8;
          if ( result == 1 )
          {
            result = dword_104DAA50[v4];
            v14 = 130 * dword_104DACE8;
            v13 = ++dword_104DACE8;
            dword_10548224[v14] = result;
          }
          if ( v13 >= 32 )
            return result;
        }
        ++v12;
      }
    }
    if ( v6 == 0 )
      goto LABEL_36;
    if ( dword_104DAA54[v4] != 0 )
      break;
    if ( sub_10263940(Source) && sub_102614F0(Source) == 0 )
    {
      result = sub_1027ACC0(&word_10548020 + 260 * dword_104DACE8, 0x100u, Source);
      v7 = dword_104DACE8;
      if ( result == 1 )
      {
        result = dword_104DAA50[v4];
        v8 = 130 * dword_104DACE8;
        v7 = ++dword_104DACE8;
        dword_10548224[v8] = result;
      }
      if ( v7 >= 32 )
        return result;
    }
LABEL_36:
    result = v20 + 1;
    v20 = result;
    if ( (unsigned __int16)result >= 9u )
      return result;
  }
  v15 = 0;
  if ( v6 <= 0 )
    goto LABEL_36;
  v16 = 0;
  while ( 1 )
  {
    v17 = (wchar_t **)&v23[v16];
    if ( sub_10263940(*v17) && sub_102614F0(*v17) == 0 )
    {
      v11 = sub_1027ACC0(&word_10548020 + 260 * dword_104DACE8, 0x100u, *v17);
      result = dword_104DACE8;
      if ( v11 )
      {
        v18 = dword_104DAA50[v4];
        v19 = 130 * dword_104DACE8;
        result = ++dword_104DACE8;
        dword_10548224[v19] = v18;
      }
      if ( result >= 32 )
        return result;
    }
    v16 = (unsigned __int16)++v15;
    if ( (unsigned __int16)v15 >= v21 )
      goto LABEL_36;
  }
}
