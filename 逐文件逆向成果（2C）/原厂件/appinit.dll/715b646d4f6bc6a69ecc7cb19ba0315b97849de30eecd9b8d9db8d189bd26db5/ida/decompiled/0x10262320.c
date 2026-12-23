int __stdcall sub_10262320(unsigned int a1, wchar_t *a2, rsize_t *a3)
{
  int (*v3)(void); // edi
  int (__stdcall *v4)(int, void *, unsigned int, unsigned int *); // esi
  int v5; // edi
  void *v6; // eax
  void *v7; // ebx
  int v8; // esi
  unsigned int v9; // edi
  rsize_t *v10; // edi
  rsize_t v11; // esi
  unsigned int v13; // [esp+Ch] [ebp-224h] BYREF
  unsigned int v14; // [esp+10h] [ebp-220h]
  wchar_t *Destination; // [esp+18h] [ebp-218h]
  rsize_t *v16; // [esp+1Ch] [ebp-214h]
  unsigned int v17; // [esp+20h] [ebp-210h]
  int v18; // [esp+24h] [ebp-20Ch]
  unsigned int v19; // [esp+28h] [ebp-208h] BYREF
  wchar_t Source[256]; // [esp+2Ch] [ebp-204h] BYREF

  Destination = a2;
  v16 = a3;
  v19 = 0;
  memset(Source, 0, 0x1FEu);
  v3 = (int (*)(void))sub_10272190();
  if ( v3 == nullptr )
    return 0;
  v4 = (int (__stdcall *)(int, void *, unsigned int, unsigned int *))sub_10271180();
  if ( v4 == nullptr )
    return 0;
  dword_104D39E0 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_10273550();
  if ( dword_104D39E0 == nullptr )
    return 0;
  dword_104D39DC = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_10272A90();
  if ( dword_104D39DC == nullptr )
    return 0;
  v5 = v3();
  v18 = v5;
  if ( v4(v5, nullptr, 0, &v19) == 0 )
    return 0;
  v17 = v19 >> 2;
  v6 = malloc(v19 + 4);
  v7 = v6;
  if ( v6 == nullptr )
    return 0;
  memset(v6, 0, v19 + 4);
  if ( v4(v5, v7, v19, &v19) == 0 || (v8 = 0, v17 == 0) )
  {
LABEL_17:
    free(v7);
    return 0;
  }
  while ( 1 )
  {
    dword_104D39E0(v5, *((_DWORD *)v7 + v8), &v13, 12);
    v9 = v14;
    if ( a1 >= v13 && a1 <= v14 + v13 )
    {
      memset(Source, 0, 0x1FEu);
      if ( dword_104D39DC(v18, *((_DWORD *)v7 + v8), Source, 255) != 0 )
        break;
    }
    if ( ++v8 >= v9 )
      goto LABEL_17;
    v5 = v18;
  }
  v10 = v16;
  v11 = *v16;
  if ( sub_1027AFE0(Source) >= v11 )
  {
    *v10 = sub_1027AFE0(Source) + 1;
    free(v7);
    return -1;
  }
  else
  {
    sub_1027ACC0(Destination, v11, Source);
    *v10 = sub_1027AFE0(Source) + 1;
    free(v7);
    return 1;
  }
}
