int __cdecl sub_101A9E60(int a1)
{
  int *v1; // esi
  int v2; // ebp
  _DWORD *v3; // edi
  int v4; // eax
  int v5; // esi
  bool v7; // zf
  _DWORD *v8; // eax
  int *v9; // eax
  int *v10; // esi
  int *v11; // edi
  int v12; // eax
  int v13; // ecx
  int v14; // esi
  int v15; // eax
  int v16; // eax
  int v17; // [esp+10h] [ebp-Ch] BYREF
  int v18; // [esp+14h] [ebp-8h]
  int *v19; // [esp+18h] [ebp-4h]

  v1 = (int *)sub_100F5A70(a1);
  v19 = v1;
  v18 = 0;
  v2 = 0;
  if ( sub_10147B80((int)v1) <= 0 )
    return 1;
  while ( 1 )
  {
    v3 = (_DWORD *)sub_10147D40(v1, v2);
    v4 = sub_101B0770(v3, 771, &v17, 0);
    v5 = v4;
    if ( v4 == 0 )
    {
      if ( v17 != -1 )
        goto LABEL_4;
      goto LABEL_9;
    }
    v7 = *(_DWORD *)(a1 + 100) == 0;
    v18 = v4;
    if ( v7 )
    {
      v8 = sub_10147B00();
      *(_DWORD *)(a1 + 100) = v8;
      if ( v8 == nullptr )
        return 0;
    }
    if ( sub_10147C10(*(int **)(a1 + 100), v5) == 0 )
      return 0;
LABEL_9:
    v3[6] = v18;
    v9 = (int *)sub_101B0770(v3, 141, &v17, 0);
    v10 = v9;
    if ( v9 != nullptr )
    {
      v3[7] = sub_10189A70(v9);
      sub_10157180(v10);
    }
    else
    {
      if ( v17 != -1 )
      {
LABEL_4:
        *(_DWORD *)(a1 + 72) |= 0x80u;
        return 1;
      }
      v3[7] = -1;
    }
    v11 = (int *)v3[5];
    v17 = 0;
    v12 = sub_10147B80((int)v11);
    v13 = v17;
    if ( v17 < v12 )
    {
      while ( 1 )
      {
        v14 = sub_10147D40(v11, v13);
        if ( sub_101B0800(v14) != 0 )
        {
          v15 = sub_100B5ED0(v14);
          if ( sub_10142F80(v15) != 771 )
            break;
        }
        ++v17;
        v16 = sub_10147B80((int)v11);
        v13 = v17;
        if ( v17 >= v16 )
          goto LABEL_19;
      }
      *(_DWORD *)(a1 + 72) |= 0x200u;
    }
LABEL_19:
    v1 = v19;
    if ( ++v2 >= sub_10147B80((int)v19) )
      return 1;
  }
}
