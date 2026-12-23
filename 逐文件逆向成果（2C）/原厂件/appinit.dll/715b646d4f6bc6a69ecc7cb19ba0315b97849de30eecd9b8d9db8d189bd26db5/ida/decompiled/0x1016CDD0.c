int __cdecl sub_1016CDD0(_DWORD *a1, const char *a2, _DWORD *Block, int a4, int a5)
{
  int v6; // esi
  int result; // eax
  const char *v8; // ebp
  _DWORD *v9; // esi
  _DWORD *v10; // eax
  char *v11; // eax
  const char *v12; // ecx
  char *v13; // ebp
  int v14; // ecx
  int Size; // [esp+Ch] [ebp-4h]
  char *Blocka; // [esp+1Ch] [ebp+Ch]

  v6 = 0;
  if ( Block == nullptr )
    return 1;
  v8 = "-";
  if ( !sub_10153540((int)Block) )
    v8 = Default;
  result = sub_101485C0(a1, a5, 128);
  if ( result != 0 )
  {
    if ( sub_101535C0((int)Block) )
    {
      return sub_10148E40((int)a1, (int)"%s 0\n", a2) > 0;
    }
    else if ( (sub_10153680(Block) + 7) / 8 > 4 )
    {
      Size = (sub_10153680(Block) + 7) / 8 + 1;
      v11 = (char *)sub_100F45E0(Size);
      Blocka = v11;
      if ( v11 != nullptr )
      {
        *v11 = 0;
        v12 = " (Negative)";
        if ( *v8 != 45 )
          v12 = Default;
        if ( sub_10148E40((int)a1, (int)"%s%s\n", a2, v12) > 0 )
        {
          v13 = Blocka;
          v14 = sub_10153190((int)Block, Blocka + 1);
          if ( Blocka[1] >= 0 )
            v13 = Blocka + 1;
          else
            ++v14;
          if ( sub_1016CF70(a1, v13, v14, a5 + 4) != 0 )
            v6 = 1;
        }
      }
      sub_100F46D0(Blocka, Size);
      return v6;
    }
    else
    {
      v9 = (_DWORD *)sub_100F5B70((int)Block);
      v10 = (_DWORD *)sub_100F5B70((int)Block);
      return sub_10148E40((int)a1, (int)"%s %s%lu (%s0x%lx)\n", a2, v8, *v10, v8, *v9) > 0;
    }
  }
  return result;
}
