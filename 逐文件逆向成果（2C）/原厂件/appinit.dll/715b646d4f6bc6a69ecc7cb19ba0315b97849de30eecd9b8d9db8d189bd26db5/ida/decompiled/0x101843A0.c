int __cdecl sub_101843A0(int a1, char *Str, const char *a3, char a4)
{
  _DWORD *v4; // eax
  int v6; // edi
  _BYTE v7[16]; // [esp+10h] [ebp-10h] BYREF

  v4 = (_DWORD *)sub_10184120(Str);
  if ( v4 != nullptr || (a4 & 8) == 0 && (v4 = sub_101842D0(a1, Str, (int)a3)) != nullptr )
  {
    v6 = sub_101841A0(v4, Str, a3, a1);
    if ( v6 <= 0 && (a4 & 4) == 0 )
    {
      sub_100F7360(14, 118, 109, (int)"crypto\\conf\\conf_mod.c", 177);
      sub_10148E60((int)v7, 13, "%-8d", v6);
      sub_100F6B60(6, "module=", Str, ", value=", a3, ", retcode=", v7);
    }
    return v6;
  }
  else
  {
    if ( (a4 & 4) == 0 )
    {
      sub_100F7360(14, 118, 113, (int)"crypto\\conf\\conf_mod.c", 165);
      sub_100F6B60(2, "module=", Str);
    }
    return -1;
  }
}
