__int64 __fastcall sub_180121DD0(__int64 a1, __int64 a2, char *a3)
{
  int v3; // esi
  void *v7; // rdi
  unsigned int v8; // ebx
  void *v9; // rbp
  int v10; // eax
  _DWORD v12[14]; // [rsp+50h] [rbp-38h] BYREF
  int v13; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+A8h] [rbp+20h] BYREF

  v3 = 0;
  v14 = 0;
  v7 = nullptr;
  v13 = 0;
  v12[0] = 0;
  if ( a1 != 0 && a3 != nullptr )
  {
    v8 = sub_18007FB90(*(unsigned int *)(a1 + 8), 1, (__int64)&v14, (__int64)&v13);
    if ( v8 != 0 )
      return v8;
    v9 = sub_180025470(v14 + 2);
    if ( v9 == nullptr )
      return 3509;
    v10 = v13;
    if ( v13 > 0 )
    {
      v7 = sub_180025470((unsigned int)(v13 + 2));
      if ( v7 == nullptr )
      {
        v8 = 3509;
LABEL_17:
        free(v9);
        if ( v7 != nullptr )
          free(v7);
        return v8;
      }
      v10 = v13;
    }
    v8 = sub_18004FBD0(a1, (__int64)v9, v14, (__int64)v7, v10, a2, 1u, v12, 1);
    if ( v8 == 0 )
    {
      if ( v12[0] == 1 )
      {
        v3 = v13;
      }
      else
      {
        if ( v7 != nullptr )
          free(v7);
        v7 = nullptr;
        v13 = 0;
      }
      v8 = sub_180121BF0(*(_DWORD *)(a1 + 8), (unsigned int *)v9, v14, (const char *)v7, v3, a3);
    }
    goto LABEL_17;
  }
  return 3501;
}
