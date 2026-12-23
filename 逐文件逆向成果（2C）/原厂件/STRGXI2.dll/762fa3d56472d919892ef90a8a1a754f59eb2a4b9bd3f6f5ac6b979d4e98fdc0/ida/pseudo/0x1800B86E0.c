__int64 __fastcall sub_1800B86E0(__int64 a1, __int64 a2, char *a3)
{
  int v3; // edi
  void *v7; // rbp
  void *v8; // rsi
  unsigned int v9; // ebx
  int v10; // eax
  _DWORD v12[14]; // [rsp+50h] [rbp-38h] BYREF
  int v13; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+A8h] [rbp+20h] BYREF

  v3 = 0;
  v7 = nullptr;
  v14 = 0;
  v8 = nullptr;
  v13 = 0;
  v12[0] = 0;
  if ( a1 != 0 && a3 != nullptr )
  {
    v9 = sub_18007FB90(*(unsigned int *)(a1 + 8), 2, (__int64)&v14, (__int64)&v13);
    if ( v9 != 0 )
    {
LABEL_14:
      free(v7);
      free(v8);
      return v9;
    }
    v7 = sub_180025470(v14 + 2);
    if ( v7 == nullptr )
    {
LABEL_5:
      v9 = 3509;
      goto LABEL_14;
    }
    v10 = v13;
    if ( v13 > 0 )
    {
      v8 = sub_180025470((unsigned int)(v13 + 2));
      if ( v8 == nullptr )
        goto LABEL_5;
      v10 = v13;
    }
    v9 = sub_18004FBD0(a1, (__int64)v7, v14, (__int64)v8, v10, a2, 1u, v12, 1);
    if ( v9 == 0 )
    {
      if ( v12[0] == 1 )
      {
        v3 = v13;
      }
      else
      {
        free(v8);
        v8 = nullptr;
        v13 = 0;
      }
      v9 = sub_1800B8510(*(_DWORD *)(a1 + 8), (__int64)v7, v14, (__int64)v8, v3, a3);
    }
    goto LABEL_14;
  }
  return 3501;
}
