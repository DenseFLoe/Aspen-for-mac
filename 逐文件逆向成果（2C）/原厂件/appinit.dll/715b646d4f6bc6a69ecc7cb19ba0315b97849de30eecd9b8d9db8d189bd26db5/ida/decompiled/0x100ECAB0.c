int __cdecl sub_100ECAB0(_DWORD *Src, int a2, int a3, _DWORD *a4)
{
  int v4; // ebx
  int v5; // edi
  int result; // eax
  int v7; // [esp-10h] [ebp-1Ch]
  int v8; // [esp-Ch] [ebp-18h]

  v4 = a3;
  v5 = (int)a4;
  result = sub_100EBA00(Src[36], Src, &a2, a3, a4);
  if ( a2 != 0 )
  {
    v8 = a2;
    v7 = Src[36];
    if ( Src[115] != 0 )
    {
      Src[70] = sub_100EAD90;
      result = sub_100EE8E0(Src, 1, v7, v8, v4, v5);
    }
    else
    {
      Src[70] = sub_100EF5D0;
      result = sub_100EE8E0(Src, 0, v7, v8, v4, v5);
    }
    if ( result == 0 )
      return sub_100EAD00((int)Src) == 0;
  }
  return result;
}
