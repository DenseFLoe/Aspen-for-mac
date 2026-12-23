int __cdecl sub_10184A90(_DWORD *a1)
{
  int v1; // eax
  int v2; // eax
  int v3; // edx
  int v4; // edx

  if ( dword_1053E44C != 0 )
  {
    *a1 = dword_1053E440;
    return dword_1053E448;
  }
  else
  {
    v1 = sub_10184B00();
    if ( v1 != 0 )
    {
      v2 = sub_100F5B70(v1);
      v3 = dword_1053E448;
      dword_1053E440[dword_1053E448] = v2;
      v4 = v3 + 1;
      dword_1053E448 = v4;
    }
    else
    {
      v4 = dword_1053E448;
    }
    dword_1053E440[v4] = 0;
    dword_1053E44C = 1;
    *a1 = dword_1053E440;
    return v4;
  }
}
