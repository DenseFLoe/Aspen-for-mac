__int64 __fastcall sub_1800BE130(
        unsigned int a1,
        char *a2,
        const char *a3,
        const char *a4,
        char *a5,
        _BYTE *a6,
        unsigned int a7,
        _DWORD *a8)
{
  _DWORD *v8; // r15
  char *v9; // rbx
  int v13; // r14d
  int v14; // eax
  int v15; // r9d
  char *v16; // r8
  int v17; // ecx
  int v18; // edx
  char *v19; // rdx
  int v20; // eax
  int v21; // ecx
  char *v22; // rdx
  int v23; // eax
  int v24; // ecx
  char *v25; // rax
  int v26; // ecx
  int v27; // edx
  __int64 v28; // rbx
  __int64 result; // rax
  __int64 v30; // [rsp+30h] [rbp-188h] BYREF
  unsigned __int8 v31[16]; // [rsp+38h] [rbp-180h] BYREF
  _BYTE v32[40]; // [rsp+48h] [rbp-170h] BYREF
  _BYTE Src[256]; // [rsp+70h] [rbp-148h] BYREF

  v8 = a8;
  v9 = (char *)a4;
  v30 = 0x1E00000010LL;
  if ( a1 == -1 )
    goto LABEL_27;
  v13 = atoi(a4);
  if ( (unsigned int)(v13 - 1) > 0x1D )
    goto LABEL_27;
  v14 = atoi(a3);
  if ( v14 < 0 )
    goto LABEL_27;
  v15 = sub_18005E8E0(a1, v14, (__int64)Src);
  v16 = (char *)(aChallenge_103 - a2);
  do
  {
    v17 = (unsigned __int8)v16[(_QWORD)a2];
    v18 = (unsigned __int8)*a2 - v17;
    if ( v18 != 0 )
      break;
    ++a2;
  }
  while ( v17 != 0 );
  if ( v18 == 0 )
  {
    v19 = (char *)(aChallenge_104 - a3);
    do
    {
      v20 = (unsigned __int8)v19[(_QWORD)a3];
      v21 = *(unsigned __int8 *)a3 - v20;
      if ( v21 != 0 )
        break;
      ++a3;
    }
    while ( v20 != 0 );
    if ( v21 == 0 )
    {
      v22 = (char *)(aChallenge_105 - v9);
      do
      {
        v23 = (unsigned __int8)v22[(_QWORD)v9];
        v24 = (unsigned __int8)*v9 - v23;
        if ( v24 != 0 )
          break;
        ++v9;
      }
      while ( v23 != 0 );
      if ( v24 == 0 )
      {
        v25 = a5;
        do
        {
          v26 = (unsigned __int8)v25[aChallenge_106 - a5];
          v27 = (unsigned __int8)*v25 - v26;
          if ( v27 != 0 )
            break;
          ++v25;
        }
        while ( v26 != 0 );
        if ( v27 == 0 )
          goto LABEL_27;
      }
    }
  }
  if ( v15 == 1 )
    goto LABEL_27;
  v28 = -1;
  do
    ++v28;
  while ( Src[v28] != 0 );
  if ( (unsigned int)sub_180050860(a5, 2 * v13, (__int64)v32, (unsigned int *)&v30 + 1) == 0
    && (sub_18012A9E0(Src, SHIDWORD(v30), (__int64)&v30), (_DWORD)v30 != 0)
    && (unsigned int)sub_1800507D0(v31, (unsigned int)v30, a6, &a7) == 0 )
  {
    result = (unsigned int)v30;
    *v8 = v30;
  }
  else
  {
LABEL_27:
    *v8 = 0;
    result = (unsigned __int16)word_1804A56FC;
    *(_WORD *)a6 = word_1804A56FC;
  }
  return result;
}
