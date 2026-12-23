int sub_10283D00()
{
  int result; // eax
  int (__stdcall *v1)(_DWORD *, _DWORD, _DWORD, char *, _DWORD, _DWORD, _DWORD, _DWORD); // esi
  _DWORD *v2; // eax
  wchar_t *v3; // esi
  int v4; // [esp+4h] [ebp-86Ch] BYREF
  char ArgList[4]; // [esp+8h] [ebp-868h] BYREF
  wchar_t DstBuf[1024]; // [esp+Ch] [ebp-864h] BYREF
  char Buffer[48]; // [esp+80Ch] [ebp-64h] BYREF
  _DWORD v8[3]; // [esp+83Ch] [ebp-34h] BYREF
  __int16 v9; // [esp+848h] [ebp-28h]
  _DWORD v10[3]; // [esp+84Ch] [ebp-24h] BYREF
  __int16 v11; // [esp+858h] [ebp-18h]
  _DWORD v12[2]; // [esp+85Ch] [ebp-14h] BYREF
  char Format[4]; // [esp+864h] [ebp-Ch] BYREF
  int v14; // [esp+868h] [ebp-8h]

  v12[0] = -481111581;
  v12[1] = -620042514;
  *(_DWORD *)ArgList = 0;
  *(_DWORD *)Format = -481111581;
  v14 = 497626606;
  v10[0] = -463674377;
  v10[1] = 2001137646;
  v10[2] = -12127372;
  v11 = 2155;
  v8[0] = -463674377;
  v8[1] = 2001137646;
  v8[2] = -1253641356;
  v9 = 2155;
  v4 = 0;
  result = sub_102748E0();
  v1 = (int (__stdcall *)(_DWORD *, _DWORD, _DWORD, char *, _DWORD, _DWORD, _DWORD, _DWORD))result;
  if ( result != 0 )
  {
    sub_1027BF70((unsigned __int8 *)v12, nullptr, nullptr, 0);
    sub_1027BF70((unsigned __int8 *)Format, nullptr, nullptr, 0);
    memset(Buffer, 0, sizeof(Buffer));
    memset(DstBuf, 0, sizeof(DstBuf));
    if ( v1(v12, 0, 0, ArgList, 0, 0, 0, 0) != 0 )
    {
      v2 = v10;
    }
    else
    {
      result = v1(nullptr, 0, 0, ArgList, 0, 0, 0, 0);
      if ( result == 0 )
        return result;
      v2 = v8;
    }
    v3 = (wchar_t *)sub_1027C230((int)v2, nullptr, nullptr, 0);
    sub_10202400(Buffer, 0x30u, Format, *(_DWORD *)ArgList);
    if ( sub_1027ACC0(word_104DF498, 0x400u, v3)
      && sub_1027A910((size_t *)&v4, DstBuf, 0x400u, Buffer, 0x30u) == 1
      && sub_1027ABF0(word_104DF498, 0x400u, DstBuf) )
    {
      ++word_104DFCA0;
      dword_104DFCA4 = 1;
    }
    return sub_1027BC80(v3);
  }
  return result;
}
