int __cdecl sub_101D6540(
        int a1,
        const char *a2,
        int a3,
        int a4,
        _DWORD *a5,
        int (__cdecl *a6)(size_t Size, int a2, int a3, int a4, char a5, int a6, size_t a7, char *a8, _DWORD *a9))
{
  int (__cdecl *v6)(size_t, int, int, int, char, int, size_t, char *, _DWORD *); // eax
  int v7; // edi
  void ***v8; // esi
  int v10; // ecx
  int *v11; // eax
  int v12; // edx
  int v13; // eax
  unsigned int v14; // eax
  char *v15; // eax
  int v16; // eax
  _DWORD *v17; // ebx
  int v18; // ebp
  int v19; // eax
  int v20; // [esp+Ch] [ebp-54h]
  int v21; // [esp+10h] [ebp-50h]
  int v22; // [esp+14h] [ebp-4Ch]
  _DWORD *v23; // [esp+18h] [ebp-48h] BYREF
  int v24; // [esp+1Ch] [ebp-44h] BYREF
  _QWORD Src[8]; // [esp+20h] [ebp-40h] BYREF
  int (__cdecl *v26)(const char *, int, int, int, int, int, int, _QWORD *, _DWORD *); // [esp+78h] [ebp+18h]

  v6 = a6;
  v7 = 0;
  v8 = nullptr;
  if ( a6 == nullptr )
    v6 = sub_101A71C0;
  v26 = (int (__cdecl *)(const char *, int, int, int, int, int, int, _QWORD *, _DWORD *))v6;
  if ( sub_10142F80(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 16)) != 21 )
  {
    sub_100F7360(35, 107, 121, (int)"crypto\\pkcs12\\p12_mutl.c", 92);
    return 0;
  }
  v10 = *(_DWORD *)(a1 + 4);
  v11 = *(int **)(v10 + 4);
  v12 = v11[2];
  v21 = *v11;
  v13 = *(_DWORD *)(v10 + 8);
  v22 = v12;
  if ( v13 != 0 )
    v20 = sub_10189B40(v13);
  else
    v20 = 1;
  sub_101697D0(**(int ***)(a1 + 4), (int *)&v23, nullptr);
  sub_10157470(&v24, nullptr, nullptr, v23);
  v14 = sub_10142F80(v24);
  v15 = sub_10142EE0(v14);
  v16 = sub_10143920((int)v15);
  v17 = (_DWORD *)v16;
  if ( v16 == 0 )
  {
    sub_100F7360(35, 107, 118, (int)"crypto\\pkcs12\\p12_mutl.c", 105);
    return 0;
  }
  v18 = sub_101425F0(v16);
  v19 = sub_100F5B70((int)v17);
  if ( v18 < 0 )
    return 0;
  if ( (v19 == 809 || v19 == 982 || v19 == 983) && sub_1018B2A0("LEGACY_GOST_PKCS12") == nullptr )
  {
    v18 = 32;
    if ( sub_101D64A0(a2, a3, v22, v21, v20, 32, Src, v17) == 0 )
    {
      sub_100F7360(35, 107, 107, (int)"crypto\\pkcs12\\p12_mutl.c", 119);
      goto LABEL_26;
    }
LABEL_21:
    v8 = sub_1017D4B0();
    if ( v8 != nullptr
      && sub_1017D660(v8, Src, v18, v17, nullptr)
      && sub_1017D850(v8) != 0
      && sub_1017D5E0((int)v8, a4, a5) )
    {
      v7 = 1;
    }
    goto LABEL_26;
  }
  if ( v26(a2, a3, v22, v21, 3, v20, v18, Src, v17) != 0 )
    goto LABEL_21;
  sub_100F7360(35, 107, 107, (int)"crypto\\pkcs12\\p12_mutl.c", 125);
LABEL_26:
  sub_10141B90(Src, 0x40u);
  sub_1017D440(v8);
  return v7;
}
