__int64 __fastcall sub_180202840(int *a1, __int64 a2, char *a3, _DWORD *a4)
{
  unsigned int v5; // ecx
  __int64 v6; // rbx
  __int64 v9; // rbp
  int v10; // edi
  void **p_Block; // rsi
  void *v12; // rax
  int v13; // eax
  int v14; // edi
  __int64 v15; // r13
  int v16; // r15d
  void **v17; // rsi
  const CHAR *v18; // rdx
  int v19; // eax
  __int64 v21; // rdi
  __int64 v22; // [rsp+30h] [rbp-3DC8h] BYREF
  void *Block; // [rsp+38h] [rbp-3DC0h] BYREF
  _QWORD v24[2]; // [rsp+40h] [rbp-3DB8h]
  __int64 v25; // [rsp+50h] [rbp-3DA8h]
  int v26; // [rsp+58h] [rbp-3DA0h] BYREF
  _DWORD *v27; // [rsp+60h] [rbp-3D98h]
  char v28[4]; // [rsp+70h] [rbp-3D88h] BYREF
  int v29; // [rsp+74h] [rbp-3D84h]

  v5 = *a1;
  v6 = 0;
  v27 = a4;
  v25 = a2;
  LODWORD(v22) = 0;
  v9 = sub_1801EC620(v5);
  sub_1801F31D0((__int64)v28);
  v10 = 0;
  Block = nullptr;
  v24[0] = 0;
  v24[1] = 0;
  p_Block = &Block;
  while ( 1 )
  {
    v12 = sub_18019E280(0x410u);
    *p_Block = v12;
    if ( v12 == nullptr )
      break;
    memset(v12, 0, 0x410u);
    ++v10;
    ++p_Block;
    if ( v10 >= 3 )
    {
      sub_1801ECC40(a1, (__int64 *)&Block);
      v13 = sub_1802024B0((unsigned int *)a1, (const CHAR *)*(&v22 + v10), a3, (int *)&v22, a2);
      if ( v13 == 813 )
      {
        sub_1801EBB00(v9, (__int64)&off_1804DED60, 813, 2, &byte_18055FB10);
        goto LABEL_10;
      }
      if ( v13 == 827 )
      {
        sub_1801EBB00(v9, (__int64)&off_1804DED60, 827, 2, &byte_18055FB11);
        goto LABEL_10;
      }
      if ( v13 == 823 || (v14 = 1, v13 == 802) )
LABEL_10:
        v14 = 0;
      v15 = v25;
      v16 = 0;
      v17 = &Block;
      while ( 2 )
      {
        v18 = (const CHAR *)*v17;
        if ( *v17 == nullptr || *v18 == 0 )
        {
LABEL_22:
          if ( v14 == 1 )
          {
            *v27 = 897;
            do
              free((void *)v24[v6++ - 1]);
            while ( v6 < 3 );
            return 0;
          }
          else
          {
            *v27 = 802;
            sub_1801EBB00(v9, (__int64)&off_1804DED60, 802, 2);
            do
              free((void *)v24[v6++ - 1]);
            while ( v6 < 3 );
            return 802;
          }
        }
        v19 = sub_1802024B0((unsigned int *)a1, v18, a3, (int *)&v22, (__int64)v28);
        if ( v19 == 813 )
        {
          sub_1801EBB00(v9, (__int64)&off_1804DED60, 813, 2, &byte_18055FB12);
          goto LABEL_18;
        }
        if ( v19 == 823 || v19 == 802 )
        {
LABEL_18:
          v29 = 0;
          *(_DWORD *)v28 = -1;
        }
        if ( (unsigned int)sub_1801F4120((unsigned int *)a1, v15, v28, &v26) == 0 )
          v14 = 1;
        sub_1801F31D0((__int64)v28);
        ++v16;
        ++v17;
        if ( v16 >= 3 )
          goto LABEL_22;
        continue;
      }
    }
  }
  v21 = v10 - 1;
  if ( (int)v21 >= 0 )
  {
    do
    {
      free((void *)v24[--v21]);
      v24[v21] = 0;
    }
    while ( v21 >= 0 );
  }
  return 818;
}
