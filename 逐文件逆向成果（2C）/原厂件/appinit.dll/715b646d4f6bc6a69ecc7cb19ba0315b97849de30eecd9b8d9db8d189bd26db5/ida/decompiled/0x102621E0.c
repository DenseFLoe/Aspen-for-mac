wchar_t *__stdcall sub_102621E0(wchar_t *Str)
{
  rsize_t v1; // ebx
  wchar_t *result; // eax
  wchar_t *v3; // esi
  wchar_t *SubStr; // [esp+Ch] [ebp-28h]
  wchar_t *Block; // [esp+10h] [ebp-24h]
  wchar_t *Source; // [esp+14h] [ebp-20h]
  _DWORD v7[2]; // [esp+18h] [ebp-1Ch] BYREF
  _DWORD v8[2]; // [esp+20h] [ebp-14h] BYREF
  _DWORD v9[2]; // [esp+28h] [ebp-Ch] BYREF

  v7[0] = -481111581;
  v7[1] = -1220087826;
  v9[0] = -481111581;
  v9[1] = 1095167982;
  v8[0] = -481111581;
  v8[1] = 2001137646;
  Source = (wchar_t *)sub_1027C230(v9, 0, 0, 0);
  Block = (wchar_t *)sub_1027C230(v8, 0, 0, 0);
  SubStr = (wchar_t *)sub_1027C230(v7, 0, 0, 0);
  v1 = sub_1027AFE0(Str) + 3;
  result = (wchar_t *)malloc(2 * v1);
  v3 = result;
  if ( result != nullptr )
  {
    memset(result, 0, 2 * v1);
    if ( sub_1027B790(Str, SubStr) != 0 )
    {
      if ( (sub_1027B580(Str, Source) != 0 || sub_1027ABF0(v3, v1, Source) == 1)
        && sub_1027ABF0(v3, v1, Str) == 1
        && sub_1027B5E0(Str, Block) != 1 )
      {
        sub_1027ABF0(v3, v1, Block);
      }
    }
    else
    {
      sub_1027ABF0(v3, v1, Str);
    }
    sub_1027BC80(Source);
    sub_1027BC80(Block);
    sub_1027BC80(SubStr);
    return v3;
  }
  return result;
}
