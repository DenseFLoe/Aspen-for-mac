int __userpurge sub_10290050@<eax>(int a1@<ebx>, SHORT *a2, int a3, int a4, int a5)
{
  _BYTE *v5; // ebx
  void *v6; // eax
  int v7; // edi
  _BYTE *v8; // esi
  int v9; // esi
  int v10; // ecx
  int v11; // esi
  int v12; // esi
  _BYTE *v13; // eax
  int v14; // ebx
  void *v15; // edi
  VARTYPE vt; // ax
  VARIANTARG pvarg; // [esp+8h] [ebp-5Ch] BYREF
  VARIANTARG v20; // [esp+18h] [ebp-4Ch] BYREF
  _BYTE *v21; // [esp+28h] [ebp-3Ch]
  void (__stdcall *v22)(VARIANTARG *); // [esp+2Ch] [ebp-38h]
  SHORT *v23; // [esp+30h] [ebp-34h]
  int v24; // [esp+34h] [ebp-30h]
  int v25; // [esp+38h] [ebp-2Ch] BYREF
  int v26; // [esp+3Ch] [ebp-28h]
  int v27; // [esp+40h] [ebp-24h]
  int v28; // [esp+44h] [ebp-20h] BYREF
  int v29; // [esp+48h] [ebp-1Ch]
  int v30; // [esp+4Ch] [ebp-18h] BYREF
  void *Block; // [esp+50h] [ebp-14h]
  _DWORD v32[3]; // [esp+54h] [ebp-10h] BYREF

  v23 = a2;
  v24 = a5;
  v30 = 0;
  v25 = 0;
  v27 = 0;
  v22 = (void (__stdcall *)(VARIANTARG *))sub_10278410();
  if ( v22 == nullptr || sub_102907A0() != 1 )
    return 0;
  VariantInit(&pvarg);
  Block = sub_1027C230(a3, nullptr, nullptr, 0);
  v5 = sub_1027C230(a4, nullptr, nullptr, 0);
  v28 = 0;
  v6 = Block;
  v21 = v5;
  v32[0] = -1637949981;
  v32[1] = -1102647314;
  v32[2] = -692854668;
  if ( Block != nullptr && v5 != nullptr )
  {
    v7 = sub_1028F9C0(nullptr, (wchar_t *)Block);
    if ( v7 == 0 )
      goto LABEL_33;
    v8 = sub_1027C230((int)v32, nullptr, nullptr, 0);
    v29 = dword_104E6858(v8);
    sub_1027BC80(v8);
    v9 = v29;
    if ( v29 != 0 && sub_1028F910() )
    {
      v10 = dword_104E6858(v5);
      v26 = v10;
      if ( v10 != 0 )
      {
        v11 = (*(int (__stdcall **)(int, int, int, int, _DWORD, int *))(*(_DWORD *)v7 + 80))(v7, v9, v10, 48, 0, &v28);
        dword_104E685C(v29);
        dword_104E685C(v26);
        (*(void (__stdcall **)(int))(*(_DWORD *)v7 + 8))(v7);
        if ( v11 == 0 )
        {
LABEL_33:
          v12 = v28;
          if ( v28 != 0 )
          {
            if ( (*(int (__stdcall **)(int, int, int, int *, int *, int))(*(_DWORD *)v28 + 16))(
                   v28,
                   -1,
                   1,
                   &v30,
                   &v25,
                   a1) != 0 )
            {
              v30 = 0;
            }
            else
            {
              v13 = sub_1027C230(v24, nullptr, nullptr, 0);
              v14 = v30;
              v15 = v13;
              VariantInit(&v20);
              if ( v14 != 0
                && v15 != nullptr
                && (*(int (__stdcall **)(int, void *, _DWORD, VARIANTARG *, _DWORD, _DWORD))(*(_DWORD *)v14 + 16))(
                     v14,
                     v15,
                     0,
                     &v20,
                     0,
                     0) == 0 )
              {
                vt = v20.vt;
              }
              else
              {
                vt = 1;
                v20.vt = 1;
              }
              pvarg = v20;
              if ( vt != 1 )
              {
                if ( (v20.vt & 2) != 0 )
                {
                  v27 = 1;
                  *v23 = v20.iVal;
                }
                v22(&pvarg);
              }
              sub_1027BC80(v15);
              v5 = v21;
            }
            (*(void (__cdecl **)(int))(*(_DWORD *)v12 + 8))(v12);
            if ( v30 != 0 )
              (*(void (__thiscall **)(int, int))(*(_DWORD *)v30 + 8))(v30, v30);
          }
        }
      }
    }
    v6 = Block;
  }
  sub_1027BC80(v6);
  sub_1027BC80(v5);
  if ( dword_104E6840 == 1 && sub_1028F910() )
  {
    dword_104E6840 = 0;
    dword_104E6848();
  }
  return v27;
}
