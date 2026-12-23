void __stdcall sub_1027B4D0(unsigned __int8 a1, _WORD *a2, _WORD *a3)
{
  _WORD *v3; // eax
  _DWORD v4[9]; // [esp+8h] [ebp-2Ch] BYREF
  __int16 v5; // [esp+2Ch] [ebp-8h]

  v4[0] = -462101315;
  v4[1] = 1917251566;
  v4[2] = -1253641356;
  v4[3] = -1102674386;
  v4[4] = -1904199060;
  v4[5] = 155647841;
  v4[6] = -1102986304;
  v4[7] = 1650007622;
  v4[8] = 88148795;
  v5 = -28306;
  if ( a2 != nullptr && a3 != nullptr )
  {
    v3 = (_WORD *)sub_1027C230(v4, 0, 0, 0);
    *a2 = v3[a1 >> 4];
    *a3 = v3[a1 & 0xF];
    sub_1027BC80(v3);
  }
}
