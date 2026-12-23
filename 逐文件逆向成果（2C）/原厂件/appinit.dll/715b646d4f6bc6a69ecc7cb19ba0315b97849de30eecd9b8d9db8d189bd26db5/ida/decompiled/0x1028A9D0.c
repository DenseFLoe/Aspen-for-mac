int __userpurge sub_1028A9D0@<eax>(
        int a1@<ebx>,
        int a2@<edi>,
        int a3@<esi>,
        int a4,
        wchar_t *a5,
        unsigned __int16 a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12)
{
  int v12; // esi
  BOOL v13; // ebx
  int v14; // edx
  int v15; // ebx
  wchar_t *v16; // eax
  int v17; // ecx
  wchar_t *v18; // ebx
  HANDLE v19; // ebx
  int v23; // [esp+0h] [ebp-4D8h] BYREF
  __int64 v24; // [esp+4h] [ebp-4D4h]
  __int64 v25; // [esp+Ch] [ebp-4CCh]
  int v26; // [esp+14h] [ebp-4C4h]
  HGLOBAL v27[4]; // [esp+18h] [ebp-4C0h] BYREF
  int v28; // [esp+28h] [ebp-4B0h]
  HGLOBAL hMem[2]; // [esp+2Ch] [ebp-4ACh] BYREF
  HGLOBAL v30; // [esp+34h] [ebp-4A4h]
  void *v31; // [esp+38h] [ebp-4A0h]
  void *v32; // [esp+3Ch] [ebp-49Ch]
  HANDLE hHandle; // [esp+40h] [ebp-498h]
  int v34; // [esp+44h] [ebp-494h]
  __int16 v35[2]; // [esp+48h] [ebp-490h]
  int v36; // [esp+4Ch] [ebp-48Ch]
  int v37; // [esp+50h] [ebp-488h]
  void *Block; // [esp+54h] [ebp-484h]
  int v39; // [esp+58h] [ebp-480h] BYREF
  wchar_t *Str; // [esp+5Ch] [ebp-47Ch]
  int v41; // [esp+60h] [ebp-478h]
  wchar_t Destination[512]; // [esp+64h] [ebp-474h] BYREF
  _DWORD v43[23]; // [esp+464h] [ebp-74h] BYREF
  __int16 v44; // [esp+4C0h] [ebp-18h]
  _DWORD v45[3]; // [esp+4C4h] [ebp-14h] BYREF
  __int16 v46; // [esp+4D0h] [ebp-8h]

  v12 = 0;
  Str = a5;
  *(_DWORD *)v35 = a6;
  v28 = a7;
  v36 = a4;
  v37 = 210;
  v34 = 0;
  *(_OWORD *)v27 = 0;
  v45[0] = -463674377;
  v45[1] = 239529966;
  v45[2] = 994505588;
  v46 = -21307;
  v43[0] = -468917209;
  v43[1] = 1682370542;
  v43[2] = 4645236;
  v43[3] = -817484424;
  v43[4] = -582597268;
  v43[5] = 239500897;
  v43[6] = -1405023662;
  v43[7] = 88194118;
  v43[8] = 1682026555;
  v43[9] = 2017539631;
  v43[10] = 2017577267;
  v43[11] = 2084679207;
  v43[12] = 591474712;
  v43[13] = 1027711244;
  v43[14] = 2118223361;
  v43[15] = 1363221237;
  v43[16] = -1170127634;
  v43[17] = 1682020066;
  v43[18] = 457278423;
  v43[19] = -12487733;
  v43[20] = -381588292;
  v43[21] = 88210608;
  v43[22] = -616485979;
  v44 = 9878;
  v31 = sub_1027C230((int)v45, nullptr, nullptr, 0);
  v32 = sub_1027C230((int)v43, nullptr, nullptr, 0);
  v39 = 0;
  hHandle = nullptr;
  Block = nullptr;
  dword_104E6814 = (int (__stdcall *)(_DWORD, _DWORD))sub_102792C0();
  if ( dword_104E6814 != nullptr )
  {
    dword_104E6818 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_10278D40();
    if ( dword_104E6818 != nullptr )
    {
      dword_104E681C = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_10279480();
      if ( dword_104E681C != nullptr )
      {
        dword_104E6820 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_102799E0();
        if ( dword_104E6820 != nullptr )
        {
          dword_104E6824 = sub_10279810();
          if ( dword_104E6824 != 0 )
          {
            dword_104E6828 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_102790F0();
            if ( dword_104E6828 != nullptr )
            {
              dword_104E682C = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_10279BB0();
              if ( dword_104E682C != nullptr )
              {
                dword_104E6830 = sub_10279650();
                if ( dword_104E6830 != 0 )
                {
                  dword_104E6834 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_10279D70();
                  if ( dword_104E6834 != nullptr )
                  {
                    dword_104E6838 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_10278F00();
                    if ( dword_104E6838 != nullptr )
                    {
                      dword_104E683C = (int (__stdcall *)(_DWORD))sub_10278B70();
                      v13 = dword_104E683C != nullptr;
                    }
                    else
                    {
                      v13 = false;
                    }
                  }
                  else
                  {
                    v13 = false;
                  }
                }
                else
                {
                  v13 = false;
                }
              }
              else
              {
                v13 = false;
              }
            }
            else
            {
              v13 = false;
            }
          }
          else
          {
            v13 = false;
          }
        }
        else
        {
          v13 = false;
        }
      }
      else
      {
        v13 = false;
      }
    }
    else
    {
      v13 = false;
    }
  }
  else
  {
    v13 = false;
  }
  if ( sub_10260230() )
    hHandle = (HANDLE)sub_10292490();
  if ( a4 == 0 || Str == nullptr || !v13 )
  {
    v18 = nullptr;
    goto LABEL_64;
  }
  if ( dword_104E6838(v27, a2, a3, a1) == 0 )
    GetLastError();
  if ( v27[2] != nullptr || v27[3] != nullptr )
    v14 = 3;
  else
    v14 = 0;
  v15 = dword_104E6814(0, v14);
  v41 = v15;
  if ( v15 != 0 && dword_104E6834(v15, a10, a10, a10, a11) != 0 )
  {
    v16 = sub_102621E0(Str);
    Block = v16;
    if ( v16 == nullptr )
    {
LABEL_62:
      v18 = nullptr;
      goto LABEL_63;
    }
    v17 = dword_104E6818(v15, v16, *(_DWORD *)v35, 0);
    v34 = v17;
    if ( v17 != 0 )
    {
      v39 = a12 != 0 ? 0x800000 : 0;
      Str = (wchar_t *)dword_104E681C(v17, v31, v36, 0, 0, 0, v39);
      if ( Str == nullptr )
      {
        GetLastError();
        goto LABEL_39;
      }
      v30 = nullptr;
      v24 = 0;
      v25 = 0;
      *(_QWORD *)hMem = 0;
      memset(Destination, 0, sizeof(Destination));
      if ( v27[1] != nullptr )
      {
        v23 = 2;
        *((HGLOBAL *)&v24 + 1) = v27[1];
      }
      else
      {
        v23 = 1;
        LODWORD(v24) = 3;
      }
      v26 = 1;
      sub_1028B2D0(Destination, 0x200u, (int)Block, v35[0], v36);
      if ( dword_104E6828(v41, Destination, &v23, hMem) == 0 )
      {
        GetLastError();
LABEL_45:
        if ( hMem[1] != nullptr )
          GlobalFree(hMem[1]);
        if ( v30 != nullptr )
          GlobalFree(v30);
        v18 = Str;
        if ( (a12 == 0 || (v39 = 13056, dword_104E682C(Str, 31, &v39, 4) != 0))
          && dword_104E6820(v18, v32, -1, v28, a8, a8, 0) != 0 )
        {
          if ( a9 != 0 )
            v37 = sub_1028AF50(v18);
        }
        else
        {
          GetLastError();
        }
        goto LABEL_63;
      }
      if ( dword_104E682C(Str, 38, hMem, 12) != 0 )
        goto LABEL_45;
      GetLastError();
      if ( hMem[1] != nullptr )
        GlobalFree(hMem[1]);
      if ( v30 != nullptr )
      {
        GlobalFree(v30);
        v18 = Str;
        goto LABEL_63;
      }
LABEL_39:
      v18 = Str;
LABEL_63:
      v12 = v41;
LABEL_64:
      if ( v27[1] != nullptr )
        GlobalFree(v27[1]);
      if ( v27[2] != nullptr )
        GlobalFree(v27[2]);
      if ( v27[3] != nullptr )
        GlobalFree(v27[3]);
      if ( v18 != nullptr )
        dword_104E683C(v18);
      if ( v34 != 0 )
        dword_104E683C(v34);
      if ( v12 != 0 )
        dword_104E683C(v12);
      v19 = hHandle;
      if ( hHandle != nullptr && sub_10292520(hHandle) == 0 )
        sub_10292520(v19);
      sub_1027BC80(v32);
      sub_1027BC80(v31);
      if ( Block != nullptr )
        free(Block);
      return v37;
    }
  }
  GetLastError();
  goto LABEL_62;
}
