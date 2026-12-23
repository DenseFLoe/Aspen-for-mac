char sub_10210DC0()
{
  char result; // al
  char v1; // al
  _DWORD *v2; // ebx
  _DWORD *v3; // edi
  char v4; // al
  _DWORD *i; // esi
  unsigned int v6; // ecx
  _DWORD *v7; // eax
  char *v8; // eax
  void *Block; // [esp+10h] [ebp-1Ch] BYREF
  _DWORD *v10; // [esp+14h] [ebp-18h]
  int v11; // [esp+18h] [ebp-14h]
  char v12; // [esp+1Fh] [ebp-Dh]
  int v13; // [esp+28h] [ebp-4h]

  result = sub_1020F510();
  if ( result != 0 )
  {
    Block = nullptr;
    v10 = nullptr;
    v11 = 0;
    v13 = 0;
    v1 = sub_1020EDC0((int *)&Block);
    v2 = v10;
    v3 = Block;
    if ( v1 != 0 && ((char *)v10 - (_BYTE *)Block) / 24 != 0 )
    {
      v4 = sub_10210450((int)&Block);
      v2 = v10;
      v3 = Block;
      v12 = v4;
    }
    else
    {
      v12 = 1;
    }
    if ( v3 != nullptr )
    {
      for ( i = v3; i != v2; i += 6 )
      {
        v6 = i[5];
        if ( v6 >= 0x10 )
        {
          v7 = (_DWORD *)*i;
          if ( v6 + 1 >= 0x1000 )
          {
            if ( (unsigned int)v7 - *(v7 - 1) - 4 > 0x1F )
              goto LABEL_18;
            v7 = (_DWORD *)*(v7 - 1);
          }
          operator delete(v7);
        }
        i[4] = 0;
        i[5] = 15;
        *(_BYTE *)i = 0;
      }
      v8 = (char *)v3;
      if ( (unsigned int)(24 * ((v11 - (int)v3) / 24)) >= 0x1000 )
      {
        v3 = (_DWORD *)*(v3 - 1);
        if ( (unsigned int)(v8 - (char *)v3 - 4) > 0x1F )
LABEL_18:
          _invalid_parameter_noinfo_noreturn();
      }
      operator delete(v3);
    }
    return v12;
  }
  return result;
}
