_DWORD *__thiscall sub_101F5910(_DWORD *this, int *a2, int *a3)
{
  int v3; // edi
  int v4; // esi
  _DWORD *v6; // [esp-1Ch] [ebp-28h]
  int v8; // [esp-14h] [ebp-20h]

  v3 = *a3;
  v8 = a3[1];
  v4 = *a2;
  *a2 = 0;
  v6 = operator new(0x18u);
  v6[1] = 1;
  v6[2] = v4;
  v6[5] = v8;
  v6[4] = v3;
  _InterlockedExchangeAdd((volatile signed __int32 *)&unk_1053F370, 1u);
  *v6 = &winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Devices::Geolocation::Geolocator,winrt::Windows::Devices::Geolocation::PositionChangedEventArgs>,<lambda_c1cc1ca12c6bfbe9aaf659f7bc45233a>>::`vftable';
  *this = v6;
  return this;
}
