__int64 __fastcall sub_1801FD4F0(int a1, char *a2, char *a3, int *a4, _OWORD *a5)
{
  _OWORD *v5; // rdi
  __int64 v6; // rbx
  unsigned int v11; // ebp
  void *v12; // rbx
  __int64 v14; // rsi
  __int64 v15; // rsi
  _DWORD *v16; // rax
  __int64 i; // rcx
  __int128 v18; // xmm0
  _DWORD *Src; // [rsp+40h] [rbp-2918h] BYREF
  char Source[5216]; // [rsp+50h] [rbp-2908h] BYREF
  char Destination[5216]; // [rsp+14B0h] [rbp-14A8h] BYREF

  v5 = a5;
  v6 = 0;
  Src = nullptr;
  if ( a2 == nullptr || a5 == nullptr || a3 != nullptr && (a4 == nullptr || *a4 <= 0) )
    return 30;
  memset(Source, 0, 0x1452u);
  memset(Destination, 0, 0x1452u);
  if ( (unsigned int)sub_180189AD0(Destination, a2, 0x1450u) == -1 )
  {
    v11 = 30;
LABEL_8:
    v12 = Src;
    goto LABEL_9;
  }
  v11 = sub_1801FDFD0(a1, (unsigned int)Destination, (unsigned int)Source, 5200, (__int64)&Src, 0, 0);
  if ( v11 != 0 )
    goto LABEL_8;
  v14 = 7;
  Src[1188] = 0;
  do
  {
    sub_180220290((char *)Src + v6 + 2472, 17);
    v6 += 17;
    --v14;
  }
  while ( v14 != 0 );
  Src[1310] = 6376;
  if ( a4 != nullptr )
  {
    v15 = -1;
    do
      ++v15;
    while ( Source[v15] != 0 );
    if ( a3 == nullptr )
      goto LABEL_21;
    if ( (int)v15 < *a4 )
    {
      strncpy(a3, Source, (int)v15);
      a3[(int)v15] = 0;
LABEL_21:
      *a4 = v15;
      goto LABEL_22;
    }
    strncpy(a3, Source, *a4 - 1);
    a3[*a4 - 1] = 0;
  }
LABEL_22:
  v12 = Src;
  v16 = Src;
  if ( (((unsigned __int8)a5 | (unsigned __int8)Src) & 0xF) != 0 )
  {
    memmove(a5, Src, 0x18E8u);
  }
  else
  {
    for ( i = 49; i != 0; --i )
    {
      v18 = *(_OWORD *)v16;
      v5 += 8;
      v16 += 32;
      *(v5 - 8) = v18;
      *(v5 - 7) = *((_OWORD *)v16 - 7);
      *(v5 - 6) = *((_OWORD *)v16 - 6);
      *(v5 - 5) = *((_OWORD *)v16 - 5);
      *(v5 - 4) = *((_OWORD *)v16 - 4);
      *(v5 - 3) = *((_OWORD *)v16 - 3);
      *(v5 - 2) = *((_OWORD *)v16 - 2);
      *(v5 - 1) = *((_OWORD *)v16 - 1);
    }
    *v5 = *(_OWORD *)v16;
    v5[1] = *((_OWORD *)v16 + 1);
    v5[2] = *((_OWORD *)v16 + 2);
    v5[3] = *((_OWORD *)v16 + 3);
    v5[4] = *((_OWORD *)v16 + 4);
    v5[5] = *((_OWORD *)v16 + 5);
    *((_QWORD *)v5 + 12) = *((_QWORD *)v16 + 12);
  }
LABEL_9:
  if ( v12 != nullptr )
    free(v12);
  return v11;
}
