int __cdecl sub_10172290(_DWORD *a1, int a2, char *Src, int a4)
{
  int result; // eax
  int v5; // esi
  char v6; // bl
  char v7; // bl
  int v8[10]; // [esp+8h] [ebp-8E0h] BYREF
  int v9[10]; // [esp+30h] [ebp-8B8h] BYREF
  int v10[10]; // [esp+58h] [ebp-890h] BYREF
  int v11[10]; // [esp+80h] [ebp-868h] BYREF
  _DWORD v12[10]; // [esp+A8h] [ebp-840h] BYREF
  _DWORD v13[10]; // [esp+D0h] [ebp-818h] BYREF
  _DWORD v14[10]; // [esp+F8h] [ebp-7F0h] BYREF
  _DWORD v15[10]; // [esp+120h] [ebp-7C8h] BYREF
  _DWORD v16[10]; // [esp+148h] [ebp-7A0h] BYREF
  _DWORD v17[10]; // [esp+170h] [ebp-778h] BYREF
  _DWORD v18[10]; // [esp+198h] [ebp-750h] BYREF
  _DWORD v19[10]; // [esp+1C0h] [ebp-728h] BYREF
  _BYTE v20[256]; // [esp+1E8h] [ebp-700h] BYREF
  _BYTE v21[256]; // [esp+2E8h] [ebp-600h] BYREF
  int v22[40]; // [esp+3E8h] [ebp-500h] BYREF
  int v23[40]; // [esp+488h] [ebp-460h] BYREF
  int v24[40]; // [esp+528h] [ebp-3C0h] BYREF
  int v25[40]; // [esp+5C8h] [ebp-320h] BYREF
  int v26[40]; // [esp+668h] [ebp-280h] BYREF
  int v27[40]; // [esp+708h] [ebp-1E0h] BYREF
  int v28[40]; // [esp+7A8h] [ebp-140h] BYREF
  _BYTE v29[160]; // [esp+848h] [ebp-A0h] BYREF

  sub_101780E0(v20, a2);
  sub_101780E0(v21, a4);
  sub_101737B0(v22, Src);
  memmove(v16, Src, 0x28u);
  memmove(v17, Src + 40, 0x28u);
  memmove(v18, Src + 80, 0x28u);
  sub_10173550(v8, v16);
  sub_1016ED10(v16, v8, v11);
  sub_1016ED10(v17, v9, v10);
  sub_1016ED10(v18, v10, v11);
  sub_1016ED10(v19, v8, v9);
  sub_10171F50(v8, v16, v22);
  sub_1016ED10(v12, v8, v11);
  sub_1016ED10(v13, v9, v10);
  sub_1016ED10(v14, v10, v11);
  sub_1016ED10(v15, v8, v9);
  sub_101737B0(v23, v12);
  sub_10171F50(v8, v16, v23);
  sub_1016ED10(v12, v8, v11);
  sub_1016ED10(v13, v9, v10);
  sub_1016ED10(v14, v10, v11);
  sub_1016ED10(v15, v8, v9);
  sub_101737B0(v24, v12);
  sub_10171F50(v8, v16, v24);
  sub_1016ED10(v12, v8, v11);
  sub_1016ED10(v13, v9, v10);
  sub_1016ED10(v14, v10, v11);
  sub_1016ED10(v15, v8, v9);
  sub_101737B0(v25, v12);
  sub_10171F50(v8, v16, v25);
  sub_1016ED10(v12, v8, v11);
  sub_1016ED10(v13, v9, v10);
  sub_1016ED10(v14, v10, v11);
  sub_1016ED10(v15, v8, v9);
  sub_101737B0(v26, v12);
  sub_10171F50(v8, v16, v26);
  sub_1016ED10(v12, v8, v11);
  sub_1016ED10(v13, v9, v10);
  sub_1016ED10(v14, v10, v11);
  sub_1016ED10(v15, v8, v9);
  sub_101737B0(v27, v12);
  sub_10171F50(v8, v16, v27);
  sub_1016ED10(v12, v8, v11);
  sub_1016ED10(v13, v9, v10);
  sub_1016ED10(v14, v10, v11);
  sub_1016ED10(v15, v8, v9);
  sub_101737B0(v28, v12);
  sub_10171F50(v8, v16, v28);
  sub_1016ED10(v12, v8, v11);
  sub_1016ED10(v13, v9, v10);
  sub_1016ED10(v14, v10, v11);
  sub_1016ED10(v15, v8, v9);
  sub_101737B0(v29, v12);
  result = sub_101734F0(a1);
  v5 = 255;
  while ( v20[v5] == 0 && v21[v5] == 0 )
  {
    if ( *((_BYTE *)&v19[9] + v5 + 3) != 0 || v20[v5 + 255] != 0 )
    {
      --v5;
      break;
    }
    if ( *((_BYTE *)&v19[9] + v5 + 2) != 0 || v20[v5 + 254] != 0 )
    {
      v5 -= 2;
      break;
    }
    if ( *((_BYTE *)&v19[9] + v5 + 1) != 0 || v20[v5 + 253] != 0 )
    {
      v5 -= 3;
      break;
    }
    v5 -= 4;
    if ( v5 < 0 )
      return result;
  }
  while ( v5 >= 0 )
  {
    sub_10173550(v8, a1);
    v6 = v20[v5];
    if ( v6 <= 0 )
    {
      if ( v6 < 0 )
      {
        sub_1016ED10(v12, v8, v11);
        sub_1016ED10(v13, v9, v10);
        sub_1016ED10(v14, v10, v11);
        sub_1016ED10(v15, v8, v9);
        sub_10173D60(v8, v12, &v22[-40 * (v6 / 2)]);
      }
    }
    else
    {
      sub_1016ED10(v12, v8, v11);
      sub_1016ED10(v13, v9, v10);
      sub_1016ED10(v14, v10, v11);
      sub_1016ED10(v15, v8, v9);
      sub_10171F50(v8, v12, &v22[40 * (v6 / 2)]);
    }
    v7 = v21[v5];
    if ( v7 <= 0 )
    {
      if ( v7 < 0 )
      {
        sub_1016ED10(v12, v8, v11);
        sub_1016ED10(v13, v9, v10);
        sub_1016ED10(v14, v10, v11);
        sub_1016ED10(v15, v8, v9);
        sub_101731E0(v8, v12, (char *)&unk_10390EE8 - 120 * (v7 / 2));
      }
    }
    else
    {
      sub_1016ED10(v12, v8, v11);
      sub_1016ED10(v13, v9, v10);
      sub_1016ED10(v14, v10, v11);
      sub_1016ED10(v15, v8, v9);
      sub_10172E90(v8, v12, (char *)&unk_10390EE8 + 120 * (v7 / 2));
    }
    sub_1016ED10(a1, v8, v11);
    sub_1016ED10(a1 + 10, v9, v10);
    result = sub_1016ED10(a1 + 20, v10, v11);
    --v5;
  }
  return result;
}
