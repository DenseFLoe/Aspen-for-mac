int __cdecl sub_10186170(_DWORD *a1, _DWORD *a2, int a3, int *a4, _DWORD *a5, void **a6)
{
  int v7; // ebx
  _DWORD *v8; // edi
  void **v9; // esi
  void **v10; // eax
  int v11; // eax
  int v12; // ebx
  int v13; // ecx
  signed int v14; // eax
  void *v15; // esp
  char *v16; // ecx
  void *v17; // eax
  _DWORD *v18; // edx
  int v19; // ecx
  _DWORD *v20; // eax
  int v21; // edx
  _UNKNOWN **v22; // eax
  int v23; // esi
  int v24; // eax
  int v25; // eax
  int v26; // esi
  int v27; // eax
  int v28; // eax
  _BYTE v29[12]; // [esp+0h] [ebp-58h] BYREF
  unsigned int v30[5]; // [esp+Ch] [ebp-4Ch] BYREF
  _DWORD *v31; // [esp+20h] [ebp-38h] BYREF
  int v32; // [esp+24h] [ebp-34h]
  unsigned int v33; // [esp+28h] [ebp-30h]
  int v34; // [esp+2Ch] [ebp-2Ch]
  int v35; // [esp+30h] [ebp-28h]
  BOOL v36; // [esp+34h] [ebp-24h]
  int v37; // [esp+38h] [ebp-20h]
  size_t Size; // [esp+3Ch] [ebp-1Ch]
  void *Block; // [esp+40h] [ebp-18h]
  int v40; // [esp+44h] [ebp-14h]
  int v41; // [esp+48h] [ebp-10h]
  void **v42; // [esp+4Ch] [ebp-Ch]
  void *v43; // [esp+50h] [ebp-8h]
  unsigned int v44; // [esp+54h] [ebp-4h]

  v36 = false;
  Block = nullptr;
  Size = 0;
  v43 = nullptr;
  if ( !sub_10153550((int)a4) )
  {
    sub_100F7360(3, 124, 102, (int)"crypto\\bn\\bn_exp.c", 614);
    return 0;
  }
  v7 = 32 * *(_DWORD *)(a3 + 4);
  v44 = a4[1];
  v41 = v7;
  if ( v7 == 0 )
  {
    if ( !sub_10152FA0((int)a4, 1) )
      return sub_101538B0((int)a1, 1);
    sub_101538B0((int)a1, 0);
    return 1;
  }
  v8 = a5;
  sub_10163F60(a5);
  if ( a6 != nullptr )
  {
    v9 = a6;
    v42 = a6;
  }
  else
  {
    v10 = (void **)sub_10181730();
    v9 = v10;
    v42 = v10;
    if ( v10 == nullptr || sub_101817B0((unsigned int *)v10, a4, a5) == 0 )
      goto LABEL_60;
  }
  if ( a2[3] != 0 || sub_10153910(a2, a4) >= 0 )
  {
    v11 = sub_10163E60(a5);
    v37 = v11;
    if ( v11 == 0 || sub_101858A0(v11, (int)a2, (int)a4, (int)a5) == 0 )
      goto LABEL_59;
    a2 = (_DWORD *)v37;
  }
  if ( v7 <= 937 )
  {
    if ( v7 <= 306 )
    {
      if ( v7 <= 89 )
        v12 = 2 * (v41 > 22) + 1;
      else
        v12 = 4;
    }
    else
    {
      v12 = 5;
    }
  }
  else
  {
    v12 = 6;
  }
  v40 = 1 << v12;
  v13 = 1 << v12;
  if ( (int)(2 * v44) > 1 << v12 )
    v13 = 2 * v44;
  v37 = v44 * v40;
  v14 = 4 * (v13 + v44 * v40);
  Size = v14;
  if ( v14 >= 3072 )
  {
    v16 = (char *)sub_100F45E0(v14 + 64);
    Block = v16;
    if ( v16 == nullptr )
      goto LABEL_59;
  }
  else
  {
    v15 = alloca(v14 + 64);
    v16 = v29;
    Block = v29;
  }
  v43 = &v16[-((unsigned __int8)v16 & 0x3F) + 64];
  memset(v43, 0, Size);
  v17 = Block;
  v30[1] = 0;
  if ( (int)Size < 3072 )
    v17 = nullptr;
  Block = v17;
  v32 = 0;
  v18 = (char *)v43 + 4 * v37;
  v19 = v44;
  v31 = v18;
  v30[0] = (unsigned int)&v18[v44];
  v30[2] = v44;
  v20 = (_DWORD *)*a4;
  v33 = v44;
  v30[3] = 0;
  v34 = 0;
  v30[4] = 2;
  v35 = 2;
  if ( (int)v20[v44 - 1] >= 0 )
  {
    v22 = sub_10153950();
    if ( sub_10181E50((unsigned int *)&v31, (int)v22, v9, a5) == 0 )
      goto LABEL_59;
  }
  else
  {
    *v18 = -*v20;
    v21 = 1;
    if ( v19 > 1 )
    {
      do
      {
        ++v21;
        v31[v21 - 1] = ~*(_DWORD *)(*a4 + 4 * v21 - 4);
      }
      while ( v21 < v19 );
      v8 = a5;
      v9 = v42;
      v19 = v44;
    }
    v32 = v19;
  }
  if ( sub_10181E50(v30, (int)a2, v9, v8) != 0
    && sub_10186FF0(&v31, v44, v43, 0, v12) != 0
    && sub_10186FF0(v30, v44, v43, 1, v12) != 0 )
  {
    if ( v12 <= 1 )
      goto LABEL_46;
    if ( sub_10181DC0((unsigned int *)&v31, (int)v30, (int)v30, v9, v8) == 0
      || sub_10186FF0(&v31, v44, v43, 2, v12) == 0 )
    {
      goto LABEL_59;
    }
    v37 = 3;
    if ( v40 <= 3 )
    {
LABEL_46:
      v23 = (v41 - 1) % v12 + 1;
      v41 -= v23;
      v24 = sub_10187040(a3, v41);
      if ( sub_10186DE0(&v31, v44, v43, ((1 << v23) - 1) & v24, v12) != 0 )
      {
        v37 = v40 - 1;
        v25 = v41;
        if ( v41 <= 0 )
        {
          v9 = v42;
LABEL_57:
          v36 = sub_10181A70(a1, (int)&v31, (int)v9, v8) != 0;
          goto LABEL_59;
        }
        while ( 1 )
        {
          v26 = 0;
          if ( v12 > 0 )
            break;
LABEL_52:
          v41 = v25 - v12;
          v27 = sub_10187040(a3, v25 - v12);
          v28 = sub_10186DE0(v30, v44, v43, v37 & v27, v12);
          v9 = v42;
          if ( v28 == 0 || sub_10181DC0((unsigned int *)&v31, (int)&v31, (int)v30, v42, v8) == 0 )
            goto LABEL_59;
          v25 = v41;
          if ( v41 <= 0 )
            goto LABEL_57;
        }
        while ( sub_10181DC0((unsigned int *)&v31, (int)&v31, (int)&v31, v42, v8) != 0 )
        {
          if ( ++v26 >= v12 )
          {
            v25 = v41;
            goto LABEL_52;
          }
        }
      }
      v9 = v42;
      goto LABEL_59;
    }
    while ( sub_10181DC0((unsigned int *)&v31, (int)v30, (int)&v31, v9, v8) != 0
         && sub_10186FF0(&v31, v44, v43, v37, v12) != 0 )
    {
      if ( ++v37 >= v40 )
        goto LABEL_46;
    }
  }
LABEL_59:
  if ( a6 == nullptr )
LABEL_60:
    sub_101816E0(v9);
  if ( v43 != nullptr )
  {
    sub_10141B90(v43, Size);
    sub_100F4610(Block);
  }
  sub_10163DE0(v8);
  return v36;
}
