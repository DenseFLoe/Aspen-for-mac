int __cdecl sub_10172AF0(int a1, unsigned __int8 *a2)
{
  int v2; // ebx
  int v3; // ebp
  int v4; // edi
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  int v8; // esi
  int v10; // esi
  int v11; // edi
  int v12; // ebp
  int v14; // [esp+10h] [ebp-A8h] BYREF
  int v15; // [esp+14h] [ebp-A4h]
  int v16; // [esp+18h] [ebp-A0h]
  int v17; // [esp+1Ch] [ebp-9Ch]
  int v18; // [esp+20h] [ebp-98h]
  int v19; // [esp+24h] [ebp-94h]
  int v20; // [esp+28h] [ebp-90h]
  int v21; // [esp+2Ch] [ebp-8Ch]
  int v22; // [esp+30h] [ebp-88h]
  int v23; // [esp+34h] [ebp-84h]
  int v24; // [esp+38h] [ebp-80h] BYREF
  int v25; // [esp+3Ch] [ebp-7Ch]
  int v26; // [esp+40h] [ebp-78h]
  int v27; // [esp+44h] [ebp-74h]
  int v28; // [esp+48h] [ebp-70h]
  int v29; // [esp+4Ch] [ebp-6Ch]
  int v30; // [esp+50h] [ebp-68h]
  int v31; // [esp+54h] [ebp-64h]
  int v32; // [esp+58h] [ebp-60h]
  int v33; // [esp+5Ch] [ebp-5Ch]
  int v34; // [esp+60h] [ebp-58h] BYREF
  int v35; // [esp+64h] [ebp-54h]
  int v36; // [esp+68h] [ebp-50h]
  int v37; // [esp+6Ch] [ebp-4Ch]
  int v38; // [esp+70h] [ebp-48h]
  int v39; // [esp+74h] [ebp-44h]
  int v40; // [esp+78h] [ebp-40h]
  int v41; // [esp+7Ch] [ebp-3Ch]
  int v42; // [esp+80h] [ebp-38h]
  int v43; // [esp+84h] [ebp-34h]
  int v44; // [esp+88h] [ebp-30h] BYREF
  int v45; // [esp+8Ch] [ebp-2Ch]
  int v46; // [esp+90h] [ebp-28h]
  int v47; // [esp+94h] [ebp-24h]
  int v48; // [esp+98h] [ebp-20h]
  int v49; // [esp+9Ch] [ebp-1Ch]
  int v50; // [esp+A0h] [ebp-18h]
  int v51; // [esp+A4h] [ebp-14h]
  int v52; // [esp+A8h] [ebp-10h]
  int v53; // [esp+ACh] [ebp-Ch]
  int v54; // [esp+B0h] [ebp-8h]
  int v55; // [esp+B4h] [ebp-4h]

  sub_1016E650((_DWORD *)(a1 + 40), a2);
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 80) = 1;
  sub_101705F0(&v14, (int *)(a1 + 40));
  sub_1016ED10(&v24, &v14, dword_10389648);
  v14 -= *(_DWORD *)(a1 + 80);
  v15 -= *(_DWORD *)(a1 + 84);
  v2 = *(_DWORD *)(a1 + 96);
  v16 -= *(_DWORD *)(a1 + 88);
  v3 = *(_DWORD *)(a1 + 92);
  v18 -= v2;
  v17 -= v3;
  v4 = *(_DWORD *)(a1 + 100);
  v5 = *(_DWORD *)(a1 + 108);
  v6 = *(_DWORD *)(a1 + 112);
  v7 = *(_DWORD *)(a1 + 116);
  v23 -= v7;
  v33 += v7;
  v8 = *(_DWORD *)(a1 + 104);
  v19 -= v4;
  v20 -= v8;
  v21 -= v5;
  v22 -= v6;
  v29 += v4;
  v30 += v8;
  v31 += v5;
  v32 += v6;
  v54 = v2;
  v55 = v3;
  v24 += *(_DWORD *)(a1 + 80);
  v25 += *(_DWORD *)(a1 + 84);
  v26 += *(_DWORD *)(a1 + 88);
  v27 += v3;
  v28 += v2;
  sub_101705F0(&v34, &v24);
  sub_1016ED10(&v34, &v34, &v24);
  sub_101705F0((_DWORD *)a1, &v34);
  sub_1016ED10((_DWORD *)a1, (int *)a1, &v24);
  sub_1016ED10((_DWORD *)a1, (int *)a1, &v14);
  sub_101703A0((_DWORD *)a1, (int *)a1);
  sub_1016ED10((_DWORD *)a1, (int *)a1, &v34);
  sub_1016ED10((_DWORD *)a1, (int *)a1, &v14);
  sub_101705F0(&v44, (int *)a1);
  sub_1016ED10(&v44, &v44, &v24);
  v10 = v14;
  v11 = v15;
  v12 = v16;
  v34 = v44 - v14;
  v35 = v45 - v15;
  v36 = v46 - v16;
  v37 = v47 - v17;
  v38 = v48 - v18;
  v39 = v49 - v19;
  v40 = v50 - v20;
  v41 = v51 - v21;
  v42 = v52 - v22;
  v43 = v53 - v23;
  sub_10171CD0(&v24, &v34);
  if ( sub_10141BB0(&v24, (int)&unk_10389628, 32) != 0 )
  {
    v34 = v10 + v44;
    v35 = v11 + v45;
    v36 = v12 + v46;
    v37 = v47 + v17;
    v38 = v48 + v18;
    v39 = v49 + v19;
    v40 = v50 + v20;
    v41 = v51 + v21;
    v42 = v52 + v22;
    v43 = v53 + v23;
    sub_10171CD0(&v24, &v34);
    if ( sub_10141BB0(&v24, (int)&unk_10389628, 32) != 0 )
      return -1;
    sub_1016ED10((_DWORD *)a1, (int *)a1, dword_10389670);
  }
  sub_10171CD0(&v24, (int *)a1);
  if ( (v24 & 1) != a2[31] >> 7 )
    sub_10170340((_DWORD *)a1, (_DWORD *)a1);
  sub_1016ED10((_DWORD *)(a1 + 120), (int *)a1, (int *)(a1 + 40));
  return 0;
}
