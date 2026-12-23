int __cdecl sub_101AF480(_DWORD *a1, int *a2, int *a3, _DWORD *a4, _DWORD *a5)
{
  int *v5; // ebx
  BOOL v6; // ebp
  int v8; // eax
  _DWORD *v9; // esi
  int v10; // edi
  int v11; // ecx
  int *v12; // eax
  int v13; // ebp
  int v14; // edi
  int v15; // edx
  int v16; // eax
  int v17; // esi
  int v18; // eax
  int v19; // ebp
  int v20; // edi
  int v21; // esi
  int v22; // ebx
  int v23; // edi
  int v24; // esi
  int v25; // ecx
  int v26; // eax
  _DWORD *v27; // [esp+Ch] [ebp-30h]
  int v28; // [esp+10h] [ebp-2Ch]
  int v29; // [esp+14h] [ebp-28h]
  int v30; // [esp+18h] [ebp-24h]
  int v31; // [esp+1Ch] [ebp-20h]
  int v32; // [esp+20h] [ebp-1Ch]
  int v33; // [esp+24h] [ebp-18h] BYREF
  int v34; // [esp+28h] [ebp-14h] BYREF
  int v35; // [esp+2Ch] [ebp-10h] BYREF
  int v36; // [esp+30h] [ebp-Ch] BYREF
  int v37; // [esp+34h] [ebp-8h] BYREF
  int v38; // [esp+38h] [ebp-4h] BYREF

  v5 = a2;
  v6 = false;
  if ( a2 == a3 )
    return sub_101AF9E0(a1, a2, a4, a5);
  sub_10163F60(a5);
  v8 = sub_10163E60(a5);
  v9 = (_DWORD *)v8;
  v27 = (_DWORD *)v8;
  if ( v8 != 0 )
  {
    v10 = a2[1] + a3[1] + 4;
    if ( sub_10153D90(v8, v10) != nullptr )
    {
      v11 = 0;
      for ( v9[1] = v10; v11 < v10; *(_DWORD *)(*v9 + 4 * v11 - 4) = 0 )
        ++v11;
      v12 = a3;
      v13 = 0;
      v14 = a3[1];
      v30 = 0;
      if ( v14 > 0 )
      {
        v15 = a2[1];
        do
        {
          v16 = *v12;
          v29 = 4 * v13;
          v17 = *(_DWORD *)(4 * v13 + v16);
          v31 = v17;
          if ( v13 + 1 == v14 )
            v18 = 0;
          else
            v18 = *(_DWORD *)(v16 + 4 * v13 + 4);
          v19 = 0;
          v28 = v18;
          if ( v15 > 0 )
          {
            v32 = v17 ^ v18;
            do
            {
              v20 = *(_DWORD *)(*v5 + 4 * v19);
              if ( v19 + 1 == v15 )
                v21 = 0;
              else
                v21 = *(_DWORD *)(*v5 + 4 * v19 + 4);
              sub_101AFCD0(&v38, &v37, v21, v28);
              sub_101AFCD0(&v36, &v35, v20, v31);
              sub_101AFCD0(&v33, &v34, v20 ^ v21, v32);
              v22 = v38;
              v23 = v36 ^ v33 ^ v38 ^ v37;
              v24 = v23 ^ v34 ^ v33 ^ v38 ^ v35;
              *(_DWORD *)(*v27 + v29) ^= v35;
              v19 += 2;
              v25 = v29 + 8;
              *(_DWORD *)(*v27 + v25 - 4) ^= v24;
              *(_DWORD *)(*v27 + v25) ^= v23;
              v26 = *v27;
              v37 = v23;
              *(_DWORD *)(v26 + v25 + 4) ^= v22;
              v5 = a2;
              v36 = v24;
              v15 = a2[1];
              v29 += 8;
            }
            while ( v19 < v15 );
          }
          v12 = a3;
          v13 = v30 + 2;
          v14 = a3[1];
          v30 = v13;
        }
        while ( v13 < v14 );
        v9 = v27;
      }
      sub_10153BE0(v9);
      v6 = sub_101AEAC0(a1, v9, a4) != 0;
    }
  }
  sub_10163DE0(a5);
  return v6;
}
