int __cdecl sub_1019B910(int a1, _DWORD *a2, _DWORD *a3)
{
  signed int v3; // edi
  int *v5; // esi
  int v6; // eax
  int v7; // edx
  _DWORD *v8; // [esp+8h] [ebp-8Ch]
  int v9; // [esp+Ch] [ebp-88h]
  _BYTE v10[128]; // [esp+14h] [ebp-80h] BYREF

  v3 = a2[1];
  v9 = 0;
  if ( v3 <= 0 )
  {
    *(_DWORD *)(a1 + 4) = 0;
    *(_DWORD *)(a1 + 12) = 0;
    return 1;
  }
  sub_10163F60(a3);
  if ( a2 == (_DWORD *)a1 )
    v5 = (int *)sub_10163E60(a3);
  else
    v5 = (int *)a1;
  v6 = sub_10163E60(a3);
  v8 = (_DWORD *)v6;
  if ( v5 != nullptr && v6 != 0 && sub_10153D90((int)v5, 2 * v3) != nullptr )
  {
    if ( v3 == 4 )
    {
      sub_1018C390(*v5, (unsigned int *)*a2);
LABEL_20:
      v5[3] = 0;
      v5[1] = 2 * v3;
      if ( (int *)a1 == v5 || sub_10153360(a1, (int)v5) != 0 )
        v9 = 1;
      goto LABEL_23;
    }
    if ( v3 == 8 )
    {
      sub_1018C510(*v5, (unsigned int *)*a2);
      goto LABEL_20;
    }
    if ( v3 < 16 )
    {
      sub_1019BAA0(*v5, *a2, v3, v10);
      goto LABEL_20;
    }
    v7 = 1 << (sub_101536B0(v3) - 1);
    if ( v3 == v7 )
    {
      if ( sub_10153D90((int)v8, 4 * v7) != nullptr )
      {
        sub_1019BB60(*v5, *a2, v3, *v8);
        goto LABEL_20;
      }
    }
    else if ( sub_10153D90((int)v8, 2 * v3) != nullptr )
    {
      sub_1019BAA0(*v5, *a2, v3, *v8);
      goto LABEL_20;
    }
  }
LABEL_23:
  sub_10163DE0(a3);
  return v9;
}
