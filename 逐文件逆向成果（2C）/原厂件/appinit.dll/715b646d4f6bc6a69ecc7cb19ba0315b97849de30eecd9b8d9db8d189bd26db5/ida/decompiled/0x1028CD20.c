int __stdcall sub_1028CD20(wchar_t *a1, int a2)
{
  void *v2; // edi
  wchar_t *v3; // eax
  wchar_t *v4; // edx
  _WORD *v5; // esi
  __int16 v6; // cx
  int v7; // eax
  wchar_t *v8; // ebx
  wchar_t *v9; // esi
  unsigned int v10; // edx
  unsigned int v11; // kr00_4
  wchar_t *v12; // ebx
  wchar_t v13; // ax
  rsize_t v14; // esi
  wchar_t *v15; // eax
  wchar_t *v16; // ebx
  int v18; // eax
  char *v19; // esi
  char v20; // cl
  wchar_t *v21; // ebx
  int (__stdcall *v22)(_DWORD, char *, _DWORD); // edi
  wchar_t *v23; // [esp+8h] [ebp-315Ch]
  void *v24; // [esp+Ch] [ebp-3158h]
  int v25; // [esp+10h] [ebp-3154h] BYREF
  void (__stdcall *v26)(char *, void *, int); // [esp+14h] [ebp-3150h]
  size_t Size; // [esp+18h] [ebp-314Ch]
  wchar_t *v28; // [esp+1Ch] [ebp-3148h]
  wchar_t *Source; // [esp+20h] [ebp-3144h]
  FILE *Stream; // [esp+24h] [ebp-3140h] BYREF
  wchar_t *v31; // [esp+28h] [ebp-313Ch]
  char Drive[4096]; // [esp+2Ch] [ebp-3138h] BYREF
  char FullPath[4096]; // [esp+102Ch] [ebp-2138h] BYREF
  char Destination[4096]; // [esp+202Ch] [ebp-1138h] BYREF
  wchar_t v35[128]; // [esp+302Ch] [ebp-138h] BYREF
  _DWORD v36[8]; // [esp+312Ch] [ebp-38h] BYREF
  __int16 v37; // [esp+314Ch] [ebp-18h]
  _DWORD v38[2]; // [esp+3150h] [ebp-14h] BYREF
  char Mode[4]; // [esp+3158h] [ebp-Ch] BYREF
  __int16 v40; // [esp+315Ch] [ebp-8h]
  char v41; // [esp+315Eh] [ebp-6h]

  v31 = a1;
  Stream = nullptr;
  v36[0] = -464984958;
  v36[1] = 88535022;
  v36[2] = -783922572;
  v36[3] = 4607608;
  v36[4] = 893830764;
  v36[5] = -549044383;
  v36[6] = -2092889518;
  v36[7] = 2101468486;
  v37 = 26171;
  v38[0] = -481111581;
  v38[1] = 189198318;
  v25 = 0;
  *(_DWORD *)Mode = 458562398;
  v40 = -2549;
  v41 = 70;
  sub_1027BF70((unsigned __int8 *)Mode, nullptr, nullptr, 0);
  if ( a1 == nullptr )
    return 601;
  v2 = malloc(0x1001u);
  v24 = v2;
  if ( v2 == nullptr )
    return 601;
  memset(Destination, 0, sizeof(Destination));
  memset(Drive, 0, sizeof(Drive));
  memset(v35, 0, sizeof(v35));
  memset(v2, 0, 0x1001u);
  v26 = (void (__stdcall *)(char *, void *, int))sub_102716D0();
  if ( v26 == nullptr )
    goto LABEL_12;
  v3 = (wchar_t *)sub_1025FD50();
  v4 = v3;
  v5 = v3 + 1;
  do
    v6 = *v3++;
  while ( v6 != 0 );
  if ( sub_1027BBA0((size_t *)&v25, FullPath, 0x1000u, v4, v3 - v5 + 1) == 0 )
    goto LABEL_12;
  v7 = sub_1028D1C0(FullPath);
  if ( !sub_1027A8D0(v7 + 1, v35, 0x80u, 0xAu) )
    goto LABEL_12;
  v8 = (wchar_t *)sub_1027C230((int)v36, nullptr, nullptr, 0);
  Source = v8;
  v9 = (wchar_t *)sub_1027C230((int)v38, nullptr, nullptr, 0);
  v28 = v9;
  v10 = wcslen(v8);
  v11 = wcslen(v35);
  v12 = v9 + 1;
  do
    v13 = *v9++;
  while ( v13 != 0 );
  Size = a2 + 2 + 2 * (v10 + v9 - v12 + v11);
  v14 = Size >> 1;
  v15 = (wchar_t *)malloc(Size);
  v16 = v15;
  v23 = v15;
  if ( v15 == nullptr )
  {
    sub_1027BC80(Source);
    sub_1027BC80(v28);
LABEL_12:
    free(v2);
    return 601;
  }
  memset(v15, 0, Size);
  sub_1027ABF0(v16, v14, Source);
  sub_1027ABF0(v16, v14, v35);
  sub_1027ABF0(v16, v14, v28);
  sub_1027BC80(Source);
  sub_1027BC80(v28);
  sub_1028A600((int)v31, a2);
  sub_1027ABF0(v16, v14, v31);
  sub_1028A6C0((int)v31, a2);
  sub_1028A6C0((int)v16, Size);
  v26(FullPath, v2, 4096);
  if ( _fullpath(FullPath, (const char *)v2, 0x1000u) != nullptr )
  {
    _splitpath_s(FullPath, Drive, 0x1000u, (char *)v2, 0x1000u, nullptr, 0, nullptr, 0);
    if ( sub_1027AC60(Destination, 0x1000u, Drive) && sub_1027AB90(Destination, 0x1000u, (char *)v2) )
    {
      v31 = (wchar_t *)sub_10270DF0();
      v18 = sub_10270350();
      v19 = Destination;
      v26 = (void (__stdcall *)(char *, void *, int))v18;
      if ( v31 != nullptr && v18 != 0 )
      {
        v20 = Destination[0];
        if ( Destination[0] != 0 )
        {
          v21 = v31;
          v22 = (int (__stdcall *)(_DWORD, char *, _DWORD))v18;
          do
          {
            if ( v20 == 92 )
            {
              *v19 = 0;
              ((void (__stdcall *)(char *, _DWORD))v21)(Destination, 0);
              *v19 = 92;
            }
            v19 = (char *)v22(0, v19, 0);
            v20 = *v19;
          }
          while ( *v19 != 0 );
          v2 = v24;
          v16 = v23;
        }
      }
      if ( sub_1027A5D0(&Stream, FullPath, Mode) )
      {
        if ( fwrite(v16, Size, 1u, Stream) != 1 )
        {
          fclose(Stream);
          free(v16);
          free(v2);
          return 601;
        }
        fflush(Stream);
        fclose(Stream);
        free(v16);
        free(v2);
        return 600;
      }
    }
  }
  free(v16);
  free(v2);
  return 601;
}
