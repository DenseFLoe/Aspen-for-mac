_DWORD *__thiscall sub_101F69B0(_DWORD *this, void **Block, int a3, int a4)
{
  _DWORD *v5; // ecx
  _DWORD *v6; // ebx
  _DWORD *v7; // ecx
  int v8; // eax
  void *v10; // [esp-Ch] [ebp-40h]
  _DWORD v11[5]; // [esp+0h] [ebp-34h] BYREF
  _DWORD *v12; // [esp+14h] [ebp-20h]
  _DWORD *v14; // [esp+1Ch] [ebp-18h]
  _DWORD *v15; // [esp+20h] [ebp-14h]
  _DWORD *v16; // [esp+24h] [ebp-10h]
  int v17; // [esp+30h] [ebp-4h]

  v16 = v11;
  v14 = this;
  v5 = (_DWORD *)*this;
  v15 = v5;
  if ( *((_BYTE *)Block + 13) == 0 )
  {
    v11[4] = this;
    v17 = 0;
    v12 = nullptr;
    v6 = operator new(0x40u);
    v12 = v6;
    sub_101F8270(Block + 4);
    LOBYTE(v17) = 1;
    sub_101F8270(Block + 10);
    v7 = v15;
    *v6 = v15;
    v6[2] = v7;
    *((_WORD *)v6 + 6) = 0;
    v6[1] = a3;
    *((_BYTE *)v6 + 12) = *((_BYTE *)Block + 12);
    if ( *((_BYTE *)v7 + 13) != 0 )
      v7 = v6;
    v17 = 2;
    v10 = *Block;
    v15 = v7;
    *v6 = sub_101F69B0(v10, (int)v6, a4);
    v8 = sub_101F69B0(Block[2], (int)v6, a4);
    v5 = v15;
    v6[2] = v8;
  }
  return v5;
}
