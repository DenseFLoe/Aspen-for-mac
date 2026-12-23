__int64 __fastcall sub_1801BC8C0(unsigned int a1, _BYTE *a2, void *a3, int *a4, void *a5, int *a6)
{
  unsigned int v10; // edi
  __int64 result; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  char v15; // bl
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+54h] [rbp-ACh] BYREF
  int v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h]
  int v25; // [rsp+70h] [rbp-90h] BYREF
  __int16 v26; // [rsp+74h] [rbp-8Ch]
  int Src; // [rsp+78h] [rbp-88h] BYREF
  __int16 v28; // [rsp+7Ch] [rbp-84h]
  _QWORD v29[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v30; // [rsp+90h] [rbp-70h]
  char String1[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  __int64 v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  char String2[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v37; // [rsp+C8h] [rbp-38h]
  __int64 v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  __int64 v40; // [rsp+E0h] [rbp-20h]
  _BYTE v41[112]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v42[112]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v43[1152]; // [rsp+1D0h] [rbp+D0h] BYREF

  v24 = 0;
  v23 = 0;
  v21 = 6;
  v20 = 6;
  v22 = 100;
  v10 = 0;
  sub_1801DDC50(v41, 100);
  result = sub_1801C7E10(0);
  if ( (_DWORD)result != 0 )
    return result;
  if ( a2 == nullptr )
    return 805;
  v12 = -1;
  v13 = -1;
  do
    ++v13;
  while ( a2[v13] != 0 );
  if ( v13 == 0 )
    return 805;
  v14 = -1;
  do
    ++v14;
  while ( a2[v14] != 0 );
  if ( v14 > 0x40 )
    return 805;
  if ( *a2 == 42 )
  {
    do
      ++v12;
    while ( a2[v12] != 0 );
    if ( v12 == 1 )
      return 805;
    LODWORD(v24) = 1;
  }
  if ( a4 == nullptr && a6 == nullptr || a3 != nullptr && a4 == nullptr || a5 != nullptr && a6 == nullptr )
    return 805;
  v29[0] = 0;
  v29[1] = 0;
  v30 = 0;
  Src = 0;
  v28 = 0;
  v25 = 0;
  v26 = 0;
  memset(v43, 0, 0x477u);
  result = sub_1801E8EC0(a1, a2, v29, 18);
  if ( (_DWORD)result != 0 )
    return result;
  v15 = 49;
  while ( 1 )
  {
    *(_QWORD *)String1 = 0;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    *(_QWORD *)String2 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    v40 = 0;
    if ( (unsigned int)sub_1801E1EF0(v29, 40, (__int64)String2, 40) == 0
      && stricmp(String1, String2) != 0
      && (unsigned int)sub_1801E4520(String1, String2) == 1 )
    {
      break;
    }
    if ( ++v15 > 57 )
      return 863;
  }
  if ( (unsigned int)sub_1801E1CB0(String1, v43, 1143) != 0 )
    return 898;
  sub_1801E2B40();
  sub_1801C7720();
  if ( qword_180559E30 == nullptr )
    return 824;
  v16 = qword_180559E30(0xFFFFFFFF80000000uLL, v43, 0, 131097, &v23);
  switch ( v16 )
  {
    case 0:
      if ( v23 == 0 )
        return 863;
      v17 = sub_1801E3D10(
              (unsigned int)String1,
              v24,
              v23,
              (unsigned int)&Src,
              (__int64)&v21,
              (__int64)&v25,
              (__int64)&v20,
              (__int64)v42,
              (__int64)&v22);
      sub_1801C85C0(v23);
      if ( v17 != 0 && v17 - 865 > 1 )
        return v17;
      if ( a4 != nullptr )
      {
        v18 = v21;
        if ( v21 == -1 )
          v10 = 865;
        if ( a3 != nullptr && v21 > 0 )
        {
          if ( *a4 >= v21 )
            memmove(a3, &Src, v21);
          else
            v10 = 866;
        }
        *a4 = v18;
      }
      if ( a6 != nullptr )
      {
        v19 = v20;
        if ( v20 == -1 && v10 == 0 )
          v10 = 865;
        if ( a5 != nullptr && v20 > 0 )
        {
          if ( *a6 < v20 )
          {
            *a6 = v20;
            return 866;
          }
          memmove(a5, &v25, v20);
        }
        *a6 = v19;
      }
      return v10;
    case 2:
      return 863;
    case 5:
      return 861;
    default:
      return 824;
  }
}
