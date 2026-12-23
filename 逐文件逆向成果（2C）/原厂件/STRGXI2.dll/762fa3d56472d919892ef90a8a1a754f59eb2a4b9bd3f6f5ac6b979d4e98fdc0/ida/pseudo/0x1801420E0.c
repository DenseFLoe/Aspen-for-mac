__int64 __fastcall sub_1801420E0(
        unsigned int a1,
        _BYTE *a2,
        __int64 a3,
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
  __int64 v16; // rdx
  unsigned int v17; // ebx
  int v18; // eax
  char v19; // [rsp+20h] [rbp-2958h]
  int v20; // [rsp+50h] [rbp-2928h] BYREF
  __int64 v21; // [rsp+58h] [rbp-2920h]
  _DWORD v22[4]; // [rsp+60h] [rbp-2918h] BYREF
  _BYTE v23[5216]; // [rsp+70h] [rbp-2908h] BYREF
  _BYTE v24[5200]; // [rsp+14D0h] [rbp-14A8h] BYREF

  v21 = a6;
  v8 = a4;
  v20 = 0;
  v22[0] = 0;
  v12 = 0;
  if ( a2 == nullptr || a5 == nullptr )
    return 30;
  *a5 = nullptr;
  memset(v23, 0, 0x1451u);
  memset(v24, 0, sizeof(v24));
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
        if ( *v15 == (_BYTE)word_1804B325C )
          break;
        ++v15;
        ++v12;
      }
      while ( *v15 != 0 );
    }
    a2[v12] = 0;
    if ( (unsigned int)sub_1801552A0(a2, v23, 5200) != 0 )
    {
      return 79;
    }
    else
    {
      sub_18014B400(v23);
      if ( a3 != 0 )
        sub_180154A30(a3, v23, v8);
      if ( (unsigned int)sub_180163C90(v23, &v20, v22) != 0 )
      {
        return 16;
      }
      else if ( v20 != 0 )
      {
        LOBYTE(v16) = 35;
        sub_18014C000(v23, v16);
        v17 = sub_1801720E0(v23, v24, 5199, a8);
        if ( v17 != 0 )
        {
          v18 = sub_18013E400(a1);
          sub_180145D00(v18, (int)&off_1804B3C20, v17, 2, v19);
          free(nullptr);
          if ( *a5 != nullptr )
            free(*a5);
          return v17;
        }
        else
        {
          return sub_180143190(a1, (unsigned int)v24, 1, a3, v8, (__int64)a5, v21, 0, a7, a8);
        }
      }
      else if ( (unsigned int)sub_180143190(a1, (unsigned int)v23, 0, a3, v8, (__int64)a5, v21, 0, a7, a8) != 0 )
      {
        sub_18014B400(a2);
        return sub_180143190(a1, (_DWORD)a2, 0, a3, v8, (__int64)a5, v21, 1, a7, a8);
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    sub_180171880(6);
    return 6;
  }
}
