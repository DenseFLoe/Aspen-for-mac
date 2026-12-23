int __userpurge sub_10290530@<eax>(int a1@<ebx>, LONG *a2, int a3, int a4, int a5)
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
  LONG *v17; // ecx
  VARIANTARG pvarg; // [esp+8h] [ebp-5Ch] BYREF
  VARIANTARG v21; // [esp+18h] [ebp-4Ch] BYREF
  _BYTE *v22; // [esp+28h] [ebp-3Ch]
  void (__stdcall *v23)(VARIANTARG *); // [esp+2Ch] [ebp-38h]
  LONG *v24; // [esp+30h] [ebp-34h]
  int v25; // [esp+34h] [ebp-30h]
  int v26; // [esp+38h] [ebp-2Ch] BYREF
  int v27; // [esp+3Ch] [ebp-28h]
  int v28; // [esp+40h] [ebp-24h]
  int v29; // [esp+44h] [ebp-20h] BYREF
  int v30; // [esp+48h] [ebp-1Ch]
  int v31; // [esp+4Ch] [ebp-18h] BYREF
  void *Block; // [esp+50h] [ebp-14h]
  _DWORD v33[3]; // [esp+54h] [ebp-10h] BYREF

  v24 = a2;
  v25 = a5;
  v31 = 0;
  v26 = 0;
  v28 = 0;
  v23 = (void (__stdcall *)(VARIANTARG *))sub_10278410();
  if ( v23 == nullptr || sub_102907A0() != 1 )
    return 0;
  VariantInit(&pvarg);
  Block = sub_1027C230(a3, nullptr, nullptr, 0);
  v5 = sub_1027C230(a4, nullptr, nullptr, 0);
  v29 = 0;
  v6 = Block;
  v22 = v5;
  v33[0] = -1637949981;
  v33[1] = -1102647314;
  v33[2] = -692854668;
  if ( Block != nullptr && v5 != nullptr )
  {
    v7 = sub_1028F9C0(nullptr, (wchar_t *)Block);
    if ( v7 == 0 )
      goto LABEL_33;
    v8 = sub_1027C230((int)v33, nullptr, nullptr, 0);
    v30 = dword_104E6858(v8);
    sub_1027BC80(v8);
    v9 = v30;
    if ( v30 != 0 && sub_1028F910() )
    {
      v10 = dword_104E6858(v5);
      v27 = v10;
      if ( v10 != 0 )
      {
        v11 = (*(int (__stdcall **)(int, int, int, int, _DWORD, int *))(*(_DWORD *)v7 + 80))(v7, v9, v10, 48, 0, &v29);
        dword_104E685C(v30);
        dword_104E685C(v27);
        (*(void (__stdcall **)(int))(*(_DWORD *)v7 + 8))(v7);
        if ( v11 == 0 )
        {
LABEL_33:
          v12 = v29;
          if ( v29 != 0 )
          {
            if ( (*(int (__stdcall **)(int, int, int, int *, int *, int))(*(_DWORD *)v29 + 16))(
                   v29,
                   -1,
                   1,
                   &v31,
                   &v26,
                   a1) != 0 )
            {
              v31 = 0;
            }
            else
            {
              v13 = sub_1027C230(v25, nullptr, nullptr, 0);
              v14 = v31;
              v15 = v13;
              VariantInit(&v21);
              if ( v14 != 0
                && v15 != nullptr
                && (*(int (__stdcall **)(int, void *, _DWORD, VARIANTARG *, _DWORD, _DWORD))(*(_DWORD *)v14 + 16))(
                     v14,
                     v15,
                     0,
                     &v21,
                     0,
                     0) == 0 )
              {
                vt = v21.vt;
              }
              else
              {
                vt = 1;
                v21.vt = 1;
              }
              pvarg = v21;
              if ( vt != 1 )
              {
                if ( (v21.vt & 0x14) == 0x14 )
                {
                  v17 = v24;
                  v28 = 1;
                  *v24 = v21.lVal;
                  v17[1] = 0;
                }
                v23(&pvarg);
              }
              sub_1027BC80(v15);
              v5 = v22;
            }
            (*(void (__cdecl **)(int))(*(_DWORD *)v12 + 8))(v12);
            if ( v31 != 0 )
              (*(void (__thiscall **)(int, int))(*(_DWORD *)v31 + 8))(v31, v31);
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
  return v28;
}
