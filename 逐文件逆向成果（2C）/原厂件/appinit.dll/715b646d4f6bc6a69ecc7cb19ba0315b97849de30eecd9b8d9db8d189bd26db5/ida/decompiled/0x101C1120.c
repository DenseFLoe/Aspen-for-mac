__int16 __cdecl sub_101C1120(int a1, char a2, int a3)
{
  __int16 result; // ax
  _BYTE *v4; // esi
  char v5; // bl
  char v6; // dl
  char v7; // bl
  bool v8; // zf
  _BYTE *v9; // [esp+10h] [ebp-8h]
  int v10; // [esp+14h] [ebp-4h]

  v9 = (_BYTE *)(a3 + 13);
  result = (unsigned __int8)(8 - a2);
  v4 = (_BYTE *)(a1 + 15);
  v10 = 4;
  do
  {
    v5 = *v4 >> result;
    v6 = *v4 << a2;
    v4 -= 4;
    v4[a3 - a1 + 4] = HIBYTE(result) | v6;
    HIBYTE(result) = v4[3] >> result;
    v9[1] = v5 | (v4[3] << a2);
    v7 = v4[2] >> result;
    *v9 = HIBYTE(result) | (v4[2] << a2);
    HIBYTE(result) = v4[1] >> result;
    v9 -= 4;
    v8 = v10-- == 1;
    v9[3] = v7 | (v4[1] << a2);
  }
  while ( !v8 );
  return result;
}
