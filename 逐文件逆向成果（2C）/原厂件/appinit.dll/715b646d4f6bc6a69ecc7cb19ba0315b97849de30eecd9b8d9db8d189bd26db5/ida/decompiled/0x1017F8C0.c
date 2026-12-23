int __cdecl sub_1017F8C0(
        int a1,
        int a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        void *a9,
        int a10)
{
  unsigned int v11; // ebx
  unsigned __int64 v12; // kr00_8
  size_t v14; // edi
  char *v15; // eax
  char *v16; // ebp
  void *v17; // eax
  void *v18; // eax
  int v19; // [esp+10h] [ebp-20h]
  int v20; // [esp+10h] [ebp-20h]
  int v21; // [esp+14h] [ebp-1Ch]
  char *v22; // [esp+1Ch] [ebp-14h]
  size_t v23; // [esp+24h] [ebp-Ch]
  unsigned __int64 v24; // 0:edx.4,4:ecx.4
  unsigned __int64 v25; // 0:ecx.4,4:edx.4
  unsigned __int64 v26; // 0:edi.4,4:ebx.4

  v21 = 0;
  if ( a6 == 0
    || a7 == 0
    || a5 < 2
    || (HIDWORD(a5) & (((_DWORD)a5 != 0) + HIDWORD(a5) - 1) | (unsigned int)a5 & ((_DWORD)a5 - 1)) != 0 )
  {
    return 0;
  }
  if ( a7 > 0x3FFFFFFF / a6 )
  {
    sub_100F7360(6, 181, 172, (int)"crypto\\evp\\pbe_scrypt.c", 174);
    return 0;
  }
  if ( is_mul_ok(0x10u, a6) && (unsigned int)(16 * a6) <= 0x3F )
  {
    HIDWORD(v24) = 0;
    if ( (unsigned int)(16 * a6) >= 0x20 )
      HIDWORD(v24) = 1 << (16 * a6);
    LODWORD(v24) = HIDWORD(v24) ^ (1 << (16 * a6));
    if ( (unsigned int)(16 * a6) >= 0x40 )
      HIDWORD(v24) ^= 1 << (16 * a6);
    if ( a5 >= v24 )
    {
      sub_100F7360(6, 181, 172, (int)"crypto\\evp\\pbe_scrypt.c", 185);
      return 0;
    }
  }
  v11 = ((_DWORD)a6 * (_DWORD)a7) << 7;
  if ( !is_mul_ok(0x80u, a6 * a7) || v11 > 0x7FFFFFFF )
  {
    sub_100F7360(6, 181, 172, (int)"crypto\\evp\\pbe_scrypt.c", 203);
    return 0;
  }
  v12 = a5 + 2;
  if ( a5 + 2 > 0x1FFFFFFFFFFFFFFLL / a6 )
  {
    sub_100F7360(6, 181, 172, (int)"crypto\\evp\\pbe_scrypt.c", 213);
    return 0;
  }
  v19 = ((_DWORD)v12 * (_DWORD)a6) << 7;
  if ( v11 > -1LL - ((v12 * a6) << 7) )
  {
    sub_100F7360(6, 181, 172, (int)"crypto\\evp\\pbe_scrypt.c", 220);
    return 0;
  }
  v25 = a8;
  if ( a8 != 0 )
  {
    if ( HIDWORD(a8) == 0 )
      goto LABEL_26;
    LODWORD(v25) = -1;
  }
  else
  {
    LODWORD(v25) = 0x2000000;
  }
  HIDWORD(v25) = 0;
LABEL_26:
  if ( ((v12 * a6) << 7) + v11 > v25 )
  {
    sub_100F7360(6, 181, 172, (int)"crypto\\evp\\pbe_scrypt.c", 232);
    return 0;
  }
  if ( a9 == nullptr )
    return 1;
  v14 = v11 + v19;
  v23 = v11 + v19;
  v15 = (char *)sub_100F45E0(v11 + v19);
  v16 = v15;
  if ( v15 == nullptr )
  {
    sub_100F7360(6, 181, 65, (int)"crypto\\evp\\pbe_scrypt.c", 242);
    return 0;
  }
  v22 = &v15[v11];
  v20 = (int)&v15[128 * (_DWORD)a6 + v11];
  v17 = sub_100F57C0();
  if ( sub_1018D0E0(a1, a2, a3, a4, 1, (int)v17, v11, v16) == 0 )
    goto LABEL_37;
  v26 = 0;
  do
    sub_10180030(
      &v16[128 * (_DWORD)a6 * (_DWORD)v26++],
      a6,
      HIDWORD(a6),
      a5,
      HIDWORD(a5),
      v22,
      v20,
      v20 + ((_DWORD)a6 << 7));
  while ( v26 < a7 );
  v14 = v23;
  v18 = sub_100F57C0();
  if ( sub_1018D0E0(a1, a2, (int)v16, ((_DWORD)a6 * (_DWORD)a7) << 7, 1, (int)v18, a10, a9) != 0 )
    v21 = 1;
  else
LABEL_37:
    sub_100F7360(6, 181, 181, (int)"crypto\\evp\\pbe_scrypt.c", 261);
  sub_100F46D0(v16, v14);
  return v21;
}
