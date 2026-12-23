void *sub_10281AA0()
{
  int (__stdcall *v0)(int, _BYTE *); // ebx
  int (__stdcall *v1)(_BYTE *); // edi
  int (__stdcall *v2)(_BYTE *, int); // esi
  void *result; // eax
  int v4; // edi
  char *v5; // ebx
  _BYTE *v6; // eax
  _DWORD *v7; // ecx
  int v8; // esi
  _DWORD *v9; // eax
  char *v10; // eax
  int v11; // [esp+Ch] [ebp-2E4h] BYREF
  int (__stdcall *v12)(_DWORD); // [esp+10h] [ebp-2E0h]
  void *v13; // [esp+14h] [ebp-2DCh]
  void *Block; // [esp+18h] [ebp-2D8h]
  int (*v15)(void); // [esp+1Ch] [ebp-2D4h]
  _BYTE v16[400]; // [esp+20h] [ebp-2D0h] BYREF
  _BYTE v17[256]; // [esp+1B0h] [ebp-140h] BYREF
  _DWORD v18[6]; // [esp+2B0h] [ebp-40h] BYREF
  _DWORD v19[5]; // [esp+2C8h] [ebp-28h] BYREF
  _DWORD v20[3]; // [esp+2DCh] [ebp-14h] BYREF
  __int16 v21; // [esp+2E8h] [ebp-8h]

  v11 = 0;
  v0 = (int (__stdcall *)(int, _BYTE *))sub_10278950();
  v15 = (int (*)(void))sub_102785D0();
  v1 = (int (__stdcall *)(_BYTE *))sub_10279FA0();
  v2 = (int (__stdcall *)(_BYTE *, int))sub_1027A160();
  v12 = (int (__stdcall *)(_DWORD))sub_1027A320();
  v19[0] = -1773746972;
  v19[1] = 558297070;
  v19[2] = -1907952780;
  v19[3] = -1102647437;
  v19[4] = -13157780;
  v20[0] = -463674377;
  v20[1] = 541519854;
  v20[2] = 155644788;
  v21 = 11203;
  v18[0] = -2109540380;
  v18[1] = 558297070;
  v18[2] = 742812788;
  v18[3] = 541485432;
  v18[4] = -1102683028;
  v18[5] = -16255903;
  result = memset(v17, 0, sizeof(v17));
  if ( v0 != nullptr && v15 != nullptr && v1 != nullptr && v2 != nullptr && (unsigned __int16)word_104DE28C < 4u )
  {
    result = (void *)v0(514, v16);
    if ( result == nullptr )
    {
      if ( v2(v17, 256) != 0 )
        return (void *)v15();
      v4 = v1(v17);
      if ( v4 == 0 )
      {
        return (void *)v15();
      }
      else
      {
        word_104DE28C = 0;
        v5 = sub_1027C230((int)v19, nullptr, nullptr, 0);
        Block = sub_1027C230((int)v20, nullptr, nullptr, 0);
        v6 = sub_1027C230((int)v18, nullptr, nullptr, 0);
        v7 = *(_DWORD **)(v4 + 12);
        v13 = v6;
        if ( *v7 != 0 )
        {
          v8 = 0;
          do
          {
            if ( (unsigned __int16)word_104DE28C >= 4u )
              break;
            v9 = (_DWORD *)v7[v8++];
            v10 = (char *)v12(*v9);
            if ( sub_1027A910(
                   (size_t *)&v11,
                   &word_104DDA80 + 257 * (unsigned __int16)word_104DE28C,
                   0x100u,
                   v10,
                   0x100u) != 0
              && sub_1027D2F0(&word_104DDA80 + 257 * (unsigned __int16)word_104DE28C) != 1
              && !sub_1027AAF0(v5, &word_104DDA80 + 257 * (unsigned __int16)word_104DE28C)
              && !sub_1027AAF0((char *)Block, &word_104DDA80 + 257 * (unsigned __int16)word_104DE28C)
              && !sub_1027AAF0((char *)v13, &word_104DDA80 + 257 * (unsigned __int16)word_104DE28C) )
            {
              ++word_104DE28C;
              dword_104DE290 = 1;
            }
            v7 = *(_DWORD **)(v4 + 12);
          }
          while ( v7[v8] != 0 );
        }
        v15();
        sub_1027BC80(v5);
        sub_1027BC80(Block);
        return (void *)sub_1027BC80(v13);
      }
    }
  }
  return result;
}
