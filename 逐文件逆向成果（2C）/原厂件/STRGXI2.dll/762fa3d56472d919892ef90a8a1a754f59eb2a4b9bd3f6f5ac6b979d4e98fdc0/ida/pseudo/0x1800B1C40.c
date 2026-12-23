__int64 __fastcall sub_1800B1C40(
        __int64 a1,
        _DWORD *a2,
        char *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  void *v18; // rsi
  _DWORD *v19; // rax
  _DWORD *v20; // rdi
  unsigned int v22; // ebp
  int v23; // eax
  void *Block; // [rsp+40h] [rbp-138h] BYREF
  int v25; // [rsp+48h] [rbp-130h] BYREF
  __int64 v26; // [rsp+50h] [rbp-128h]
  char v27[40]; // [rsp+60h] [rbp-118h] BYREF
  int v28; // [rsp+88h] [rbp-F0h]
  _QWORD v29[2]; // [rsp+120h] [rbp-58h] BYREF
  __int16 v30; // [rsp+130h] [rbp-48h]

  v18 = nullptr;
  v26 = a14;
  v25 = 17;
  Block = nullptr;
  sub_180025630(2u, off_1804A3B90[0], 1706, aEntered_43);
  if ( a2 == nullptr || a1 == 0 || a3 == nullptr || a12 == 0 )
    return 2501;
  v29[0] = 0;
  v29[1] = 0;
  v30 = 0;
  if ( (unsigned int)sub_18009B060(a3, v29, &v25) != 0 )
  {
    sub_180025630(4u, off_1804A3B90[0], 1721, (const char *)0xBB);
    return 2501;
  }
  v19 = sub_180025470(0x6D28u);
  v20 = v19;
  if ( v19 == nullptr )
  {
    sub_180025630(4u, off_1804A3B90[0], 1730, (const char *)0x12);
    return 2505;
  }
  memset(v19, 0, 0x6D28u);
  *v20 = 27944;
  v22 = sub_180124460(a2, v20);
  if ( v22 != 0 )
    goto LABEL_12;
  v20[30] = a6;
  v20[31] = a7;
  v20[32] = a8;
  *((_QWORD *)v20 + 3429) = a9;
  v20[6870] = a10;
  v18 = sub_180025470(0x70u);
  if ( v18 == nullptr )
  {
    sub_180025630(v22 + 4, off_1804A3B90[0], 1758, (const char *)(v22 + 18));
    v22 = 2505;
LABEL_12:
    free(v20);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    if ( v18 != nullptr )
      free(v18);
    return v22;
  }
  if ( a2[1177] == 1 )
  {
    v22 = sub_1800AFE50((__int64)a2, &Block, (__int64)v29, v25);
    if ( v22 != 0 && Block == nullptr )
      goto LABEL_12;
  }
  sub_1800B25D0(v18);
  sub_18002F740(v18, v29, 18);
  sub_1800B2660(v26, v18);
  *((_QWORD *)v18 + 5) = v20;
  *((_DWORD *)v18 + 13) = a5;
  *((_DWORD *)v18 + 12) = a4;
  *((_QWORD *)v18 + 7) = 0;
  *((_QWORD *)v18 + 8) = Block;
  *((_QWORD *)v18 + 9) = a11;
  sub_1800B45F0(a13, v18);
  if ( a2[1177] == 1 )
  {
    if ( a2[34] == 0 )
      sub_18004F090(a2[1191], 0, 1, a2[1190], 0);
    v23 = sub_180120A50((unsigned int)a2[1191], 0, (unsigned int)a2[1190], Block, 8, v27, 0);
    if ( v23 != 0 )
    {
      if ( v23 == 3514 )
      {
        *((_DWORD *)Block + 21) = 1;
      }
      else
      {
        *((_DWORD *)Block + 21) = 0;
        sub_180025630(4u, off_1804A3B90[0], 1881, (const char *)0x88);
      }
    }
    else
    {
      *((_DWORD *)Block + 21) = v28;
    }
  }
  if ( a2[34] == 0 )
    sub_18004F090(a2[1191], 0, 6, a2[1190], 0);
  *((_QWORD *)v18 + 13) = 0;
  return sub_1800B1FF0(a1, v18, a12, 1);
}
