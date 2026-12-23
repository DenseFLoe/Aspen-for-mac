unsigned int __stdcall sub_1027A650(unsigned int a1, _WORD *a2, unsigned int a3)
{
  unsigned int v3; // edi
  unsigned int v4; // esi
  void *v5; // ecx
  unsigned int v6; // eax
  void *Block; // [esp+Ch] [ebp-34h]
  int v9; // [esp+10h] [ebp-30h]
  _DWORD v10[9]; // [esp+14h] [ebp-2Ch] BYREF
  __int16 v11; // [esp+38h] [ebp-8h]

  v3 = 0;
  v10[0] = -462101315;
  v10[1] = 1917251566;
  v4 = 1000000000;
  v10[2] = -1253641356;
  v10[3] = -1102674386;
  v10[4] = -1904199060;
  v10[5] = 155647841;
  v10[6] = -1102986304;
  v10[7] = 1650007622;
  v10[8] = 88148795;
  v11 = -28306;
  v9 = 1;
  if ( a2 != nullptr && a3 != 0 )
  {
    v5 = (void *)sub_1027C230(v10, 0, 0, 0);
    Block = v5;
    while ( 1 )
    {
      v6 = a1 / v4;
      a1 %= v4;
      if ( v9 == 0 || v6 != 0 || v4 == 1 )
      {
        a2[v3++] = *((_WORD *)v5 + v6);
        v9 = 0;
      }
      v4 /= 0xAu;
      if ( v3 >= a3 )
        break;
      if ( v4 == 0 )
      {
        a2[v3] = 0;
        sub_1027BC80(v5);
        return v3;
      }
    }
    memset(a2, 0, 2 * a3);
    sub_1027BC80(Block);
  }
  return 0;
}
