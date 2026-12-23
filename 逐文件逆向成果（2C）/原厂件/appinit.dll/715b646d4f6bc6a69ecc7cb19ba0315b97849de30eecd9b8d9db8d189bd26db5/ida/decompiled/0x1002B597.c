int __cdecl sub_1002B597(_DWORD *Src)
{
  __int64 v1; // kr00_8
  __time32_t v2; // esi
  __int64 v3; // rax
  __int64 v4; // kr08_8
  __int64 v6; // [esp-24h] [ebp-7Ch]
  struct tm Tm; // [esp+10h] [ebp-48h] BYREF
  _DWORD v8[9]; // [esp+34h] [ebp-24h] BYREF

  v1 = Src[5] + 1900;
  if ( sub_1002AF62(Src, dword_102E719C, "\a") )
  {
    sub_100016A8(Src, &Tm);
    v2 = _mktime32(&Tm);
    sub_100016A8(&Tm, Src);
    LODWORD(v3) = v2;
  }
  else
  {
    qmemcpy(v8, Src, sizeof(v8));
    v8[5] = sub_1002B66F(v1, HIDWORD(v1)) - 1900;
    sub_100016A8(v8, &Tm);
    v4 = _mktime32(&Tm);
    sub_100016A8(&Tm, Src);
    v6 = Tm.tm_year + 1900;
    Src[5] = v1 - 1900;
    return v4 + sub_1002B73E(v1, v6, HIDWORD(v6));
  }
  return v3;
}
