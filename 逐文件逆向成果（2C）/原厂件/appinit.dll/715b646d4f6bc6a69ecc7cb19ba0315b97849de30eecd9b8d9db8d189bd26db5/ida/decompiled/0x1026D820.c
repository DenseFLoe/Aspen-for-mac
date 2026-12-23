int __stdcall sub_1026D820(int a1, wchar_t *a2)
{
  wchar_t *v2; // esi
  wchar_t *v3; // edi
  wchar_t *v4; // ebx
  void *v5; // eax
  wchar_t *v6; // ecx
  void *v8; // [esp+Ch] [ebp-74h]
  wchar_t *v9; // [esp+14h] [ebp-6Ch]
  wchar_t *Block; // [esp+18h] [ebp-68h]
  _DWORD v11[4]; // [esp+1Ch] [ebp-64h] BYREF
  _DWORD v12[4]; // [esp+2Ch] [ebp-54h] BYREF
  _DWORD v13[4]; // [esp+3Ch] [ebp-44h] BYREF
  _DWORD v14[4]; // [esp+4Ch] [ebp-34h] BYREF
  _DWORD v15[4]; // [esp+5Ch] [ebp-24h] BYREF
  _DWORD v16[4]; // [esp+6Ch] [ebp-14h] BYREF

  v16[0] = -1973761564;
  v16[1] = -1220087826;
  v16[2] = 977728372;
  v16[3] = -448351368;
  v15[0] = -1973761564;
  v15[1] = -1220087826;
  v15[2] = -448334988;
  v15[3] = 994478712;
  v14[0] = -1973761564;
  v14[1] = -1220087826;
  v14[2] = 440857460;
  v14[3] = -448340360;
  v13[0] = -1973761564;
  v13[1] = -1220087826;
  v13[2] = 54981492;
  v13[3] = -616139912;
  v12[0] = -1973761564;
  v12[1] = -1220087826;
  v12[2] = 239530868;
  v12[3] = 2101783672;
  v11[0] = -1973761564;
  v11[1] = -1220087826;
  v11[2] = -834210956;
  v11[3] = 1413919608;
  v2 = (wchar_t *)sub_1027C230(v16, 0, 0, 0);
  v3 = (wchar_t *)sub_1027C230(v15, 0, 0, 0);
  v4 = (wchar_t *)sub_1027C230(v14, 0, 0, 0);
  Block = (wchar_t *)sub_1027C230(v13, 0, 0, 0);
  v9 = (wchar_t *)sub_1027C230(v12, 0, 0, 0);
  v5 = (void *)sub_1027C230(v11, 0, 0, 0);
  v8 = v5;
  switch ( a1 )
  {
    case 1:
      v6 = v2;
      break;
    case 2:
      v6 = v3;
      break;
    case 3:
      v6 = v4;
      break;
    case 4:
      v6 = Block;
      break;
    case 5:
      v6 = v9;
      break;
    default:
      v6 = (wchar_t *)v5;
      break;
  }
  sub_1027ACC0(a2, 5u, v6);
  sub_1027BC80(v2);
  sub_1027BC80(v3);
  sub_1027BC80(v4);
  sub_1027BC80(Block);
  sub_1027BC80(v9);
  return sub_1027BC80(v8);
}
