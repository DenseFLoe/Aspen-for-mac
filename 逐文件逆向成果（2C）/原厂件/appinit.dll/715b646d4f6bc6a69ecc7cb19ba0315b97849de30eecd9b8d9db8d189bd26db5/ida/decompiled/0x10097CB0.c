__int16 __cdecl sub_10097CB0(int a1, int a2, _WORD *a3)
{
  unsigned int v3; // eax
  int v4; // eax
  int v6; // eax
  int v7; // esi
  unsigned __int16 *v8; // eax

  v3 = sub_10097470(a1);
  v4 = sub_1009F750(*(_DWORD *)(v3 + 228), dword_1054E268);
  if ( v4 == 0 )
    return 2;
  v6 = *(_DWORD *)(v4 + 3332);
  if ( v6 != 0 )
  {
    v7 = v6;
    if ( sub_100224D0(v6) )
    {
LABEL_9:
      *a3 = 0;
      return 16;
    }
    else
    {
      while ( 1 )
      {
        v8 = (unsigned __int16 *)sub_100B5ED0(v7);
        if ( v8 == nullptr )
          return 2;
        if ( *v8 == a2 )
          break;
        v7 = sub_100B5EE0(v7);
        if ( sub_100224D0(v7) )
          goto LABEL_9;
      }
      *a3 = v8[1];
      return 0;
    }
  }
  else
  {
    *a3 = 0;
    return 16;
  }
}
