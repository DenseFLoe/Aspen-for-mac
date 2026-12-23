// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180277910(
        __int64 a1,
        Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *a2,
        Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *a3,
        Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *a4,
        Concurrency::details::UMSBackgroundPoller *a5,
        unsigned int a6,
        unsigned int a7)
{
  int v7; // eax
  unsigned int v9; // [rsp+20h] [rbp-178h]
  unsigned int v10; // [rsp+24h] [rbp-174h]
  unsigned int v11; // [rsp+30h] [rbp-168h]
  unsigned int v12; // [rsp+38h] [rbp-160h]
  BSTR v13; // [rsp+40h] [rbp-158h] BYREF
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v14; // [rsp+48h] [rbp-150h]
  _BYTE *v15; // [rsp+50h] [rbp-148h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v16; // [rsp+58h] [rbp-140h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+60h] [rbp-138h]
  _BYTE *v18; // [rsp+70h] [rbp-128h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v19; // [rsp+80h] [rbp-118h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+88h] [rbp-110h]
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *v21; // [rsp+90h] [rbp-108h]
  _BYTE *v22; // [rsp+98h] [rbp-100h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+A8h] [rbp-F0h]
  _BYTE *v24; // [rsp+B8h] [rbp-E0h]
  _BYTE *v25; // [rsp+C0h] [rbp-D8h]
  _BYTE *v26; // [rsp+C8h] [rbp-D0h]
  _BYTE *v27; // [rsp+D0h] [rbp-C8h]
  __int64 v28; // [rsp+D8h] [rbp-C0h]
  _BYTE v29[8]; // [rsp+E0h] [rbp-B8h] BYREF
  _BYTE v30[8]; // [rsp+E8h] [rbp-B0h] BYREF
  _BYTE v31[8]; // [rsp+F0h] [rbp-A8h] BYREF
  _BYTE v32[8]; // [rsp+F8h] [rbp-A0h] BYREF
  _BYTE v33[32]; // [rsp+128h] [rbp-70h] BYREF
  _BYTE v34[32]; // [rsp+148h] [rbp-50h] BYREF
  _BYTE v35[48]; // [rsp+168h] [rbp-30h] BYREF

  v28 = -2;
  sub_180274AF0((BSTR *)(a1 + 8), a3);
  sub_180274AF0((BSTR *)(a1 + 16), a4);
  Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((Concurrency::details::UMSBackgroundPoller *)(a1 + 16));
  if ( v7 != 0 )
  {
    sub_180274AF0((BSTR *)(a1 + 40), a2);
    sub_1802766A0(a1 + 40, (_QWORD *)(a1 + 16));
    sub_1802744F0((Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)&v13, (__int64)".lst");
    sub_1802766A0(a1 + 40, &v13);
    Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller(&v13);
    sub_180274AF0((BSTR *)(a1 + 24), a5);
    if ( a6 <= 0x5A0 )
    {
      *(_DWORD *)(a1 + 32) = a6;
      if ( a7 != 0 )
      {
        if ( a7 <= 0x1FA40 )
        {
          *(_DWORD *)(a1 + 36) = a7;
          Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a2);
          Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a3);
          Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a4);
          Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a5);
          return 0;
        }
        else
        {
          v15 = v35;
          v17 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
                  "InitializeSettings:Grace period cannot more than 90 days");
          sub_1802E9DE0(v17);
          v18 = v29;
          v19 = sub_180274550(
                  (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v29,
                  L"Grace period cannot more than 90 days");
          v10 = sub_180278A20(a1, 2147942487LL, v19);
          Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a2);
          Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a3);
          Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a4);
          Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a5);
          return v10;
        }
      }
      else
      {
        v24 = v33;
        v23 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
                "InitializeSettings:Grace period cannot be less than 1 minute");
        sub_1802E9DE0(v23);
        v26 = v31;
        v21 = sub_180274550(
                (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v31,
                L"Grace period cannot be less than 1 minute");
        v9 = sub_180278A20(a1, 2147942487LL, v21);
        Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a2);
        Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a3);
        Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a4);
        Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a5);
        return v9;
      }
    }
    else
    {
      v25 = v34;
      v20 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
              "InitializeSettings:Timeout cannot more than 1 day");
      sub_1802E9DE0(v20);
      v27 = v32;
      v14 = sub_180274550(
              (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v32,
              L"Timeout cannot more than 1 day");
      v12 = sub_180278A20(a1, 2147942487LL, v14);
      Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a2);
      Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a3);
      Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a4);
      Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a5);
      return v12;
    }
  }
  else
  {
    v22 = v30;
    v16 = sub_180274550(
            (Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v30,
            L"Application name must be defined");
    v11 = sub_180278A20(a1, 2147942487LL, v16);
    Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a2);
    Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a3);
    Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a4);
    Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((BSTR *)a5);
    return v11;
  }
}
