int __stdcall sub_1028EB00(unsigned __int16 a1, HANDLE hObject, int a3, wchar_t *Block)
{
  int v5; // esi
  int v6; // eax
  int v8; // [esp+Ch] [ebp-10h]
  int v9; // [esp+10h] [ebp-Ch]
  char *v10; // [esp+14h] [ebp-8h]
  wchar_t *Source; // [esp+18h] [ebp-4h]
  char *v12; // [esp+24h] [ebp+8h]

  v5 = 1;
  Source = (wchar_t *)sub_1025FE90(a1);
  v12 = sub_1025FEC0(a1);
  v8 = sub_10260030(a1);
  v9 = sub_1025FF70(a1);
  v10 = sub_1025FFA0(a1);
  if ( hObject != nullptr )
  {
    v6 = sub_1025FE60(a1);
    v5 = sub_1028D880(Source, hObject, v9, (int)v10, v12, v6);
  }
  else if ( v8 != 0 && a3 != 32 && a3 != 33 )
  {
    sub_1026DD90(Source, v12, nullptr, nullptr, Block, a3, a3 != 0);
    v5 = 0;
  }
  if ( Block != nullptr )
    sub_1027BC80(Block);
  return v5;
}
