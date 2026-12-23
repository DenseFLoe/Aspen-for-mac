int __stdcall sub_102842A0(unsigned __int16 *a1)
{
  _BYTE *v1; // edi
  _DWORD v3[2]; // [esp+4h] [ebp-54h] BYREF
  _DWORD v4[17]; // [esp+Ch] [ebp-4Ch] BYREF
  __int16 v5; // [esp+50h] [ebp-8h]

  v3[0] = -467868672;
  v3[1] = 541519854;
  qmemcpy(v4, "tmF xiF leF ", 12);
  v4[3] = -381263519;
  v4[4] = 541171026;
  v4[5] = 541169990;
  v4[6] = 541168955;
  v4[7] = 541153327;
  v4[8] = 541166899;
  v4[9] = 541165863;
  v4[10] = -381582056;
  v4[11] = 541149196;
  v4[12] = 541179137;
  v4[13] = 541178357;
  v4[14] = 541177326;
  v4[15] = 541176290;
  v4[16] = 541144023;
  v5 = -22187;
  if ( sub_1027AFE0(a1) == 0 || sub_1027A770(a1) == 1 )
    return 1;
  v1 = sub_1027C230((int)v3, nullptr, nullptr, 0);
  if ( sub_1027A540(a1, (const unsigned __int16 *)v1) )
  {
    sub_1027BC80(v1);
    return 1;
  }
  else
  {
    sub_1027BC80(v1);
    return 0;
  }
}
