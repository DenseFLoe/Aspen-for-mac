int __cdecl sub_10187E00(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  signed int v4; // ebx
  signed int v5; // edi
  _DWORD *v6; // esi
  int v7; // ecx
  _DWORD *v8; // edi
  char v9; // al
  int v10; // ecx
  int v12; // [esp-Ch] [ebp-2Ch]
  int v13; // [esp-Ch] [ebp-2Ch]
  signed int v14; // [esp-Ch] [ebp-2Ch]
  int v15; // [esp+10h] [ebp-10h]
  int v16; // [esp+14h] [ebp-Ch]
  _DWORD *v17; // [esp+18h] [ebp-8h]
  int v18; // [esp+1Ch] [ebp-4h]

  v4 = a3[1];
  v5 = a2[1];
  v18 = 0;
  if ( v5 != 0 && v4 != 0 )
  {
    v16 = v4 + v5;
    sub_10163F60(a4);
    if ( (_DWORD *)a1 == a2 || (_DWORD *)a1 == a3 )
    {
      v6 = (_DWORD *)sub_10163E60(a4);
      if ( v6 == nullptr )
        goto LABEL_33;
    }
    else
    {
      v6 = (_DWORD *)a1;
    }
    v7 = v5 - v4;
    if ( v5 == v4 && v5 == 8 )
    {
      if ( sub_10153D90((int)v6, 16) != nullptr )
      {
        v8 = a2;
        v6[1] = 16;
        sub_1018BC20(*v6, *a2, *a3);
LABEL_30:
        v6[3] = a3[3] ^ v8[3];
        if ( (_DWORD *)a1 == v6 || sub_10153360(a1, (int)v6) != 0 )
          v18 = 1;
      }
    }
    else if ( v5 < 16 || v4 < 16 || (unsigned int)(v7 + 1) > 2 )
    {
      if ( sub_10153D90((int)v6, v16) != nullptr )
      {
        v6[1] = v16;
        v14 = v5;
        v8 = a2;
        sub_10188080(*v6, *a2, v14, *a3, v4);
        goto LABEL_30;
      }
    }
    else
    {
      if ( v7 < 0 )
      {
        v9 = 0;
      }
      else
      {
        v9 = sub_101536B0(v5);
        v7 = v5 - v4;
      }
      if ( v7 == -1 )
        v9 = sub_101536B0(v4);
      v15 = 1 << (v9 - 1);
      v10 = sub_10163E60(a4);
      v17 = (_DWORD *)v10;
      if ( v10 == 0 )
        goto LABEL_33;
      if ( v5 > v15 || v4 > v15 )
      {
        if ( sub_10153D90(v10, 8 * v15) != nullptr && sub_10153D90((int)v6, 8 * v15) != nullptr )
        {
          v13 = v5 - v15;
          v8 = a2;
          sub_10188190(*v6, *a2, *a3, v15, v13, v4 - v15, *v17);
          v6[1] = v16;
          goto LABEL_30;
        }
      }
      else if ( sub_10153D90(v10, 4 * v15) != nullptr && sub_10153D90((int)v6, 4 * v15) != nullptr )
      {
        v12 = v5 - v15;
        v8 = a2;
        sub_101885D0(*v6, *a2, *a3, v15, v12, v4 - v15, *v17);
        v6[1] = v16;
        goto LABEL_30;
      }
    }
LABEL_33:
    sub_10163DE0(a4);
    return v18;
  }
  sub_101538B0(a1, 0);
  return 1;
}
