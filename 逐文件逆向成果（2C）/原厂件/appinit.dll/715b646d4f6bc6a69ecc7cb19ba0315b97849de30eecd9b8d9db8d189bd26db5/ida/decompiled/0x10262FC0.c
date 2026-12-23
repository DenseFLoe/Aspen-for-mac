int __stdcall sub_10262FC0(int a1)
{
  _WORD *v2; // eax
  _WORD *v3; // esi
  int v4; // edi
  wint_t v5; // si
  bool v6; // zf
  unsigned int v7; // [esp+4h] [ebp-20h]
  int v8; // [esp+8h] [ebp-1Ch]
  _WORD *v9; // [esp+Ch] [ebp-18h]
  _DWORD v10[3]; // [esp+10h] [ebp-14h] BYREF
  __int16 v11; // [esp+1Ch] [ebp-8h]

  v10[0] = -463674377;
  v10[1] = -616108050;
  v10[2] = 155644788;
  v11 = 26976;
  v8 = 1;
  if ( a1 == 0 )
    return 0;
  v2 = (_WORD *)sub_1027C230(v10, 0, 0, 0);
  v3 = v2;
  v9 = v2;
  if ( v2 == nullptr )
    goto LABEL_8;
  v4 = 0;
  v7 = sub_1027AFE0(v2);
  if ( v7 != 0 )
  {
    while ( 1 )
    {
      v5 = towupper(v3[v4]);
      v6 = towupper(*(_WORD *)(a1 + 2)) == v5;
      v3 = v9;
      if ( v6 )
        break;
      if ( ++v4 >= v7 )
        goto LABEL_9;
    }
LABEL_8:
    v8 = 0;
  }
LABEL_9:
  sub_1027BC80(v3);
  return v8;
}
