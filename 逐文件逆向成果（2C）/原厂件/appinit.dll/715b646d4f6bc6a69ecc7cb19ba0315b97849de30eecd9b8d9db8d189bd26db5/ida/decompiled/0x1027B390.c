unsigned int __stdcall sub_1027B390(_WORD *a1, unsigned int a2, int a3, unsigned int a4)
{
  _WORD *v4; // edx
  unsigned int result; // eax
  unsigned int v6; // ecx
  int v7; // ebx
  unsigned __int8 v8; // bl
  _WORD *v9; // eax
  __int16 v10; // si
  __int16 v11; // di
  int v12; // [esp+8h] [ebp-34h]
  unsigned int v13; // [esp+Ch] [ebp-30h]
  _DWORD v14[9]; // [esp+10h] [ebp-2Ch] BYREF
  __int16 v15; // [esp+34h] [ebp-8h]

  v4 = a1;
  result = 0;
  v6 = 0;
  v13 = 0;
  v12 = 0;
  if ( a1 != nullptr )
  {
    v7 = a3;
    if ( a3 != 0 && a2 >= 3 )
    {
      do
      {
        if ( v6 >= a4 )
          break;
        v8 = *(_BYTE *)(v6 + v7);
        v14[0] = -462101315;
        v14[1] = 1917251566;
        v14[2] = -1253641356;
        v14[3] = -1102674386;
        v14[4] = -1904199060;
        v14[5] = 155647841;
        v14[6] = -1102986304;
        v14[7] = 1650007622;
        v14[8] = 88148795;
        v15 = -28306;
        v9 = (_WORD *)sub_1027C230(v14, 0, 0, 0);
        v10 = v9[v8 & 0xF];
        v11 = v9[v8 >> 4];
        sub_1027BC80(v9);
        v4 = a1;
        v7 = a3;
        v6 = ++v12;
        a1[v13] = v11;
        a1[v13 + 1] = v10;
        result = v13 + 2;
        v13 = result;
      }
      while ( result <= a2 - 3 );
      v4[result++] = 0;
    }
    else
    {
      memset(a1, 0, 2 * a2);
      return 0;
    }
  }
  return result;
}
