__int64 __fastcall sub_1801FDD10(
        unsigned int a1,
        _BYTE *a2,
        void *a3,
        int a4,
        void **a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  __int64 v8; // r14
  int v12; // ebx
  __int64 v13; // rax
  _BYTE *v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // rax
  int v18; // [rsp+50h] [rbp-2928h] BYREF
  __int64 v19; // [rsp+58h] [rbp-2920h]
  _DWORD v20[4]; // [rsp+60h] [rbp-2918h] BYREF
  char v21[5216]; // [rsp+70h] [rbp-2908h] BYREF
  _BYTE v22[5200]; // [rsp+14D0h] [rbp-14A8h] BYREF

  v19 = a6;
  v8 = a4;
  v18 = 0;
  v20[0] = 0;
  v12 = 0;
  if ( a2 == nullptr || a5 == nullptr )
    return 30;
  *a5 = nullptr;
  memset(v21, 0, 0x1451u);
  memset(v22, 0, sizeof(v22));
  v13 = -1;
  do
    ++v13;
  while ( a2[v13] != 0 );
  if ( (unsigned int)v13 <= 0x1450 )
  {
    if ( *a2 != 0 )
    {
      v15 = a2;
      do
      {
        if ( *v15 == (_BYTE)word_1804E4984 )
          break;
        ++v15;
        ++v12;
      }
      while ( *v15 != 0 );
    }
    a2[v12] = 0;
    if ( (unsigned int)sub_180108680(a2, v21, 5200) != 0 )
    {
      return 79;
    }
    else
    {
      sub_1801ABE30(v21);
      if ( a3 != nullptr )
        sub_18019E450(a3, v21, v8);
      if ( (unsigned int)sub_18021F1F0(v21, &v18, v20) != 0 )
      {
        return 16;
      }
      else if ( v18 != 0 )
      {
        sub_1801ACA30(v21, 35);
        v16 = sub_180220650(v21, v22, 5199, a8);
        if ( v16 != 0 )
        {
          v17 = sub_18021CA90(a1);
          sub_1801EBB00(v17, (__int64)&off_1804E84B0, v16, 2);
          free(nullptr);
          if ( *a5 != nullptr )
            free(*a5);
          return v16;
        }
        else
        {
          return sub_1801FEDC0(a1, (unsigned int)v22, 1, (_DWORD)a3, v8, (__int64)a5, v19, 0, a7, a8);
        }
      }
      else if ( (unsigned int)sub_1801FEDC0(a1, (unsigned int)v21, 0, (_DWORD)a3, v8, (__int64)a5, v19, 0, a7, a8) != 0 )
      {
        sub_1801ABE30(a2);
        return sub_1801FEDC0(a1, (_DWORD)a2, 0, (_DWORD)a3, v8, (__int64)a5, v19, 1, a7, a8);
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    sub_1801EEFB0(6);
    return 6;
  }
}
