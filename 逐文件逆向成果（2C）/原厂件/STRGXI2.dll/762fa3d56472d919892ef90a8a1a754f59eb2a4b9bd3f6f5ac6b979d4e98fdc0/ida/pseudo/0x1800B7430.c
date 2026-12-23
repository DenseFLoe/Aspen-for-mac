__int64 __fastcall sub_1800B7430(_QWORD *a1, int a2, _QWORD *a3)
{
  int v5; // esi
  int v6; // r15d
  __int64 v8; // rax
  __int64 v9; // rdi
  char *v10; // rbx
  __int128 *v11; // rax
  __int128 *v12; // rdx
  __int64 i; // rcx
  __int128 v14; // xmm0
  __int64 v15; // rcx
  __int64 v16; // rdx
  char *v17; // rdx
  char v18; // cl
  int v19; // edx
  unsigned int v20; // r8d

  v5 = 1;
  v6 = 0;
  if ( a2 != 16 )
  {
    *a3 = 0;
    return 0xFFFFFFFFLL;
  }
  v8 = sub_1801292F0(a1, 16) & 0x3FF;
  if ( qword_18052ECA8 == nullptr )
  {
    *a3 = 0;
    return 0xFFFFFFFFLL;
  }
  v9 = *((_QWORD *)qword_18052ECA8 + v8);
  if ( sub_180024DA0(v9) )
  {
    *a3 = 0;
    return 0xFFFFFFFFLL;
  }
  v10 = (char *)sub_180025470(0x230u);
  if ( v10 == nullptr )
  {
    sub_180025630(4u, off_1804A3E78[0], 542, (const char *)0x12);
LABEL_10:
    *a3 = 0;
    return 0xFFFFFFFFLL;
  }
  if ( sub_180024DA0(v9) )
    goto LABEL_10;
  do
  {
    v11 = (__int128 *)sub_180024DB0(v9);
    if ( *(_QWORD *)((char *)v11 + 270) == *a1 && *(_QWORD *)((char *)v11 + 278) == a1[1] )
    {
      v6 = 1;
      if ( v5 != 0 )
      {
        v12 = (__int128 *)v10;
        if ( (((unsigned __int8)v10 | (unsigned __int8)v11) & 0xF) != 0 )
        {
          memmove(v10, v11, 0x230u);
          v5 = 0;
        }
        else
        {
          for ( i = 4; i != 0; --i )
          {
            v14 = *v11;
            v12 += 8;
            v11 += 8;
            *(v12 - 8) = v14;
            *(v12 - 7) = *(v11 - 7);
            *(v12 - 6) = *(v11 - 6);
            *(v12 - 5) = *(v11 - 5);
            *(v12 - 4) = *(v11 - 4);
            *(v12 - 3) = *(v11 - 3);
            *(v12 - 2) = *(v11 - 2);
            *(v12 - 1) = *(v11 - 1);
          }
          v5 = 0;
          *v12 = *v11;
          v12[1] = v11[1];
          v12[2] = v11[2];
        }
      }
      else
      {
        if ( (*((_BYTE *)v11 + 411) & 1) != 0 )
        {
          if ( (v15 = *(_QWORD *)((char *)v11 + 399), v16 = *(_QWORD *)(v10 + 399), v15 > v16)
            || v15 == v16 && *(_DWORD *)((char *)v11 + 407) > *(_DWORD *)(v10 + 407)
            || *(_DWORD *)(v10 + 411) == 2 )
          {
            v17 = (char *)v11 + 415;
            do
            {
              v18 = *v17++;
              v17[v10 - ((char *)v11 + 415) + 414] = v18;
            }
            while ( v18 != 0 );
            *(_QWORD *)(v10 + 399) = *(_QWORD *)((char *)v11 + 399);
            *(_DWORD *)(v10 + 407) = *(_DWORD *)((char *)v11 + 407);
          }
        }
        if ( (*((_BYTE *)v11 + 411) & 2) != 0 )
        {
          v19 = *((_DWORD *)v11 + 137);
          v20 = *((_DWORD *)v10 + 137);
          if ( v20 < -1 - v19 )
            *((_DWORD *)v10 + 137) = v20 + v19;
          else
            *((_DWORD *)v10 + 137) = -1;
        }
        *(_DWORD *)(v10 + 411) |= *(_DWORD *)((char *)v11 + 411);
      }
    }
    v9 = sub_180024DF0(v9);
  }
  while ( !sub_180024DA0(v9) );
  if ( v6 == 0 )
    goto LABEL_10;
  *a3 = v10;
  return 0;
}
