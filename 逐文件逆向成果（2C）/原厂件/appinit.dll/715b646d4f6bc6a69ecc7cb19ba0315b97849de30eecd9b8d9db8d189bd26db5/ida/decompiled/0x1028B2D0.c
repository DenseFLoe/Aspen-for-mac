wchar_t *__stdcall sub_1028B2D0(
        wchar_t *Destination,
        rsize_t SizeInWords,
        wchar_t *a3,
        unsigned __int16 a4,
        wchar_t *a5)
{
  wchar_t *v5; // ebx
  wchar_t *result; // eax
  wchar_t *v7; // [esp+10h] [ebp-54h]
  wchar_t *Source; // [esp+14h] [ebp-50h]
  wchar_t Buffer[8]; // [esp+18h] [ebp-4Ch] BYREF
  __int128 v10; // [esp+28h] [ebp-3Ch]
  _DWORD v11[5]; // [esp+38h] [ebp-2Ch] BYREF
  _DWORD v12[2]; // [esp+4Ch] [ebp-18h] BYREF
  __int16 v13; // [esp+54h] [ebp-10h]
  _DWORD v14[2]; // [esp+58h] [ebp-Ch] BYREF

  v12[0] = -464460860;
  v12[1] = 491188206;
  v13 = -23180;
  v11[0] = -1773746972;
  v11[1] = 457633774;
  v11[2] = 1682371444;
  v11[3] = -1102655887;
  v11[4] = 1033683564;
  v14[0] = -481111581;
  v14[1] = -1220087826;
  v5 = (wchar_t *)sub_1027C230((int)v12, nullptr, nullptr, 0);
  Source = (wchar_t *)sub_1027C230((int)v11, nullptr, nullptr, 0);
  result = (wchar_t *)sub_1027C230((int)v14, nullptr, nullptr, 0);
  v7 = result;
  *(_OWORD *)Buffer = 0;
  v10 = 0;
  if ( Destination != nullptr && SizeInWords != 0 )
  {
    memset(Destination, 0, 2 * SizeInWords);
    swprintf_s(Buffer, 0x10u, v5, a4);
    sub_1027ABF0(Destination, SizeInWords, Source);
    sub_1027ABF0(Destination, SizeInWords, a3);
    sub_1027ABF0(Destination, SizeInWords, v7);
    sub_1027ABF0(Destination, SizeInWords, Buffer);
    sub_1027ABF0(Destination, SizeInWords, a5);
    sub_1027BC80(v5);
    sub_1027BC80(Source);
    return (wchar_t *)sub_1027BC80(v7);
  }
  return result;
}
