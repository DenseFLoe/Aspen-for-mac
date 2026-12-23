void sub_10096B10()
{
  int v0; // edi
  int *v1; // esi
  __int16 v2; // [esp+Ch] [ebp-4h] BYREF

  v0 = 0;
  v1 = dword_1054E280;
  do
  {
    if ( v1[3] != 0 )
    {
      sub_10095430(*v1, v1[1], -1, -1, 0, 0, 0, 0, 0, *((_BYTE *)v1 + 8));
      sub_10096A40(&v2);
    }
    *v1 = 0;
    v1[1] = 0;
    *((_BYTE *)v1 + 8) = 0;
    sub_100950C0(v0);
    v1 += 8;
    ++v0;
  }
  while ( (int)v1 < (int)&Src );
}
