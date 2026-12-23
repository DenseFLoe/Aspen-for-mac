int __cdecl sub_10159E30(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int v5; // esi
  int (__cdecl *v6)(int, _DWORD *, int, _DWORD); // ebp
  int v7; // ecx
  int result; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  int v12; // esi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v19; // ebx
  int v20; // eax
  int v21; // edx
  int v22; // eax
  int v23; // eax
  int v24; // ebx
  int v25; // eax
  int v26; // ebx
  int v27; // [esp-18h] [ebp-3Ch]
  int v28; // [esp-Ch] [ebp-30h]
  int v29; // [esp-8h] [ebp-2Ch]
  int v30; // [esp+Ch] [ebp-18h]
  int v31; // [esp+10h] [ebp-14h]
  int v32; // [esp+14h] [ebp-10h]
  int v33; // [esp+18h] [ebp-Ch]
  int v34; // [esp+18h] [ebp-Ch]
  int v35; // [esp+1Ch] [ebp-8h]
  int v36; // [esp+1Ch] [ebp-8h]
  int v37; // [esp+20h] [ebp-4h]

  v5 = a3;
  v6 = nullptr;
  v7 = *(_DWORD *)(a3 + 16);
  v31 = 1;
  if ( *(_BYTE *)a3 != 0 && *a1 == 0 )
    return 0;
  if ( v7 != 0 && *(_DWORD *)(v7 + 16) != 0 )
    v6 = *(int (__cdecl **)(int, _DWORD *, int, _DWORD))(v7 + 16);
  v9 = a5;
  v30 = a5;
  switch ( *(_BYTE *)a3 )
  {
    case 0:
      v10 = *(_DWORD *)(a3 + 8);
      v29 = a5;
      v28 = a4;
      if ( v10 == 0 )
        return sub_1015A2F0(a1, a2, a3, v28, v29);
      return sub_1015A6B0(a1, a2, v10, a4, a5);
    case 1:
      goto LABEL_25;
    case 2:
      if ( v6 != nullptr && v6(6, a1, a3, 0) == 0 )
        return 0;
      v11 = sub_1018A7B0(a1, v5);
      if ( v11 >= 0 && v11 < *(_DWORD *)(v5 + 12) )
      {
        v12 = *(_DWORD *)(v5 + 8) + 20 * v11;
        v13 = sub_1018A7D0(a1, v12);
        return sub_1015A6B0(v13, a2, v12, -1, v9);
      }
      if ( v6 != nullptr )
        v6(7, a1, v5, 0);
      return 0;
    case 4:
      return (*(int (__cdecl **)(_DWORD *, int, int, int, int))(v7 + 20))(a1, a2, a3, a4, a5);
    case 5:
      v29 = a5;
      v28 = -1;
      return sub_1015A2F0(a1, a2, a3, v28, v29);
    case 6:
      v14 = 1;
      if ( (a5 & 0x800) != 0 )
        v14 = 2;
      v31 = v14;
LABEL_25:
      v15 = sub_1018A690(&a3, a2, a1, a3);
      if ( v15 < 0 )
        return 0;
      if ( v15 > 0 )
        return a3;
      v16 = 0;
      a3 = 0;
      v32 = a4;
      if ( a4 == -1 )
      {
        v9 &= 0xFFFFFF3F;
        v32 = 16;
        v30 = v9;
      }
      if ( v6 != nullptr )
      {
        if ( v6(6, a1, v5, 0) == 0 )
          return 0;
        v16 = a3;
      }
      v17 = *(_DWORD *)(v5 + 8);
      v35 = 0;
      v33 = v17;
      if ( *(int *)(v5 + 12) <= 0 )
      {
LABEL_39:
        result = sub_1015D940(v31, v16, v32);
        v37 = result;
        if ( a2 != 0 && result != -1 )
        {
          sub_1015D9C0(a2, v31, a3, v32, v9);
          v22 = *(_DWORD *)(v5 + 8);
          v34 = 0;
          v36 = v22;
          if ( *(int *)(v5 + 12) <= 0 )
          {
            v26 = a2;
LABEL_47:
            if ( v31 == 2 )
              sub_1015D9A0(v26);
            if ( v6 == nullptr || v6(7, a1, v5, 0) != 0 )
              return v37;
          }
          else
          {
            while ( 1 )
            {
              v23 = sub_1018A490(a1, v22, 1);
              v24 = v23;
              if ( v23 == 0 )
                break;
              v25 = sub_1018A7D0(a1, v23);
              v27 = v24;
              v26 = a2;
              sub_1015A6B0(v25, a2, v27, -1, v30);
              v22 = v36 + 20;
              v36 += 20;
              if ( ++v34 >= *(_DWORD *)(v5 + 12) )
                goto LABEL_47;
            }
          }
          return 0;
        }
      }
      else
      {
        while ( 1 )
        {
          v18 = sub_1018A490(a1, v17, 1);
          v19 = v18;
          if ( v18 == 0 )
            return 0;
          v20 = sub_1018A7D0(a1, v18);
          v21 = sub_1015A6B0(v20, 0, v19, -1, v30);
          if ( v21 == -1 || v21 > 0x7FFFFFFF - a3 )
            return -1;
          v16 = v21 + a3;
          v17 = v33 + 20;
          a3 += v21;
          v33 += 20;
          if ( ++v35 >= *(_DWORD *)(v5 + 12) )
          {
            v9 = v30;
            goto LABEL_39;
          }
        }
      }
      return result;
    default:
      return 0;
  }
}
