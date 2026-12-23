__int64 __fastcall sub_1801F49C0(unsigned int *a1, char *a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // rbx
  void *v6; // rdi
  _BYTE *v7; // r13
  int v8; // r12d
  void *v9; // rbp
  unsigned int v10; // ebx
  void *v11; // rsi
  __int64 v12; // r15
  char *v14; // rdx
  BOOL v15; // ecx
  BOOL v16; // r15d
  BOOL v17; // eax
  void *v18; // rax
  __int64 v19; // rax
  BOOL v20; // [rsp+40h] [rbp-41D8h] BYREF
  int v21; // [rsp+44h] [rbp-41D4h] BYREF
  int v22; // [rsp+48h] [rbp-41D0h] BYREF
  char *v23; // [rsp+50h] [rbp-41C8h]
  int v24; // [rsp+58h] [rbp-41C0h] BYREF
  int v25; // [rsp+5Ch] [rbp-41BCh] BYREF
  _DWORD *v26; // [rsp+60h] [rbp-41B8h]
  void *v27; // [rsp+68h] [rbp-41B0h]
  __int64 v28; // [rsp+70h] [rbp-41A8h]
  _BYTE v29[15664]; // [rsp+80h] [rbp-4198h] BYREF
  _BYTE v30[1040]; // [rsp+3DB0h] [rbp-468h] BYREF

  v4 = 0;
  v26 = a4;
  v28 = a3;
  v23 = a2;
  v6 = nullptr;
  v27 = nullptr;
  LODWORD(v7) = 0;
  v8 = 0;
  v9 = sub_18019E280(0x3D28u);
  if ( v9 != nullptr )
  {
    v11 = sub_18019E280(0x3D28u);
    if ( v11 != nullptr )
    {
      v6 = sub_18019E280(0x3D28u);
      if ( v6 != nullptr )
      {
        v12 = sub_1801EC620(*a1);
        if ( v12 == 0 )
        {
          free(v9);
          free(v11);
          free(v6);
          return 821;
        }
        v14 = v23;
        *v26 = 802;
        if ( (unsigned int)sub_18019C650(a1, v14, (__int64)v30, 1040) != 0 )
        {
          sub_1801EBB00(v12, (__int64)&off_1804DED60, 805, 2, 0);
          free(v9);
          free(v11);
          free(v6);
          return 805;
        }
        v20 = false;
        if ( (unsigned int)sub_1801ECBA0((int *)a1, &v20) == 0 )
        {
          v15 = v20;
          v16 = (v20 & 2) != 0;
          v17 = (v20 & 8) != 0;
          v20 = (v20 & 4) != 0;
          LODWORD(v23) = v17;
          if ( v15 )
          {
            sub_1801F9870(a1, v9, v30, &v25);
            v18 = v9;
            if ( v25 == 802 )
              v18 = nullptr;
            v27 = v18;
          }
          if ( v16 )
          {
            sub_1802033D0(a1, v29, v30, &v24);
            v7 = v29;
            if ( v24 == 802 )
              LODWORD(v7) = 0;
          }
          if ( v20 )
          {
            sub_180202840(a1, v11, v30, &v22);
            v8 = (int)v11;
            if ( v22 == 802 )
              v8 = 0;
          }
          if ( (_DWORD)v23 == 1 )
          {
            sub_180202F50(a1, v6, v30, &v21);
            v19 = (__int64)v6;
            if ( v21 != 897 )
              v19 = 0;
            v4 = v19;
          }
        }
        v10 = sub_1801F4C90((_DWORD)a1, (_DWORD)v27, (_DWORD)v7, v8, v4, v28, (__int64)v26);
      }
      else
      {
        v10 = 818;
      }
    }
    else
    {
      v10 = 818;
    }
    free(v9);
    if ( v11 != nullptr )
      free(v11);
    if ( v6 != nullptr )
      free(v6);
  }
  else
  {
    return 818;
  }
  return v10;
}
