void sub_1027FEF0()
{
  unsigned __int8 (__stdcall *v0)(int, wchar_t *, int *); // esi
  int v1; // eax
  int v2; // eax
  int v3; // ebx
  wchar_t *v4; // edi
  int v5; // eax
  int v6; // ebx
  int *v7; // esi
  int v8; // eax
  wchar_t *v9; // esi
  BOOL v10; // eax
  int v11; // ecx
  int v12; // edx
  void **v13; // esi
  int v14; // [esp+0h] [ebp-408h] BYREF
  wchar_t Source[512]; // [esp+4h] [ebp-404h] BYREF

  if ( dword_104DACE4 != 0 && !sub_1026E130(0x80000) )
    return;
  dword_104DACE8 = 0;
  dword_104DACEC = 0;
  dword_104DACF0 = 0;
  dword_104DACF4 = 0;
  sub_1027FCC0();
  memset(&word_10548020, 0, 0x4100u);
  memset(&word_1053F500, 0, 0x4180u);
  memset(word_104DAD00, 0, 0x1414u);
  memset(word_104DC118, 0, 0x1414u);
  v14 = 512;
  if ( dword_104DACE8 < 32 )
  {
    v0 = (unsigned __int8 (__stdcall *)(int, wchar_t *, int *))sub_10274560();
    if ( v0 != nullptr )
    {
      memset(Source, 0, sizeof(Source));
      if ( v0(8, Source, &v14) != 0
        && sub_10263940(Source)
        && sub_102614F0(Source) == 0
        && sub_1027ACC0(&word_10548020 + 260 * dword_104DACE8, 0x100u, Source) )
      {
        v1 = 130 * dword_104DACE8++;
        dword_10548224[v1] = 9;
      }
    }
  }
  sub_10280560();
  sub_10280260();
  sub_102803E0();
  v2 = dword_104DACE8;
  dword_104DACEC = 0;
  if ( dword_104DACE8 > 32 )
    v2 = 32;
  v3 = 0;
  dword_104DACE8 = v2;
  v14 = 0;
  if ( v2 <= 0 )
    goto LABEL_31;
  v4 = &word_10548020;
  do
  {
    sub_10263C20(v4);
    v5 = dword_104DACEC;
    if ( dword_104DACEC != 0 )
    {
      v6 = 0;
      if ( dword_104DACEC <= 0 )
      {
LABEL_21:
        v3 = v14;
        goto LABEL_22;
      }
      v7 = dword_1053F704;
      while ( sub_1027A510((wchar_t *)v7 - 258, v4) )
      {
        ++*v7;
        v8 = *((_DWORD *)v4 + 129);
        if ( v7[1] < v8 )
          v7[1] = v8;
        v5 = dword_104DACEC;
        ++v6;
        v7 += 131;
        if ( v6 >= dword_104DACEC )
          goto LABEL_21;
      }
      v10 = sub_1027ACC0(&word_1053F500 + 262 * dword_104DACEC, 0x100u, v4);
      v3 = v14;
      if ( v10 )
      {
LABEL_28:
        v11 = *((_DWORD *)v4 + 129);
        v12 = 131 * dword_104DACEC;
        v5 = ++dword_104DACEC;
        dword_1053F704[v12] = 1;
        dword_1053F708[v12] = v11;
        goto LABEL_22;
      }
    }
    else if ( sub_1027ACC0(&word_1053F500, 0x100u, v4) )
    {
      goto LABEL_28;
    }
    v5 = dword_104DACEC;
LABEL_22:
    ++v3;
    v4 += 260;
    v14 = v3;
  }
  while ( v3 < dword_104DACE8 );
  if ( v5 != 0 )
  {
    v9 = sub_1027F800();
    if ( !sub_1027A7F0(v9) && sub_1027ACC0(&word_104DAAD8 + 258 * (unsigned __int16)word_104DACE0, 0x100u, v9) )
    {
      ++word_104DACE0;
      dword_104DACE4 = 1;
      goto LABEL_32;
    }
  }
LABEL_31:
  if ( dword_104DACE4 != 0 )
LABEL_32:
    sub_1027A990(&word_104DAAD8);
  dword_104DACE4 = 1;
  if ( dword_104DACDC == 0 )
  {
    v13 = (void **)&dword_104DAA4C;
    do
    {
      if ( *(v13 - 1) != nullptr )
        sub_1027BC80(*(v13 - 1));
      if ( *v13 != nullptr )
        sub_1027BC80(*v13);
      v13 += 4;
    }
    while ( (int)v13 < (int)&unk_104DAADC );
    dword_104DACDC = 1;
  }
}
