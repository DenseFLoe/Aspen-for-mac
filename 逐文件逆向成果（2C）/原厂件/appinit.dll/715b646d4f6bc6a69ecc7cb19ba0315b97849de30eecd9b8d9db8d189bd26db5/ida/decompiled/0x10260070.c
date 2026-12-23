int sub_10260070()
{
  int v0; // eax
  int v1; // eax
  BOOL v2; // ecx
  int v3; // eax

  if ( dword_10413778 == 1 )
    return dword_1041377C;
  dword_10413778 = 1;
  if ( dword_103D7528 == 305414945 )
    return dword_1041377C;
  v0 = sub_1027BCC0();
  if ( (unsigned __int8)sub_1027C410(&dword_103D7528, v0) == 0 )
    return dword_1041377C;
  v1 = sub_1027AFE0(&unk_103D752C);
  if ( (unsigned __int8)sub_1027C510(&unk_103DFE6C, (unsigned __int16)word_103DFE6A, &unk_103D752C, 2 * v1) == 0 )
    return dword_1041377C;
  dword_103E1F48 = 1;
  dword_103E1F4C = 1;
  v2 = (dword_103DEA44 & 0x8000) != 0;
  if ( (unsigned __int16)word_103DFEEC < 0x1388u )
    word_103DFEEC = 5000;
  if ( (unsigned __int16)word_103DFEEE < 0x2710u )
    word_103DFEEE = 10000;
  v3 = dword_103DFEF0;
  if ( (unsigned int)dword_103DFEF0 < 0x7D0 )
    v3 = 2000;
  dword_103DFEF0 = v3;
  if ( word_103DFEF4 == 0 )
    word_103DFEF4 = 1;
  if ( word_103DF36A == 0 )
    v2 = false;
  dword_1041377C = v2;
  return v2;
}
