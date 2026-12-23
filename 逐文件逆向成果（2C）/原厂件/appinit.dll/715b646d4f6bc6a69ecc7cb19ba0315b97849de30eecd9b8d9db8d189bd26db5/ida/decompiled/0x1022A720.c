void __thiscall sub_1022A720(void *this, int a2, int a3, int a4, int a5, int a6, int a7, _DWORD *a8, _DWORD *a9)
{
  _DWORD *v9; // eax
  _DWORD *v10; // eax
  unsigned int v11; // [esp-Ch] [ebp-1B4h]
  unsigned int v12; // [esp-Ch] [ebp-1B4h]
  _DWORD v13[18]; // [esp+0h] [ebp-1A8h] BYREF
  int v14; // [esp+48h] [ebp-160h]
  size_t v15; // [esp+4Ch] [ebp-15Ch]
  char *v16; // [esp+50h] [ebp-158h]
  char *v17; // [esp+54h] [ebp-154h]
  _DWORD *v18; // [esp+58h] [ebp-150h]
  char *v19; // [esp+5Ch] [ebp-14Ch]
  char *v20; // [esp+60h] [ebp-148h]
  unsigned int v21; // [esp+64h] [ebp-144h]
  _DWORD *v22; // [esp+68h] [ebp-140h]
  char *v23; // [esp+6Ch] [ebp-13Ch]
  _DWORD *v24; // [esp+70h] [ebp-138h]
  int v25; // [esp+74h] [ebp-134h]
  char *v26; // [esp+78h] [ebp-130h]
  _DWORD *v27; // [esp+7Ch] [ebp-12Ch]
  _BYTE *v28; // [esp+80h] [ebp-128h]
  char *Source; // [esp+84h] [ebp-124h]
  size_t v30; // [esp+88h] [ebp-120h]
  size_t v31; // [esp+8Ch] [ebp-11Ch]
  size_t Size; // [esp+90h] [ebp-118h]
  size_t v33; // [esp+94h] [ebp-114h]
  int v34; // [esp+98h] [ebp-110h]
  char v35; // [esp+9Fh] [ebp-109h] BYREF
  unsigned int v36; // [esp+A0h] [ebp-108h]
  int v37; // [esp+A4h] [ebp-104h]
  char Destination[4]; // [esp+A8h] [ebp-100h] BYREF
  char v39; // [esp+ACh] [ebp-FCh] BYREF
  char v40; // [esp+ADh] [ebp-FBh] BYREF
  char v41; // [esp+AEh] [ebp-FAh] BYREF
  char v42; // [esp+AFh] [ebp-F9h] BYREF
  char v43; // [esp+B0h] [ebp-F8h] BYREF
  char v44; // [esp+B1h] [ebp-F7h] BYREF
  _BYTE v45[2]; // [esp+B2h] [ebp-F6h] BYREF
  unsigned int i; // [esp+B4h] [ebp-F4h]
  int v47; // [esp+B8h] [ebp-F0h]
  _DWORD v48[6]; // [esp+BCh] [ebp-ECh] BYREF
  _DWORD v49[6]; // [esp+D4h] [ebp-D4h] BYREF
  _DWORD v50[6]; // [esp+ECh] [ebp-BCh] BYREF
  _DWORD v51[6]; // [esp+104h] [ebp-A4h] BYREF
  _DWORD v52[6]; // [esp+11Ch] [ebp-8Ch] BYREF
  _DWORD v53[6]; // [esp+134h] [ebp-74h] BYREF
  _DWORD v54[6]; // [esp+14Ch] [ebp-5Ch] BYREF
  _DWORD v55[4]; // [esp+164h] [ebp-44h] BYREF
  size_t v56; // [esp+174h] [ebp-34h]
  _DWORD v57[8]; // [esp+17Ch] [ebp-2Ch] BYREF
  int v58; // [esp+1A4h] [ebp-4h]

  v57[7] = v13;
  v13[10] = this;
  v47 = 0;
  v58 = 0;
  v33 = strlen(&byte_102D48B1);
  Size = v33;
  std::string::assign(a8, (void *)&byte_102D48B1, v33);
  v31 = strlen(&byte_102D48B1);
  v30 = v31;
  std::string::assign(a9, (void *)&byte_102D48B1, v31);
  LOBYTE(v58) = 1;
  Source = (char *)sub_102189E0(&a2);
  strncpy(Destination, Source, 2u);
  v34 = 2;
  Destination[2] = 0;
  sub_10211590(v57, v45[1]);
  sub_10218B60(v57);
  LOBYTE(v58) = 2;
  v37 = unknown_libname_126(Destination);
  switch ( v37 )
  {
    case 2:
      v13[12] = &a2;
      v28 = v45;
      sub_10213270(v48, (int)&a2, 9, 0xFFFFFFFF, (int)v45);
      v47 |= 1u;
      v13[13] = v48;
      sub_10204270((int)v57, (int)v48);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v48);
      break;
    case 3:
      v13[11] = &a2;
      v13[14] = &v44;
      sub_10213270(v50, (int)&a2, 12, 0xFFFFFFFF, (int)&v44);
      v47 |= 2u;
      v13[15] = v50;
      sub_10204270((int)v57, (int)v50);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v50);
      break;
    case 4:
      v13[4] = &a2;
      v13[16] = &v43;
      sub_10213270(v51, (int)&a2, 33, 0xFFFFFFFF, (int)&v43);
      v47 |= 4u;
      v13[17] = v51;
      sub_10204270((int)v57, (int)v51);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v51);
      break;
    default:
      break;
  }
  v11 = v57[4];
  v9 = sub_102189E0(v57);
  v14 = sub_10224E50((int)v9, v11, 0, 46);
  v36 = v14;
  if ( v14 != -1 )
  {
    v13[9] = v57;
    v16 = &v42;
    sub_10213270(v55, (int)v57, 0, 0x21u, (int)&v42);
    v47 |= 8u;
    LOBYTE(v58) = 3;
    v15 = v56;
    v13[8] = v55;
    v17 = &v41;
    sub_10213270(v52, (int)v55, 3, v56, (int)&v41);
    v47 |= 0x10u;
    v27 = v52;
    sub_10204270((int)v55, (int)v52);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v52);
    v12 = v56;
    v10 = sub_102189E0(v55);
    v25 = sub_10225600((int)v10, v12, 0, 48);
    v13[7] = v55;
    v26 = &v40;
    sub_10213270(v53, (int)v55, v25, 0xFFFFFFFF, (int)&v40);
    v47 |= 0x20u;
    v24 = v53;
    sub_10204270((int)a8, (int)v53);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v53);
    v13[6] = v57;
    v23 = &v35;
    sub_10213270(v54, (int)v57, 34, 0xFFFFFFFF, (int)&v35);
    v47 |= 0x40u;
    v22 = v54;
    sub_10204270((int)a9, (int)v54);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v54);
    for ( i = 0; ; ++i )
    {
      v21 = a9[4];
      if ( i >= v21 )
        break;
      v20 = sub_10218D90(a9, i);
      if ( isdigit(*v20) == 0 )
      {
        v36 = i;
        break;
      }
    }
    v13[5] = a9;
    v19 = &v39;
    sub_10213270(v49, (int)a9, v36, 0xFFFFFFFF, (int)&v39);
    v47 |= 0x80u;
    v18 = v49;
    sub_10204270((int)a9, (int)v49);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v49);
    LOBYTE(v58) = 2;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v55);
  }
  LOBYTE(v58) = 1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v57);
  v58 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&a2);
}
