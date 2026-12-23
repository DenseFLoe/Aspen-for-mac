// bad sp value at call has been detected, the output may be wrong!
int __userpurge sub_10284F00@<eax>(int a1@<edi>, int a2@<esi>, wchar_t *a3, size_t SizeInWords)
{
  wchar_t *v5; // edi
  _BYTE *v6; // esi
  int v7; // ebx
  _BYTE *v8; // esi
  wchar_t *v9; // edi
  wchar_t *v10; // esi
  int v11; // esi
  int v14; // [esp-4h] [ebp-23Ch]
  VARIANTARG pvarg; // [esp+0h] [ebp-238h] BYREF
  int v16; // [esp+10h] [ebp-228h] BYREF
  wchar_t *DstBuf; // [esp+14h] [ebp-224h]
  wchar_t *Context; // [esp+18h] [ebp-220h] BYREF
  int v19; // [esp+1Ch] [ebp-21Ch] BYREF
  int v20; // [esp+20h] [ebp-218h] BYREF
  wchar_t Destination[128]; // [esp+24h] [ebp-214h] BYREF
  char SrcBuf[128]; // [esp+124h] [ebp-114h] BYREF
  VARIANTARG v23; // [esp+1A4h] [ebp-94h] BYREF
  _DWORD v24[18]; // [esp+1B4h] [ebp-84h] BYREF
  __int16 v25; // [esp+1FCh] [ebp-3Ch]
  _DWORD v26[7]; // [esp+200h] [ebp-38h] BYREF
  _DWORD v27[4]; // [esp+21Ch] [ebp-1Ch] BYREF
  int v28; // [esp+22Ch] [ebp-Ch]
  int v29; // [esp+230h] [ebp-8h]

  DstBuf = a3;
  v19 = 0;
  v20 = 0;
  v16 = 0;
  v26[0] = -1118903324;
  v26[1] = -548999186;
  v26[2] = -548997004;
  v26[3] = -1555656072;
  v26[4] = -867780756;
  v26[5] = -1757010591;
  v26[6] = -784249006;
  v24[0] = -468655083;
  v24[1] = 2101800942;
  v24[2] = -699993228;
  v24[3] = -1102688606;
  v24[4] = 1069763436;
  v24[5] = 122093409;
  v24[6] = -1103025528;
  v24[7] = 599374406;
  v24[8] = 1262553915;
  v24[9] = -1103035204;
  v24[10] = -536879309;
  v24[11] = -616491225;
  v24[12] = -1102999391;
  v24[13] = -773473780;
  v24[14] = 88154881;
  v24[15] = -1103029595;
  v24[16] = 1176783086;
  v24[17] = 88158178;
  v25 = -18924;
  v27[0] = -465247330;
  v27[1] = -783880210;
  v27[2] = 88492148;
  v27[3] = 1413877624;
  v28 = -96060052;
  LOWORD(v29) = -15775;
  memset(Destination, 0, sizeof(Destination));
  if ( sub_102907A0() != 1 )
    return 0;
  v5 = (wchar_t *)sub_1027C230((int)v26, nullptr, nullptr, 0);
  v6 = sub_1027C230((int)v24, nullptr, nullptr, 0);
  v7 = sub_10290830(nullptr, v5, (int)v6);
  sub_1027BC80(v5);
  sub_1027BC80(v6);
  if ( v7 == 0 )
  {
    sub_10290920(a1, a2);
    return 0;
  }
  if ( (*(int (__stdcall **)(int, int, int, int *, int *, int, int, int))(*(_DWORD *)v7 + 16))(
         v7,
         -1,
         1,
         &v20,
         &v16,
         a1,
         a2,
         v14) != 0 )
    goto LABEL_22;
  v8 = sub_1027C230((int)v27, nullptr, nullptr, 0);
  pvarg = *(VARIANTARG *)sub_1028FC10(&v23, v20, (int)v8);
  sub_1027BC80(v8);
  if ( pvarg.vt == 1 )
    goto LABEL_22;
  Context = nullptr;
  v23.llVal = 0xF246EFEEE352D1E3uLL;
  v9 = (wchar_t *)sub_1027C230((int)&v23.lVal, nullptr, nullptr, 0);
  v10 = wcstok_s(pvarg.bstrVal, v9, &Context);
  if ( v10 != nullptr )
    v10 = wcstok_s(nullptr, v9, &Context);
  sub_1027BC80(v9);
  if ( sub_1027A820(v10) != 0 )
  {
    sub_1027ACC0(Destination, 0x80u, v10);
    if ( dword_104E1048 == 0 )
      goto LABEL_13;
    if ( dword_104E104C != 0 )
    {
LABEL_14:
      v11 = sub_1027AFE0(Destination);
      memset(SrcBuf, 0, sizeof(SrcBuf));
      v19 = 2 * v11;
      if ( sub_10291E70(Destination, 2 * v11, SrcBuf, 128) == 0
        || sub_1027A910((size_t *)&v19, DstBuf, SizeInWords, SrcBuf, 0x80u) == 0 )
      {
        VariantClear(&pvarg);
        if ( v20 != 0 )
          (*(void (__thiscall **)(int, int))(*(_DWORD *)v20 + 8))(v20, v20);
        (*(void (__cdecl **)(int))(*(_DWORD *)v7 + 8))(v7);
        return 0;
      }
      goto LABEL_20;
    }
    if ( dword_104E1050 == 0 )
    {
LABEL_13:
      if ( sub_10260270() )
        goto LABEL_14;
    }
    sub_1027ACC0(DstBuf, SizeInWords, Destination);
LABEL_20:
    v19 = 1;
  }
  VariantClear(&pvarg);
LABEL_22:
  if ( v20 != 0 )
    (*(void (__stdcall **)(int))(*(_DWORD *)v20 + 8))(v20);
  (*(void (__cdecl **)(int))(*(_DWORD *)v7 + 8))(v7);
  sub_10290920(v28, v29);
  return v19;
}
