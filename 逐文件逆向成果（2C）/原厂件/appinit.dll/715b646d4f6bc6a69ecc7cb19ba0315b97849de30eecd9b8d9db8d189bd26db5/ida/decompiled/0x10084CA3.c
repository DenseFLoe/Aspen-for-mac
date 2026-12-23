int __cdecl sub_10084CA3(unsigned __int8 *Buf2, int a2, _DWORD *a3)
{
  int v3; // ebp
  unsigned int v5; // eax
  int v6; // ebx
  char *v7; // esi
  int v8; // edi
  int v9; // eax
  int v10; // eax
  int v11; // ecx
  int v12; // ecx
  unsigned int v13; // edx
  int v14; // [esp+8h] [ebp-4h]

  v3 = 0;
  v14 = 1;
  if ( a2 != 16 )
  {
    *a3 = 0;
    return -1;
  }
  v5 = sub_10017B67(Buf2, 0x10u, 0) & 0x3FF;
  if ( dword_105234E0 == 0 || (v6 = *(_DWORD *)(dword_105234E0 + 4 * v5), sub_100224D0(v6)) )
  {
    *a3 = 0;
    return -1;
  }
  v7 = (char *)sub_10014645(0x22Cu);
  if ( v7 == nullptr )
  {
    sub_100149D8(4, off_10408BC4[0], 544, (const char *)0x12);
    *a3 = 0;
    return -1;
  }
  if ( sub_100224D0(v6) )
    goto LABEL_28;
  do
  {
    v8 = sub_10022532(v6);
    if ( memcmp((const void *)(v8 + 270), Buf2, 0x10u) == 0 )
    {
      v3 = 1;
      if ( v14 != 0 )
      {
        memmove(v7, (const void *)v8, 0x22Cu);
        v14 = 0;
        v9 = sub_100225FE(v6);
        goto LABEL_25;
      }
      if ( (*(_BYTE *)(v8 + 407) & 1) != 0 )
      {
        if ( (v10 = *(_DWORD *)(v8 + 399), v11 = *(_DWORD *)(v7 + 399), v10 > v11)
          || v10 == v11 && *(_DWORD *)(v8 + 403) > *(_DWORD *)(v7 + 403)
          || *(_DWORD *)(v7 + 407) == 2 )
        {
          strcpy(v7 + 411, (const char *)(v8 + 411));
          *(_DWORD *)(v7 + 399) = *(_DWORD *)(v8 + 399);
          *(_DWORD *)(v7 + 403) = *(_DWORD *)(v8 + 403);
        }
      }
      if ( (*(_BYTE *)(v8 + 407) & 2) != 0 )
      {
        v12 = *(_DWORD *)(v8 + 544);
        v13 = *((_DWORD *)v7 + 136);
        if ( v13 < -1 - v12 )
          *((_DWORD *)v7 + 136) = v13 + v12;
        else
          *((_DWORD *)v7 + 136) = -1;
      }
      *(_DWORD *)(v7 + 407) |= *(_DWORD *)(v8 + 407);
    }
    v9 = sub_100225FE(v6);
LABEL_25:
    v6 = v9;
  }
  while ( !sub_100224D0(v9) );
  if ( v3 != 0 )
  {
    *a3 = v7;
    return 0;
  }
LABEL_28:
  *a3 = 0;
  return -1;
}
