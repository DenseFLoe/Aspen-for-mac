_DWORD *__cdecl sub_10216D10(_DWORD *a1, int ArgList, int a3, int a4, int a5, int a6, size_t a7, unsigned int a8)
{
  const void **v8; // eax
  int v10; // [esp-8h] [ebp-130h]
  int v11; // [esp+4h] [ebp-124h] BYREF
  _BYTE v12[4]; // [esp+8h] [ebp-120h] BYREF
  void *v13; // [esp+Ch] [ebp-11Ch]
  int *v14; // [esp+10h] [ebp-118h]
  _DWORD *v15; // [esp+14h] [ebp-114h]
  _BYTE v16[4]; // [esp+18h] [ebp-110h] BYREF
  int *v17; // [esp+1Ch] [ebp-10Ch]
  _BYTE v18[4]; // [esp+20h] [ebp-108h] BYREF
  _BYTE v19[4]; // [esp+24h] [ebp-104h] BYREF
  size_t v20; // [esp+28h] [ebp-100h]
  char *v21; // [esp+2Ch] [ebp-FCh]
  _DWORD *v22; // [esp+30h] [ebp-F8h]
  char *v23; // [esp+34h] [ebp-F4h]
  _DWORD *v24; // [esp+38h] [ebp-F0h]
  _DWORD *v25; // [esp+3Ch] [ebp-ECh]
  _DWORD *v26; // [esp+40h] [ebp-E8h]
  int v27; // [esp+44h] [ebp-E4h]
  int v28; // [esp+48h] [ebp-E0h]
  int v29; // [esp+4Ch] [ebp-DCh]
  char *Buffer; // [esp+50h] [ebp-D8h]
  int *v31; // [esp+54h] [ebp-D4h]
  char *v32; // [esp+58h] [ebp-D0h]
  char *v33; // [esp+5Ch] [ebp-CCh]
  int *v34; // [esp+60h] [ebp-C8h]
  int *v35; // [esp+64h] [ebp-C4h]
  _DWORD *v36; // [esp+68h] [ebp-C0h]
  int *v37; // [esp+6Ch] [ebp-BCh]
  int *v38; // [esp+70h] [ebp-B8h]
  int *v39; // [esp+74h] [ebp-B4h]
  _DWORD *v40; // [esp+78h] [ebp-B0h]
  int v41; // [esp+7Ch] [ebp-ACh]
  char *Format; // [esp+80h] [ebp-A8h]
  char *v43; // [esp+84h] [ebp-A4h]
  BOOL v44; // [esp+88h] [ebp-A0h]
  int *v45; // [esp+8Ch] [ebp-9Ch]
  BOOL v46; // [esp+90h] [ebp-98h]
  int *v47; // [esp+94h] [ebp-94h]
  BOOL v48; // [esp+98h] [ebp-90h]
  char **v49; // [esp+9Ch] [ebp-8Ch]
  int *v50; // [esp+A0h] [ebp-88h]
  int *v51; // [esp+A4h] [ebp-84h]
  char v52; // [esp+AAh] [ebp-7Eh] BYREF
  char v53; // [esp+ABh] [ebp-7Dh] BYREF
  int v54; // [esp+ACh] [ebp-7Ch]
  unsigned __int8 v55[4]; // [esp+B3h] [ebp-75h] BYREF
  char v56; // [esp+B7h] [ebp-71h]
  int v57[6]; // [esp+B8h] [ebp-70h] BYREF
  _DWORD v58[6]; // [esp+D0h] [ebp-58h] BYREF
  _DWORD v59[6]; // [esp+E8h] [ebp-40h] BYREF
  _DWORD Src[6]; // [esp+100h] [ebp-28h] BYREF
  int v61; // [esp+124h] [ebp-4h]

  v54 = 0;
  v61 = 0;
  v17 = &a3;
  v23 = &v53;
  sub_10213270(v59, (int)&a3, 0, 1u, (int)&v53);
  v54 |= 2u;
  v22 = v59;
  v56 = sub_10218690((void *)"*");
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v59);
  if ( v56 != 0 )
  {
    v20 = a7;
    v14 = &a3;
    v21 = &v52;
    sub_10213270(v58, (int)&a3, 1, a7, (int)&v52);
    v54 |= 4u;
    v40 = v58;
    sub_10204270((int)&a3, (int)v58);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v58);
  }
  Format = "%3lX_%s";
  v51 = &a3;
  v47 = &a3;
  v48 = a8 >= 0x10;
  v55[3] = a8 >= 0x10;
  if ( a8 >= 0x10 )
  {
    v39 = (int *)*v51;
    v47 = v39;
  }
  v38 = v47;
  v37 = v47;
  v41 = sub_1021A4C0(0, 0, Format, ArgList, v47);
  v36 = Src;
  sub_10213010(Src);
  LOBYTE(v61) = 1;
  v13 = &unk_102D63D0;
  sub_10218B60(Src);
  sub_10218D10(v41 + 1, 0);
  LOBYTE(v61) = 2;
  v50 = &a3;
  v45 = &a3;
  v46 = a8 >= 0x10;
  v55[2] = a8 >= 0x10;
  if ( a8 >= 0x10 )
  {
    v35 = (int *)*v50;
    v45 = v35;
  }
  v34 = v45;
  v31 = v45;
  v49 = (char **)Src;
  v43 = (char *)Src;
  v44 = Src[5] >= 0x10u;
  v55[1] = Src[5] >= 0x10u;
  if ( Src[5] >= 0x10u )
  {
    v33 = *v49;
    v43 = v33;
  }
  v32 = v43;
  Buffer = v43;
  sub_10202400(v43, v41 + 1, Format, ArgList, v31);
  v29 = sub_10217430((int)v57, Src);
  sub_10204270((int)Src, v29);
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v57);
  v55[0] = 0;
  v28 = *(_DWORD *)sub_10218F10(v12);
  v10 = *(_DWORD *)sub_10218F10(v19);
  v8 = (const void **)sub_10218DC0(v18);
  v27 = *sub_10212D00(&v11, *v8, v10, v55);
  sub_10218F90(v16, v27, v28);
  v26 = Src;
  v25 = Src;
  v15 = Src;
  v24 = a1;
  sub_10213010(a1);
  sub_10218A30(Src);
  v54 |= 1u;
  LOBYTE(v61) = 0;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
  v61 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&a3);
  return a1;
}
