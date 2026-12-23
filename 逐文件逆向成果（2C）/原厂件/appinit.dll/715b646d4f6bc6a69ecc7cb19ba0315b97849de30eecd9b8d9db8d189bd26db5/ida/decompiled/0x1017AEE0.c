void *__cdecl sub_1017AEE0(void *a1, int a2, int a3, int a4)
{
  int v4; // edi
  int v5; // ebx
  void *result; // eax
  int v7; // ebp
  int v8; // esi
  int v9; // ebp
  int *v10; // edi
  int *v11; // ecx
  BOOL v12; // ebx
  BOOL v13; // eax
  int v14; // eax
  _BYTE *v15; // ebx
  _BYTE *v16; // ebx
  int v17; // eax
  BOOL v18; // [esp+10h] [ebp-E48h]
  int v19; // [esp+10h] [ebp-E48h]
  int v20; // [esp+10h] [ebp-E48h]
  int *v21; // [esp+14h] [ebp-E44h]
  int *v22; // [esp+18h] [ebp-E40h]
  BOOL v23; // [esp+1Ch] [ebp-E3Ch]
  _BYTE v24[64]; // [esp+20h] [ebp-E38h] BYREF
  int v25; // [esp+60h] [ebp-DF8h] BYREF
  _DWORD v26[153]; // [esp+64h] [ebp-DF4h] BYREF
  int v27; // [esp+2C8h] [ebp-B90h] BYREF
  _DWORD v28[227]; // [esp+2CCh] [ebp-B8Ch] BYREF
  _BYTE v29[2048]; // [esp+658h] [ebp-800h] BYREF

  sub_1017C180(&v25, a2, 5);
  sub_1017C180(&v27, a4, 3);
  v4 = 0;
  v5 = 0;
  result = (void *)sub_1017BF80(v29, a3, 3);
  v7 = v27;
  if ( v27 >= 0 )
  {
    v8 = (int)a1;
    if ( v27 <= v25 )
    {
      if ( v27 == v25 )
      {
        sub_1017BDB0(a1, &v29[256 * (v28[0] >> 1)]);
        sub_1017ACB0((int)a1, (int)off_1040C6A0 + 192 * (v26[0] >> 1), v7);
        v5 = 1;
      }
      else
      {
        v7 = v25;
        sub_1017BD60(a1, (char *)off_1040C6A0 + 192 * (v26[0] >> 1));
      }
      v4 = 1;
    }
    else
    {
      sub_1017BDB0(a1, &v29[256 * (v28[0] >> 1)]);
      v5 = 1;
    }
    v9 = v7 - 1;
    if ( v9 >= 0 )
    {
      v10 = &v26[2 * v4];
      v22 = v10;
      v11 = &v28[2 * v5];
      v21 = v11;
      do
      {
        v12 = v9 == *(v10 - 1);
        v18 = v9 == *(v11 - 1);
        v23 = v12;
        v13 = v9 != 0 && v9 != *(v11 - 1) && v9 != *(v10 - 1);
        sub_1017BE30(v8, v8, v13);
        if ( v18 )
        {
          v14 = *v21;
          if ( *v21 <= 0 )
          {
            if ( v9 == 0 || (v20 = 1, v12) )
              v20 = 0;
            v16 = &v29[256 * (-v14 >> 1)];
            sub_1019A7B0(v24, v8 + 128, v16 + 192);
            qmemcpy((void *)(v8 + 128), v24, 64);
            v8 = (int)a1;
            sub_1017C330(a1, v16, v20);
          }
          else
          {
            if ( v9 == 0 || (v19 = 1, v12) )
              v19 = 0;
            v15 = &v29[256 * (v14 >> 1)];
            sub_1019A7B0(v24, v8 + 128, v15 + 192);
            qmemcpy((void *)(v8 + 128), v24, 64);
            v8 = (int)a1;
            sub_1017ACB0((int)a1, (int)v15, v19);
          }
          v12 = v23;
          v10 = v22;
          v21 += 2;
        }
        if ( v12 )
        {
          v17 = *v10;
          if ( *v10 <= 0 )
            sub_1017C330(v8, (char *)off_1040C6A0 + 192 * (-v17 >> 1), v9);
          else
            sub_1017ACB0(v8, (int)off_1040C6A0 + 192 * (v17 >> 1), v9);
          v10 += 2;
          v22 = v10;
        }
        --v9;
        v11 = v21;
      }
      while ( v9 >= 0 );
    }
    sub_10141B90(&v27, 0x390u);
    sub_10141B90(&v25, 0x268u);
    return sub_10141B90(v29, 0x800u);
  }
  else
  {
    qmemcpy(a1, unk_10391338, 256);
  }
  return result;
}
