__int64 __fastcall sub_18009F560(_BYTE *a1)
{
  void *v1; // r14
  void *v4; // rax
  void *v5; // rdi
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // ebx
  void *v10; // rax
  unsigned int v11; // ebx
  unsigned int v12; // eax
  __int64 v13; // rax
  unsigned int v15; // eax
  unsigned int v16; // ecx
  void *Block; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v19; // [rsp+3Ch] [rbp-C4h] BYREF
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v22[1504]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[1504]; // [rsp+630h] [rbp+530h] BYREF
  char Buffer[112]; // [rsp+C10h] [rbp+B10h] BYREF

  v1 = nullptr;
  Block = nullptr;
  v18 = 0;
  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  v4 = sub_180025470(0x64Du);
  v5 = v4;
  if ( v4 == nullptr )
    goto LABEL_14;
  memset(v4, 0, 0x64Du);
  if ( a1 == nullptr || *a1 == 0 )
  {
    free(v5);
    v7 = 11;
    goto LABEL_37;
  }
  sub_180025630(2u, off_1804A2800[0], 3615, "( %s )", aCommutercode);
  sub_18000BA70((__int64)v22);
  v6 = sub_18000F130(0x3FFF, v22, &v20, 0);
  if ( v6 != 0 || (v6 = sub_18000DB10((__int64)v22, (__int64)v5, 1613)) != 0 )
  {
LABEL_19:
    free(v5);
    v7 = v6;
    goto LABEL_37;
  }
  if ( (unsigned int)sub_1800793E0((__int64)a1) != 215 )
  {
    v8 = sub_1800A20A0(a1, v5, 1);
    v9 = v8;
    if ( v8 != 0 )
    {
      if ( v8 == 81 )
      {
        v16 = 81;
        goto LABEL_32;
      }
      v10 = sub_180025470(0x64Du);
      v1 = v10;
      if ( v10 == nullptr )
      {
        free(v5);
LABEL_14:
        v7 = 0xC8001007;
        goto LABEL_37;
      }
      memset(v10, 0, 0x64Du);
      sub_18000BA70((__int64)v23);
      v11 = sub_18000F600(0x3FFF, v23, &v20, 0);
      if ( v11 != 0 )
      {
        free(v5);
        free(v1);
        v7 = v11;
        goto LABEL_37;
      }
      v6 = sub_18000DB10((__int64)v23, (__int64)v1, 1613);
      if ( v6 != 0 )
      {
        free(v1);
        goto LABEL_19;
      }
      v12 = sub_1800A20A0(a1, v1, 1);
      v9 = v12;
      if ( v12 != 0 )
        goto LABEL_30;
      sub_1800AA190(&v19);
      v13 = -1;
      while ( a1[++v13] != 0 )
        ;
      v12 = sub_1800CFC80(v19, (_DWORD)a1, 0, (int)v13 + 1, (__int64)&Block);
      v9 = v12;
      if ( v12 != 0 )
        goto LABEL_30;
      v12 = sub_1800A2820((char *)Block + 12, (char *)Block + 212);
      v9 = v12;
      if ( v12 != 0 )
        goto LABEL_30;
      memset(Buffer, 0, 0x65u);
      v15 = sub_18000EFC0((__int64)v22, *((_DWORD *)Block + 188), 0, Buffer);
      if ( v15 != 0 )
        sub_180026340(v15, 0);
      else
        sscanf(Buffer, "%lx", &v18);
      sprintf((char *const)Block + 756, "%lx", v18);
      v12 = sub_1800D01B0(v19, Block, &v21);
      v9 = v12;
      if ( v12 != 0 || (v12 = sub_1800A20A0(v21, v5, 1), v9 = v12, v12 != 0) )
      {
LABEL_30:
        v16 = v12;
LABEL_32:
        sub_180026340(v16, 0);
      }
    }
    free(v1);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    free(v5);
    goto LABEL_38;
  }
  free(v5);
  v7 = 0xC800100D;
LABEL_37:
  v9 = sub_180026340(v7, 0);
LABEL_38:
  if ( dword_1804F2CF0 != 0 )
    v9 = 0xC8001007;
  sub_180025580(1);
  return v9;
}
