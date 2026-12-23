__int64 __fastcall sub_180099990(__int64 a1, __int64 a2, int a3, char *a4)
{
  void *v8; // rdi
  unsigned int v9; // ebx
  void *v10; // rsi
  int v11; // eax
  unsigned int v12; // eax
  unsigned int v14[14]; // [rsp+50h] [rbp-38h] BYREF
  int v15; // [rsp+90h] [rbp+8h] BYREF

  v14[0] = 0;
  v8 = nullptr;
  v15 = 0;
  if ( a1 != 0 && a2 != 0 && a4 != nullptr )
  {
    v9 = sub_18007FB90(*(unsigned int *)(a1 + 8), 3, (__int64)v14, (__int64)&v15);
    if ( v9 != 0 )
      return v9;
    v10 = sub_180025470(v14[0] + 2);
    if ( v10 == nullptr )
      return 3509;
    v11 = v15;
    if ( v15 > 0 )
    {
      v8 = sub_180025470((unsigned int)(v15 + 2));
      if ( v8 == nullptr )
      {
        v9 = 3509;
LABEL_15:
        free(v10);
        if ( v8 != nullptr )
          free(v8);
        return v9;
      }
      v11 = v15;
    }
    v9 = sub_1800997C0(*(_DWORD *)(a1 + 8), a4, (char *)v10, v14[0], (char *)v8, v11);
    if ( v9 == 0 )
    {
      v12 = 2;
      if ( a3 == 1 )
        v12 = 0;
      v9 = sub_18004FBD0(a1, (__int64)v10, v14[0], (__int64)v8, v15, a2, v12, nullptr, 1);
    }
    goto LABEL_15;
  }
  return 3501;
}
