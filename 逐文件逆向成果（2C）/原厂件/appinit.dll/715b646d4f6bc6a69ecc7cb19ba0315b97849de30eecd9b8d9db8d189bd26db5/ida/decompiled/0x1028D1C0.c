int __stdcall sub_1028D1C0(int a1)
{
  void (__stdcall *v1)(int, char *, int); // edi
  wchar_t *v3; // edi
  wchar_t *v4; // esi
  char ArgList[4]; // [esp+8h] [ebp-11C4h] BYREF
  FILE *Stream; // [esp+Ch] [ebp-11C0h] BYREF
  char FileName[4096]; // [esp+10h] [ebp-11BCh] BYREF
  wchar_t Buffer[128]; // [esp+1010h] [ebp-1BCh] BYREF
  wchar_t Destination[64]; // [esp+1110h] [ebp-BCh] BYREF
  _DWORD v10[8]; // [esp+1190h] [ebp-3Ch] BYREF
  __int16 v11; // [esp+11B0h] [ebp-1Ch]
  _DWORD v12[2]; // [esp+11B4h] [ebp-18h] BYREF
  __int16 v13; // [esp+11BCh] [ebp-10h]
  char Mode[4]; // [esp+11C0h] [ebp-Ch] BYREF
  __int16 v15; // [esp+11C4h] [ebp-8h]
  char v16; // [esp+11C6h] [ebp-6h]

  *(_DWORD *)ArgList = 0;
  Stream = nullptr;
  v10[0] = -464984958;
  v10[1] = 88535022;
  v10[2] = -783922572;
  v10[3] = 4607608;
  v10[4] = 893830764;
  v10[5] = -549044383;
  v10[6] = -2092889518;
  v10[7] = 2101468486;
  v11 = 26171;
  v12[0] = -464460860;
  v12[1] = 491188206;
  v13 = -23180;
  *(_DWORD *)Mode = 458562398;
  v15 = -2431;
  v16 = 70;
  sub_1027BF70((unsigned __int8 *)Mode, nullptr, nullptr, 0);
  if ( a1 == 0 )
    return 601;
  v1 = (void (__stdcall *)(int, char *, int))sub_102716D0();
  if ( v1 == nullptr )
    return 601;
  memset(FileName, 0, sizeof(FileName));
  v1(a1, FileName, 4096);
  if ( !sub_1027A5D0(&Stream, FileName, Mode) )
    return 0;
  memset(Buffer, 0, sizeof(Buffer));
  fread(Buffer, 0x80u, 1u, Stream);
  if ( ferror(Stream) != 0 )
  {
    fclose(Stream);
  }
  else
  {
    fclose(Stream);
    sub_1028A600((int)Buffer, 128);
    memset(Destination, 0, sizeof(Destination));
    v3 = (wchar_t *)sub_1027C230((int)v10, nullptr, nullptr, 0);
    v4 = (wchar_t *)sub_1027C230((int)v12, nullptr, nullptr, 0);
    sub_1027ABF0(Destination, 0x40u, v3);
    sub_1027ABF0(Destination, 0x40u, v4);
    sub_1028D400(Buffer, Destination, (char)ArgList);
    sub_1027BC80(v3);
    sub_1027BC80(v4);
  }
  return *(_DWORD *)ArgList;
}
