__int64 __fastcall sub_1800B8580(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  void *v8; // rdi
  void *v9; // rsi
  unsigned int v10; // r12d
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v14[14]; // [rsp+50h] [rbp-38h] BYREF
  int v15; // [rsp+90h] [rbp+8h] BYREF

  v8 = nullptr;
  v14[0] = 0;
  v9 = nullptr;
  v15 = 0;
  if ( a1 != 0 && a2 != 0 && a4 != 0 )
  {
    v10 = 2;
    v11 = sub_18007FB90(*(unsigned int *)(a1 + 8), 2, (__int64)v14, (__int64)&v15);
    if ( v11 != 0 )
    {
LABEL_14:
      free(v8);
      free(v9);
      return v11;
    }
    v8 = sub_180025470(v14[0] + 2);
    if ( v8 == nullptr )
    {
LABEL_6:
      v11 = 3509;
      goto LABEL_14;
    }
    v12 = v15;
    if ( v15 > 0 )
    {
      v9 = sub_180025470((unsigned int)(v15 + 2));
      if ( v9 == nullptr )
        goto LABEL_6;
      v12 = v15;
    }
    v11 = sub_1800B83A0(*(_DWORD *)(a1 + 8), a4, (__int64)v8, v14[0], (__int64)v9, v12);
    if ( v11 == 0 )
    {
      if ( a3 == 1 )
        v10 = 0;
      v11 = sub_18004FBD0(a1, (__int64)v8, v14[0], (__int64)v9, v15, a2, v10, nullptr, 1);
    }
    goto LABEL_14;
  }
  return 3501;
}
