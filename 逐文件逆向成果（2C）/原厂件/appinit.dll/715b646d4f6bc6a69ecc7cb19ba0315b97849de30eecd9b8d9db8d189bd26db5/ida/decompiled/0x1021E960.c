char __cdecl sub_1021E960(int *a1, size_t a2, _BYTE *a3, _DWORD *a4, _BYTE *a5)
{
  _DWORD v6[7]; // [esp+0h] [ebp-1B4h] BYREF
  _DWORD *v7; // [esp+1Ch] [ebp-198h]
  _DWORD *v8; // [esp+20h] [ebp-194h]
  _DWORD *v9; // [esp+24h] [ebp-190h]
  _DWORD *v10; // [esp+28h] [ebp-18Ch]
  _DWORD *v11; // [esp+2Ch] [ebp-188h]
  _DWORD *v12; // [esp+30h] [ebp-184h]
  _DWORD *v13; // [esp+34h] [ebp-180h]
  _DWORD *v14; // [esp+38h] [ebp-17Ch]
  _DWORD *v15; // [esp+3Ch] [ebp-178h]
  int v16; // [esp+40h] [ebp-174h]
  _DWORD *v17; // [esp+44h] [ebp-170h]
  size_t *v18; // [esp+48h] [ebp-16Ch]
  _DWORD *v19; // [esp+4Ch] [ebp-168h]
  size_t *v20; // [esp+50h] [ebp-164h]
  int v21; // [esp+54h] [ebp-160h]
  size_t *v22; // [esp+58h] [ebp-15Ch]
  _DWORD *v23; // [esp+5Ch] [ebp-158h]
  _DWORD *v24; // [esp+60h] [ebp-154h]
  _DWORD *v25; // [esp+64h] [ebp-150h]
  _DWORD *v26; // [esp+68h] [ebp-14Ch]
  _DWORD *v27; // [esp+6Ch] [ebp-148h]
  _DWORD *v28; // [esp+70h] [ebp-144h]
  _DWORD *v29; // [esp+74h] [ebp-140h]
  int v30; // [esp+78h] [ebp-13Ch] BYREF
  _DWORD *v31; // [esp+7Ch] [ebp-138h]
  BOOL v32; // [esp+80h] [ebp-134h]
  _DWORD *v33; // [esp+84h] [ebp-130h]
  BOOL v34; // [esp+88h] [ebp-12Ch]
  _DWORD *v35; // [esp+8Ch] [ebp-128h]
  BOOL v36; // [esp+90h] [ebp-124h]
  _DWORD *v37; // [esp+94h] [ebp-120h]
  _DWORD *v38; // [esp+98h] [ebp-11Ch]
  _DWORD *v39; // [esp+9Ch] [ebp-118h]
  int v40; // [esp+A0h] [ebp-114h]
  bool v41; // [esp+A4h] [ebp-110h]
  bool v42; // [esp+A5h] [ebp-10Fh]
  bool v43; // [esp+A6h] [ebp-10Eh]
  char v44; // [esp+A7h] [ebp-10Dh]
  char v45[108]; // [esp+A8h] [ebp-10Ch] BYREF
  _DWORD v46[6]; // [esp+114h] [ebp-A0h] BYREF
  _DWORD v47[6]; // [esp+12Ch] [ebp-88h] BYREF
  _DWORD v48[6]; // [esp+144h] [ebp-70h] BYREF
  size_t v49[6]; // [esp+15Ch] [ebp-58h] BYREF
  size_t v50[6]; // [esp+174h] [ebp-40h] BYREF
  size_t v51[6]; // [esp+18Ch] [ebp-28h] BYREF
  int v52; // [esp+1B0h] [ebp-4h]

  v40 = 0;
  v44 = 0;
  v12 = v6;
  sub_101F83B0(v6, "SLMLOG:Entering ReadRegistrySettings");
  sub_10217C80(v6[0], v6[1], v6[2], v6[3], v6[4]);
  if ( !sub_1021B3D0((int)dword_1040FF88) )
  {
    if ( !sub_1021B3D0((int)&unk_1040FFB0) )
      sub_1021B2D0((int)&unk_1040FFB0, a1);
    v30 = -939519985;
    sub_1022FD20(v6[6], v7);
    v52 = 0;
    sub_1022FEC0(a1, a2, &v30);
    v11 = v6;
    sub_10203FF0((char *)v6, "SLMLOG:ReadRegistrySettings getting NONET", (void **)&unk_1040FC64);
    sub_10217C80(v6[0], v6[1], v6[2], v6[3], v6[4]);
    v29 = sub_1021B1D0(dword_1040FF88, v48, (int)&unk_1040FC64);
    v37 = v29;
    v35 = v29;
    v36 = v29[5] >= 0x10u;
    v43 = v36;
    if ( v36 )
    {
      v13 = (_DWORD *)*v37;
      v35 = v13;
    }
    v14 = v35;
    v15 = v35;
    *a3 = unknown_libname_126(v35);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v48);
    v16 = (char)*a3;
    sub_10211F10(v50, v16);
    v40 |= 2u;
    v18 = v50;
    LOBYTE(v52) = 1;
    v7 = v6;
    sub_101F6940(v6, "SLMLOG:ReadRegistrySettings NONET = ", v50);
    sub_10217C80(v6[0], v6[1], v6[2], v6[3], v6[4]);
    LOBYTE(v52) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v50);
    v19 = sub_1021B1D0(dword_1040FF88, v46, (int)&unk_1040FC7C);
    v39 = v19;
    v33 = v19;
    v34 = v19[5] >= 0x10u;
    v42 = v34;
    if ( v34 )
    {
      v17 = (_DWORD *)*v39;
      v33 = v17;
    }
    v28 = v33;
    v27 = v33;
    *a4 = unknown_libname_126(v33);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v46);
    v26 = sub_1021B1D0(dword_1040FF88, v47, (int)&unk_1040FC34);
    v38 = v26;
    v31 = v26;
    v32 = v26[5] >= 0x10u;
    v41 = v32;
    if ( v32 )
    {
      v25 = (_DWORD *)*v38;
      v31 = v25;
    }
    v24 = v31;
    v23 = v31;
    *a5 = unknown_libname_126(v31);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v47);
    v44 = 1;
    v52 = -1;
    Concurrency::details::_CancellationTokenRegistration::~_CancellationTokenRegistration((Concurrency::details::_CancellationTokenRegistration *)v45);
  }
  sub_10211F10(v49, v44);
  v40 |= 8u;
  v22 = v49;
  v52 = 2;
  v10 = v6;
  sub_101F6940(v6, "SLMLOG:Exiting ReadRegistrySettings ret = ", v49);
  sub_10217C80(v6[0], v6[1], v6[2], v6[3], v6[4]);
  v52 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v49);
  v21 = (char)*a3;
  sub_10211F10(v51, v21);
  v40 |= 0x20u;
  v20 = v51;
  v52 = 3;
  v9 = v6;
  sub_101F6940(v6, "SLMLOG:Exiting ReadRegistrySettings No-Net = ", v51);
  sub_10217C80(v6[0], v6[1], v6[2], v6[3], v6[4]);
  v52 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v51);
  v8 = v6;
  sub_101F83B0(v6, "SLMLOG:Exiting ReadRegistrySettings");
  sub_10217C80(v6[0], v6[1], v6[2], v6[3], v6[4]);
  return v44;
}
