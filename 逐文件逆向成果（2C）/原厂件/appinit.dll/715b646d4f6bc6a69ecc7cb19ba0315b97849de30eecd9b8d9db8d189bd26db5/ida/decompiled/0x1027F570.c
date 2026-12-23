int __usercall sub_1027F570@<eax>(int a1@<ebp>, int a2@<edi>)
{
  int result; // eax
  wchar_t *v3; // edi
  _BYTE *v4; // esi
  int v5; // edi
  int v6; // esi
  _BYTE *v7; // eax
  bool v8; // zf
  VARIANTARG v10; // [esp-2B0h] [ebp-2BCh] BYREF
  __m128i v11; // [esp-2A0h] [ebp-2ACh] BYREF
  int v12; // [esp-28Ch] [ebp-298h] BYREF
  int v13; // [esp-288h] [ebp-294h] BYREF
  int v14; // [esp-284h] [ebp-290h]
  wchar_t v15[258]; // [esp-280h] [ebp-28Ch] BYREF
  _DWORD v16[16]; // [esp-7Ch] [ebp-88h] BYREF
  _DWORD v17[7]; // [esp-3Ch] [ebp-48h] BYREF
  _DWORD v18[11]; // [esp-20h] [ebp-2Ch] BYREF
  _UNKNOWN *retaddr; // [esp+Ch] [ebp+0h]

  v18[8] = a1;
  v18[9] = retaddr;
  v13 = 0;
  v12 = 0;
  v17[0] = -1118903324;
  v17[1] = -548999186;
  v17[2] = -548997004;
  v17[3] = -1555656072;
  v17[4] = -867780756;
  v17[5] = -1757010591;
  v17[6] = -784249006;
  v16[0] = -462625678;
  v16[1] = 2101800942;
  v16[2] = -699993228;
  v16[3] = -1102688578;
  v16[4] = 1066290028;
  v16[5] = 122093409;
  v16[6] = -1103025471;
  v16[7] = 603961926;
  v16[8] = 1262553915;
  v16[9] = -1103035242;
  v16[10] = 249945907;
  v16[11] = 1413551911;
  v16[12] = -1102978232;
  v16[13] = 2391564;
  v16[14] = 591471361;
  LOWORD(v16[15]) = -24010;
  v18[0] = -465509238;
  v18[1] = 2017914862;
  v18[2] = 1179054964;
  v18[3] = -1102701122;
  v18[4] = 98256236;
  v18[5] = 1179058017;
  LOWORD(v18[6]) = -13517;
  result = sub_102907A0();
  if ( result != 1 )
    return result;
  v3 = (wchar_t *)sub_1027C230((int)v17, nullptr, nullptr, 0);
  v4 = sub_1027C230((int)v16, nullptr, nullptr, 0);
  v14 = sub_10290830(nullptr, v3, (int)v4);
  sub_1027BC80(v3);
  sub_1027BC80(v4);
  v5 = v14;
  if ( v14 == 0 )
    return sub_10290920();
  v6 = (*(int (__stdcall **)(int, int, int, int *, int *, int))(*(_DWORD *)v14 + 16))(v14, -1, 1, &v13, &v12, a2);
  v7 = sub_1027C230((int)v18, nullptr, nullptr, 0);
  v14 = (int)v7;
  if ( v6 == 0 )
  {
    while ( 1 )
    {
      v11 = *(__m128i *)sub_1028FC10(&v10, v13, (int)v7);
      if ( (unsigned __int16)_mm_cvtsi128_si32(v11) != 1 )
        break;
LABEL_7:
      v8 = (*(int (__stdcall **)(int, int, int, int *, int *))(*(_DWORD *)v5 + 16))(v5, -1, 1, &v13, &v12) == 0;
      v7 = (_BYTE *)v14;
      if ( !v8 )
        goto LABEL_10;
    }
    memset(v15, 0, 0x200u);
    sub_1027ACC0(v15, 0x100u, (wchar_t *)v11.m128i_i32[2]);
    sub_1027E150(v15, 8, 8);
    if ( dword_104DAA30 < 32 )
    {
      VariantClear((VARIANTARG *)&v11);
      goto LABEL_7;
    }
    VariantClear((VARIANTARG *)&v11);
    v7 = (_BYTE *)v14;
  }
LABEL_10:
  sub_1027BC80(v7);
  if ( v13 != 0 )
    (*(void (__thiscall **)(int, int))(*(_DWORD *)v13 + 8))(v13, v13);
  (*(void (**)(void))(*(_DWORD *)v5 + 8))();
  return sub_10290920();
}
