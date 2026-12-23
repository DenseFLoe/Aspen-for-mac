_DWORD *__cdecl sub_101B01F0(_DWORD *a1, __time64_t Time, int a3, int a4)
{
  struct tm *v4; // esi
  struct tm Tm; // [esp+4h] [ebp-24h] BYREF

  v4 = sub_101AFE50(&Time, &Tm);
  if ( v4 == nullptr || (a3 != 0 || a4 != 0) && sub_101AFE70(&v4->tm_sec, a3, a4) == 0 )
    return nullptr;
  else
    return sub_10197D70(a1, &v4->tm_sec, 24);
}
