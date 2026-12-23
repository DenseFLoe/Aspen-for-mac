; IDA Professional 9.5 disassembly - exported functions and entry-point function
; x86 PE32; addresses are virtual addresses (image base 0x10000000)

; ===== FUNCTION ea=0x101CBF00 rva=0x1CBF00 name=AreCommutedLicenses size=119 export_ordinal=1 label=AreCommutedLicenses =====
101CBF00  push    ebp
101CBF01  mov     ebp, esp
101CBF03  sub     esp, 18h
101CBF06  mov     [ebp+var_8], 0
101CBF0D  lea     ecx, [ebp+var_1]
101CBF10  call    unknown_libname_615; Microsoft VisualC 2-14/net runtime
101CBF15  lea     ecx, [ebp+var_1]
101CBF18  call    sub_1022E170
101CBF1D  movsx   eax, al
101CBF20  test    eax, eax
101CBF22  jz      short loc_101CBF62
101CBF24  lea     ecx, [ebp+var_18]
101CBF27  call    sub_1018EBF0
101CBF2C  lea     ecx, [ebp+var_18]
101CBF2F  push    ecx
101CBF30  lea     ecx, [ebp+var_1]
101CBF33  call    sub_102291E0
101CBF38  movsx   edx, al
101CBF3B  test    edx, edx
101CBF3D  jz      short loc_101CBF52
101CBF3F  lea     ecx, [ebp+var_18]
101CBF42  call    sub_1019C050
101CBF47  test    eax, eax
101CBF49  jz      short loc_101CBF52
101CBF4B  mov     [ebp+var_8], 1
101CBF52  lea     ecx, [ebp+var_1]
101CBF55  call    sub_102314F0
101CBF5A  lea     ecx, [ebp+var_18]
101CBF5D  call    sub_1018FBC0
101CBF62  mov     eax, [ebp+var_8]
101CBF65  mov     [ebp+var_C], eax
101CBF68  lea     ecx, [ebp+var_1]
101CBF6B  call    unknown_libname_616; Microsoft VisualC 2-14/net runtime
101CBF70  mov     eax, [ebp+var_C]
101CBF73  mov     esp, ebp
101CBF75  pop     ebp
101CBF76  retn
; ===== END ea=0x101CBF00 name=AreCommutedLicenses instructions=37 =====

; ===== FUNCTION ea=0x101F6F60 rva=0x1F6F60 name=BwUEBAABAncAAkNERUZ2 size=357 export_ordinal=2 label=BwUEBAABAncAAkNERUZ2 =====
101F6F60  push    ebp
101F6F61  mov     ebp, esp
101F6F63  sub     esp, 30h
101F6F66  mov     [ebp+var_1], 0
101F6F6A  cmp     ppv, 0
101F6F71  jz      loc_101F70BE
101F6F77  cmp     [ebp+arg_0], 0
101F6F7B  jz      loc_101F70BE
101F6F81  cmp     [ebp+arg_4], 0
101F6F85  jz      loc_101F70BE
101F6F8B  cmp     [ebp+Destination], 0
101F6F8F  jz      loc_101F70BE
101F6F95  cmp     [ebp+arg_C], 0
101F6F99  jz      loc_101F70BE
101F6F9F  mov     eax, [ebp+arg_C]
101F6FA2  cmp     dword ptr [eax], 0
101F6FA5  jz      loc_101F70BE
101F6FAB  mov     ecx, [ebp+arg_0]
101F6FAE  push    ecx
101F6FAF  lea     ecx, [ebp+var_30]
101F6FB2  call    sub_1017F3C0
101F6FB7  lea     edx, [ebp+var_30]
101F6FBA  push    edx
101F6FBB  call    sub_102064F0
101F6FC0  add     esp, 4
101F6FC3  mov     [ebp+var_18], eax
101F6FC6  lea     ecx, [ebp+var_30]; this
101F6FC9  call    std::string::~string(void)
101F6FCE  mov     [ebp+var_14], 0
101F6FD5  lea     eax, [ebp+var_14]
101F6FD8  push    eax
101F6FD9  push    0
101F6FDB  push    0
101F6FDD  mov     ecx, [ebp+arg_4]
101F6FE0  push    ecx
101F6FE1  push    0
101F6FE3  mov     edx, [ebp+var_18]
101F6FE6  push    edx
101F6FE7  mov     eax, ppv
101F6FEC  mov     ecx, [eax]
101F6FEE  mov     edx, ppv
101F6FF4  push    edx
101F6FF5  mov     eax, [ecx+0Ch]
101F6FF8  call    eax
101F6FFA  mov     [ebp+var_C], eax
101F6FFD  cmp     [ebp+var_C], 0
101F7001  jl      short loc_101F7014
101F7003  mov     ecx, [ebp+arg_4]
101F7006  cmp     dword ptr [ecx], 0
101F7009  jz      short loc_101F7014
101F700B  mov     [ebp+var_1], 1
101F700F  jmp     loc_101F70B4
101F7014  cmp     [ebp+var_14], 0
101F7018  jz      loc_101F70B4
101F701E  mov     [ebp+var_8], 0
101F7025  lea     edx, [ebp+var_8]
101F7028  push    edx
101F7029  push    offset unk_102CFBC8
101F702E  mov     eax, ppv
101F7033  mov     ecx, [eax]
101F7035  mov     edx, ppv
101F703B  push    edx
101F703C  mov     eax, [ecx]
101F703E  call    eax
101F7040  mov     [ebp+var_C], eax
101F7043  cmp     [ebp+var_C], 0
101F7047  jl      short loc_101F70AA
101F7049  cmp     [ebp+var_8], 0
101F704D  jz      short loc_101F70AA
101F704F  mov     [ebp+bstrString], 0
101F7056  lea     ecx, [ebp+bstrString]
101F7059  push    ecx
101F705A  mov     edx, [ebp+var_14]
101F705D  push    edx
101F705E  mov     eax, [ebp+var_8]
101F7061  mov     ecx, [eax]
101F7063  mov     edx, [ebp+var_8]
101F7066  push    edx
101F7067  mov     eax, [ecx+20h]
101F706A  call    eax
101F706C  mov     [ebp+var_C], eax
101F706F  cmp     [ebp+var_C], 0
101F7073  jl      short loc_101F709C
101F7075  cmp     [ebp+bstrString], 0
101F7079  jz      short loc_101F709C
101F707B  mov     ecx, [ebp+arg_C]
101F707E  push    ecx; int
101F707F  mov     edx, [ebp+Destination]
101F7082  push    edx; Destination
101F7083  lea     eax, [ebp+bstrString]
101F7086  push    eax; int
101F7087  call    sub_101F7E50
101F708C  add     esp, 0Ch
101F708F  mov     [ebp+var_1], al
101F7092  mov     ecx, [ebp+bstrString]
101F7095  push    ecx; bstrString
101F7096  call    ds:__imp_SysFreeString
101F709C  mov     edx, [ebp+var_8]
101F709F  mov     eax, [edx]
101F70A1  mov     ecx, [ebp+var_8]
101F70A4  push    ecx
101F70A5  mov     edx, [eax+8]
101F70A8  call    edx
101F70AA  mov     eax, [ebp+var_14]
101F70AD  push    eax; bstrString
101F70AE  call    ds:__imp_SysFreeString
101F70B4  mov     ecx, [ebp+var_18]
101F70B7  push    ecx; bstrString
101F70B8  call    ds:__imp_SysFreeString
101F70BE  mov     al, [ebp+var_1]
101F70C1  mov     esp, ebp
101F70C3  pop     ebp
101F70C4  retn
; ===== END ea=0x101F6F60 name=BwUEBAABAncAAkNERUZ2 instructions=113 =====

; ===== FUNCTION ea=0x101E41F0 rva=0x1E41F0 name=DllCanUnloadNow size=57 export_ordinal=3 label=DllCanUnloadNow =====
101E41F0  push    ebp
101E41F1  mov     ebp, esp
101E41F3  push    ecx
101E41F4  call    _cleanup
101E41F9  test    eax, eax
101E41FB  jz      short loc_101E4204
101E41FD  mov     eax, 1
101E4202  jmp     short loc_101E4225
101E4204  mov     ecx, offset unk_1036358C
101E4209  call    unknown_libname_491; Microsoft VisualC 2-14/net runtime
101E420E  test    eax, eax
101E4210  jnz     short loc_101E421B
101E4212  mov     [ebp+var_4], 0
101E4219  jmp     short loc_101E4222
101E421B  mov     [ebp+var_4], 1
101E4222  mov     eax, [ebp+var_4]
101E4225  mov     esp, ebp
101E4227  pop     ebp
101E4228  retn
; ===== END ea=0x101E41F0 name=DllCanUnloadNow instructions=19 =====

; ===== FUNCTION ea=0x101E41B0 rva=0x1E41B0 name=DllGetClassObject size=54 export_ordinal=4 label=DllGetClassObject =====
101E41B0  push    ebp
101E41B1  mov     ebp, esp
101E41B3  mov     eax, [ebp+ppv]
101E41B6  push    eax; ppv
101E41B7  mov     ecx, [ebp+riid]
101E41BA  push    ecx; riid
101E41BB  mov     edx, [ebp+rclsid]
101E41BE  push    edx; rclsid
101E41BF  call    sub_1019E400
101E41C4  test    eax, eax
101E41C6  jnz     short loc_101E41CC
101E41C8  xor     eax, eax
101E41CA  jmp     short loc_101E41E2
101E41CC  mov     eax, [ebp+ppv]
101E41CF  push    eax
101E41D0  mov     ecx, [ebp+riid]
101E41D3  push    ecx
101E41D4  mov     edx, [ebp+rclsid]
101E41D7  push    edx
101E41D8  mov     ecx, offset unk_1036358C
101E41DD  call    sub_101E7D00
101E41E2  pop     ebp
101E41E3  retn    0Ch
; ===== END ea=0x101E41B0 name=DllGetClassObject instructions=23 =====

; ===== FUNCTION ea=0x101E4230 rva=0x1E4230 name=DllRegisterServer size=41 export_ordinal=5 label=DllRegisterServer =====
101E4230  push    ebp
101E4231  mov     ebp, esp
101E4233  push    ecx
101E4234  call    sub_1019E4C0
101E4239  mov     [ebp+var_4], eax
101E423C  cmp     [ebp+var_4], 0
101E4240  jge     short loc_101E4247
101E4242  mov     eax, [ebp+var_4]
101E4245  jmp     short loc_101E4255
101E4247  push    0; Buf1
101E4249  push    0; int
101E424B  mov     ecx, offset unk_1036358C
101E4250  call    sub_101E9460
101E4255  mov     esp, ebp
101E4257  pop     ebp
101E4258  retn
; ===== END ea=0x101E4230 name=DllRegisterServer instructions=16 =====

; ===== FUNCTION ea=0x101E4260 rva=0x1E4260 name=DllUnregisterServer size=24 export_ordinal=6 label=DllUnregisterServer =====
101E4260  push    ebp
101E4261  mov     ebp, esp
101E4263  call    sub_1019E530
101E4268  push    0; Buf1
101E426A  push    0; int
101E426C  mov     ecx, offset unk_1036358C
101E4271  call    sub_101EAA30
101E4276  pop     ebp
101E4277  retn
; ===== END ea=0x101E4260 name=DllUnregisterServer instructions=9 =====

; ===== FUNCTION ea=0x101F7AF0 rva=0x1F7AF0 name=F3UhNGaaTzQAFsk0l size=169 export_ordinal=7 label=F3UhNGaaTzQAFsk0l =====
101F7AF0  push    ebp
101F7AF1  mov     ebp, esp
101F7AF3  sub     esp, 28h
101F7AF6  mov     [ebp+var_1], 0
101F7AFA  cmp     ppv, 0
101F7B01  jz      loc_101F7B92
101F7B07  mov     [ebp+var_8], 0
101F7B0E  lea     eax, [ebp+var_8]
101F7B11  push    eax
101F7B12  push    offset unk_102CFC48
101F7B17  mov     ecx, ppv
101F7B1D  mov     edx, [ecx]
101F7B1F  mov     eax, ppv
101F7B24  push    eax
101F7B25  mov     ecx, [edx]
101F7B27  call    ecx
101F7B29  mov     [ebp+var_C], eax
101F7B2C  cmp     [ebp+var_C], 0
101F7B30  jl      short loc_101F7B92
101F7B32  cmp     [ebp+var_8], 0
101F7B36  jz      short loc_101F7B92
101F7B38  mov     edx, [ebp+arg_0]
101F7B3B  push    edx
101F7B3C  lea     ecx, [ebp+var_28]
101F7B3F  call    sub_1017F3C0
101F7B44  lea     eax, [ebp+var_28]
101F7B47  push    eax
101F7B48  call    sub_102064F0
101F7B4D  add     esp, 4
101F7B50  mov     [ebp+bstrString], eax
101F7B53  lea     ecx, [ebp+var_28]; this
101F7B56  call    std::string::~string(void)
101F7B5B  mov     ecx, [ebp+bstrString]
101F7B5E  push    ecx
101F7B5F  mov     edx, [ebp+var_8]
101F7B62  mov     eax, [edx]
101F7B64  mov     ecx, [ebp+var_8]
101F7B67  push    ecx
101F7B68  mov     edx, [eax+14h]
101F7B6B  call    edx
101F7B6D  mov     [ebp+var_C], eax
101F7B70  cmp     [ebp+var_C], 0
101F7B74  jl      short loc_101F7B7A
101F7B76  mov     [ebp+var_1], 1
101F7B7A  mov     eax, [ebp+bstrString]
101F7B7D  push    eax; bstrString
101F7B7E  call    ds:__imp_SysFreeString
101F7B84  mov     ecx, [ebp+var_8]
101F7B87  mov     edx, [ecx]
101F7B89  mov     eax, [ebp+var_8]
101F7B8C  push    eax
101F7B8D  mov     ecx, [edx+8]
101F7B90  call    ecx
101F7B92  mov     al, [ebp+var_1]
101F7B95  mov     esp, ebp
101F7B97  pop     ebp
101F7B98  retn
; ===== END ea=0x101F7AF0 name=F3UhNGaaTzQAFsk0l instructions=57 =====

; ===== FUNCTION ea=0x101CBF80 rva=0x1CBF80 name=InstallLicense size=1228 export_ordinal=8 label=InstallLicense =====
101CBF80  push    ebp
101CBF81  mov     ebp, esp
101CBF83  sub     esp, 39Ch
101CBF89  call    sub_1020F410
101CBF8E  test    eax, eax
101CBF90  jnz     short loc_101CBFAB
101CBF92  push    40h ; '@'; uType
101CBF94  push    offset aSlmLicenseInst; "SLM License Installer"
101CBF99  push    offset aAccessDeniedAd; "Access denied. Administrator permission"...
101CBF9E  push    0; hWnd
101CBFA0  call    ds:__imp_MessageBoxA; USER32
101CBFA6  jmp     loc_101CC448
101CBFAB  sub     esp, 18h
101CBFAE  mov     ecx, esp
101CBFB0  mov     [ebp+var_88], esp
101CBFB6  push    offset aIninstalllicen; "InInstallLicense-01"
101CBFBB  call    sub_1017F3C0
101CBFC0  call    sub_101CCA40
101CBFC5  add     esp, 18h
101CBFC8  sub     esp, 18h
101CBFCB  mov     ecx, esp
101CBFCD  mov     [ebp+var_5C], esp
101CBFD0  mov     eax, [ebp+lpszShortPath]
101CBFD3  push    eax
101CBFD4  call    sub_1017F3C0
101CBFD9  call    sub_101CCA40
101CBFDE  add     esp, 18h
101CBFE1  sub     esp, 18h
101CBFE4  mov     ecx, esp
101CBFE6  mov     [ebp+var_80], esp
101CBFE9  push    offset aIninstalllicen_0; "InInstallLicense-02"
101CBFEE  call    sub_1017F3C0
101CBFF3  call    sub_101CCA40
101CBFF8  add     esp, 18h
101CBFFB  mov     [ebp+cchBuffer], 104h
101CC002  mov     ecx, [ebp+cchBuffer]
101CC005  push    ecx; cchBuffer
101CC006  lea     edx, [ebp+szLongPath]
101CC00C  push    edx; lpszLongPath
101CC00D  mov     eax, [ebp+lpszShortPath]
101CC010  push    eax; lpszShortPath
101CC011  call    ds:__imp_GetLongPathNameA; KERNEL32
101CC017  lea     ecx, [ebp+szLongPath]
101CC01D  push    ecx
101CC01E  lea     ecx, [ebp+var_28]
101CC021  call    sub_1017F3C0
101CC026  sub     esp, 18h
101CC029  mov     ecx, esp
101CC02B  mov     [ebp+var_60], esp
101CC02E  push    offset aIninstalllicen_1; "InInstallLicense-03"
101CC033  call    sub_1017F3C0
101CC038  call    sub_101CCA40
101CC03D  add     esp, 18h
101CC040  sub     esp, 18h
101CC043  mov     ecx, esp
101CC045  mov     [ebp+var_84], esp
101CC04B  lea     edx, [ebp+var_28]
101CC04E  push    edx; std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *
101CC04F  call    sub_1018E5A0
101CC054  call    sub_101CCA40
101CC059  add     esp, 18h
101CC05C  sub     esp, 18h
101CC05F  mov     ecx, esp
101CC061  mov     [ebp+var_7C], esp
101CC064  push    offset aIninstalllicen_2; "InInstallLicense-04"
101CC069  call    sub_1017F3C0
101CC06E  call    sub_101CCA40
101CC073  add     esp, 18h
101CC076  mov     [ebp+var_1], 0
101CC07A  push    offset aStrgxi2Dll_1; "strgxi2.dll"
101CC07F  call    ds:__imp_GetModuleHandleA; KERNEL32
101CC085  mov     [ebp+hModule], eax
101CC088  push    104h; nSize
101CC08D  lea     eax, [ebp+Filename]
101CC093  push    eax; lpFilename
101CC094  mov     ecx, [ebp+hModule]
101CC097  push    ecx; hModule
101CC098  call    ds:__imp_GetModuleFileNameA; KERNEL32
101CC09E  test    eax, eax
101CC0A0  jz      loc_101CC1ED
101CC0A6  lea     edx, [ebp+Filename]
101CC0AC  test    edx, edx
101CC0AE  jz      loc_101CC1ED
101CC0B4  lea     eax, [ebp+Filename]
101CC0BA  push    eax
101CC0BB  lea     ecx, [ebp+var_58]
101CC0BE  call    sub_1017F3C0
101CC0C3  push    0FFFFFFFFh; int
101CC0C5  push    offset asc_102CCCBC; "/\\"
101CC0CA  lea     ecx, [ebp+var_58]
101CC0CD  call    sub_101C7B90
101CC0D2  mov     [ebp+var_C], eax
101CC0D5  mov     ecx, [ebp+var_C]
101CC0D8  push    ecx
101CC0D9  push    0
101CC0DB  lea     edx, [ebp+var_190]
101CC0E1  push    edx
101CC0E2  lea     ecx, [ebp+var_58]
101CC0E5  call    sub_1019C270
101CC0EA  push    eax; std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *
101CC0EB  lea     ecx, [ebp+var_58]; this
101CC0EE  call    std::string::operator=(std::string &&)
101CC0F3  lea     ecx, [ebp+var_190]; this
101CC0F9  call    std::string::~string(void)
101CC0FE  push    offset aSlmlicinstalle; "\\SLMLicInstaller.exe"
101CC103  lea     eax, [ebp+var_58]
101CC106  push    eax; Concurrency::details::_CancellationTokenRegistration *
101CC107  lea     ecx, [ebp+var_A0]
101CC10D  push    ecx; int
101CC10E  call    sub_1018B5B0
101CC113  add     esp, 0Ch
101CC116  lea     edx, [ebp+var_A0]
101CC11C  push    edx
101CC11D  call    sub_10208510
101CC122  add     esp, 4
101CC125  movsx   eax, al
101CC128  test    eax, eax
101CC12A  jz      loc_101CC1D8
101CC130  push    offset asc_102CCCD8; "\""
101CC135  lea     ecx, [ebp+var_78]
101CC138  call    sub_1017F3C0
101CC13D  lea     ecx, [ebp+var_28]
101CC140  push    ecx; std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *
101CC141  lea     ecx, [ebp+var_78]; this
101CC144  call    std::string::append(std::string const &)
101CC149  push    offset asc_102CCCDC; "\""
101CC14E  lea     ecx, [ebp+var_78]; this
101CC151  call    std::string::append(char const *)
101CC156  call    sub_1020F910
101CC15B  test    eax, eax
101CC15D  jz      short loc_101CC18E
101CC15F  push    0; int
101CC161  lea     ecx, [ebp+var_78]
101CC164  call    sub_10196DA0
101CC169  push    eax; int
101CC16A  lea     ecx, [ebp+var_A0]
101CC170  call    sub_10196DA0
101CC175  push    eax; int
101CC176  mov     edx, [ebp+hWnd]
101CC179  push    edx; hWnd
101CC17A  call    sub_10210B10
101CC17F  add     esp, 10h
101CC182  mov     eax, [ebp+hWnd]
101CC185  push    eax; hWnd
101CC186  call    ds:__imp_SetForegroundWindow; USER32
101CC18C  jmp     short loc_101CC1D0
101CC18E  mov     ecx, [ebp+hWnd]
101CC191  push    ecx; hWnd
101CC192  push    0; int
101CC194  push    1; int
101CC196  push    0; int
101CC198  push    1; int
101CC19A  lea     ecx, [ebp+var_78]
101CC19D  call    sub_10196DA0
101CC1A2  push    eax; char *
101CC1A3  lea     ecx, [ebp+var_A0]
101CC1A9  call    sub_10196DA0
101CC1AE  push    eax; Source
101CC1AF  call    sub_102078C0
101CC1B4  add     esp, 1Ch
101CC1B7  cmp     eax, 0FFFFFFFFh
101CC1BA  jnz     short loc_101CC1D0
101CC1BC  push    10h; uType
101CC1BE  push    offset aSlmLicenseInst_0; "SLM License Installer"
101CC1C3  push    offset aCouldNotExecut; "Could not execute SLMLicInstaller.exe"
101CC1C8  push    0; hWnd
101CC1CA  call    ds:__imp_MessageBoxA; USER32
101CC1D0  lea     ecx, [ebp+var_78]; this
101CC1D3  call    std::string::~string(void)
101CC1D8  lea     ecx, [ebp+var_A0]; this
101CC1DE  call    std::string::~string(void)
101CC1E3  lea     ecx, [ebp+var_58]; this
101CC1E6  call    std::string::~string(void)
101CC1EB  jmp     short loc_101CC201
101CC1ED  push    10h; uType
101CC1EF  push    offset aSlmLicenseInst_1; "SLM License Installer"
101CC1F4  push    offset aCouldNotLocate_0; "Could not locate strgxi2.dll"
101CC1F9  push    0; hWnd
101CC1FB  call    ds:__imp_MessageBoxA; USER32
101CC201  lea     ecx, [ebp+var_28]; this
101CC204  call    std::string::~string(void)
101CC209  jmp     loc_101CC448
101CC20E  lea     edx, [ebp+var_28]
101CC211  push    edx; Concurrency::details::_CancellationTokenRegistration *
101CC212  push    offset aInstalllicense_0; "-InstallLicense "
101CC217  lea     eax, [ebp+var_178]
101CC21D  push    eax; int
101CC21E  call    sub_1018B6A0
101CC223  add     esp, 0Ch
101CC226  push    eax; std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *
101CC227  lea     ecx, [ebp+var_28]; this
101CC22A  call    std::string::operator=(std::string &&)
101CC22F  lea     ecx, [ebp+var_178]; this
101CC235  call    std::string::~string(void)
101CC23A  lea     ecx, [ebp+var_B8]
101CC240  call    sub_1018E6C0
101CC245  lea     ecx, [ebp+var_40]
101CC248  call    sub_1018E6C0
101CC24D  lea     ecx, [ebp+var_E8]
101CC253  call    sub_1018E6C0
101CC258  lea     ecx, [ebp+var_D0]
101CC25E  call    sub_1018E6C0
101CC263  lea     ecx, [ebp+var_B8]
101CC269  push    ecx; std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *
101CC26A  call    sub_1021D950
101CC26F  add     esp, 4
101CC272  movsx   edx, al
101CC275  test    edx, edx
101CC277  jz      short loc_101CC2BF
101CC279  lea     ecx, [ebp+var_B8]; this
101CC27F  call    Concurrency::details::_CancellationTokenRegistration::_GetToken(void)
101CC284  test    eax, eax
101CC286  jz      short loc_101CC2BF
101CC288  lea     eax, [ebp+var_B8]
101CC28E  push    eax
101CC28F  lea     ecx, [ebp+var_40]
101CC292  call    sub_101901D0
101CC297  lea     ecx, [ebp+var_40]; this
101CC29A  call    Concurrency::details::_CancellationTokenRegistration::_GetToken(void)
101CC29F  sub     eax, 1
101CC2A2  push    eax
101CC2A3  lea     ecx, [ebp+var_40]
101CC2A6  call    sub_10190BC0
101CC2AB  movsx   ecx, byte ptr [eax]
101CC2AE  cmp     ecx, 5Ch ; '\'
101CC2B1  jz      short loc_101CC2BD
101CC2B3  push    5Ch ; '\'; char
101CC2B5  lea     ecx, [ebp+var_40]; this
101CC2B8  call    std::string::operator+=(char)
101CC2BD  jmp     short loc_101CC2E2
101CC2BF  lea     edx, [ebp+var_148]
101CC2C5  push    edx; std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *
101CC2C6  call    sub_10208BA0
101CC2CB  add     esp, 4
101CC2CE  push    eax; std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *
101CC2CF  lea     ecx, [ebp+var_40]; this
101CC2D2  call    std::string::operator=(std::string &&)
101CC2D7  lea     ecx, [ebp+var_148]; this
101CC2DD  call    std::string::~string(void)
101CC2E2  push    offset aSlmlicenseinit; "SLMLicenseInit.exe"
101CC2E7  lea     eax, [ebp+var_118]
101CC2ED  push    eax; std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *
101CC2EE  call    sub_10208BA0
101CC2F3  add     esp, 4
101CC2F6  push    eax
101CC2F7  lea     ecx, [ebp+var_100]
101CC2FD  push    ecx
101CC2FE  call    sub_1018B570
101CC303  add     esp, 0Ch
101CC306  push    eax; std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *
101CC307  lea     ecx, [ebp+var_E8]; this
101CC30D  call    std::string::operator=(std::string &&)
101CC312  lea     ecx, [ebp+var_100]; this
101CC318  call    std::string::~string(void)
101CC31D  lea     ecx, [ebp+var_118]; this
101CC323  call    std::string::~string(void)
101CC328  push    offset aSlmconfigwizar; "SLMConfigWizard.exe"
101CC32D  lea     edx, [ebp+var_160]
101CC333  push    edx; std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *
101CC334  call    sub_10208BA0
101CC339  add     esp, 4
101CC33C  push    eax
101CC33D  lea     eax, [ebp+var_130]
101CC343  push    eax
101CC344  call    sub_1018B570
101CC349  add     esp, 0Ch
101CC34C  push    eax; std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *
101CC34D  lea     ecx, [ebp+var_D0]; this
101CC353  call    std::string::operator=(std::string &&)
101CC358  lea     ecx, [ebp+var_130]; this
101CC35E  call    std::string::~string(void)
101CC363  lea     ecx, [ebp+var_160]; this
101CC369  call    std::string::~string(void)
101CC36E  call    sub_1020F910
101CC373  test    eax, eax
101CC375  jz      short loc_101CC3A6
101CC377  push    0; int
101CC379  lea     ecx, [ebp+var_28]
101CC37C  call    sub_10196DA0
101CC381  push    eax; int
101CC382  lea     ecx, [ebp+var_D0]
101CC388  call    sub_10196DA0
101CC38D  push    eax; int
101CC38E  mov     ecx, [ebp+hWnd]
101CC391  push    ecx; hWnd
101CC392  call    sub_10210B10
101CC397  add     esp, 10h
101CC39A  mov     edx, [ebp+hWnd]
101CC39D  push    edx; hWnd
101CC39E  call    ds:__imp_SetForegroundWindow; USER32
101CC3A4  jmp     short loc_101CC3B2
101CC3A6  mov     eax, [ebp+lpszShortPath]
101CC3A9  push    eax; lpszShortPath
101CC3AA  call    sub_1020E270
101CC3AF  add     esp, 4
101CC3B2  push    offset aSNoNet; " /s no-net"
101CC3B7  lea     ecx, [ebp+var_28]; this
101CC3BA  call    std::string::operator=(char const *)
101CC3BF  mov     ecx, [ebp+hWnd]
101CC3C2  push    ecx; hWnd
101CC3C3  push    0; int
101CC3C5  push    1; int
101CC3C7  push    0; int
101CC3C9  push    1; int
101CC3CB  lea     ecx, [ebp+var_28]
101CC3CE  call    sub_10196DA0
101CC3D3  push    eax; char *
101CC3D4  lea     ecx, [ebp+var_E8]
101CC3DA  call    sub_10196DA0
101CC3DF  push    eax; Source
101CC3E0  call    sub_102078C0
101CC3E5  add     esp, 1Ch
101CC3E8  cmp     eax, 0FFFFFFFFh
101CC3EB  jnz     short loc_101CC403
101CC3ED  push    10h; uType
101CC3EF  push    offset aSlmLicenseInst_3; "SLM License Installer"
101CC3F4  push    offset aCouldNotExecut_0; "Could not execute the SLMLicenseInit ap"...
101CC3F9  push    0; hWnd
101CC3FB  call    ds:__imp_MessageBoxA; USER32
101CC401  jmp     short loc_101CC417
101CC403  push    40h ; '@'; uType
101CC405  push    offset aSlmLicenseInst_4; "SLM License Installer"
101CC40A  push    offset aSlmLicensesIni; "SLM Licenses Initialization Complete."
101CC40F  push    0; hWnd
101CC411  call    ds:__imp_MessageBoxA; USER32
101CC417  lea     ecx, [ebp+var_D0]; this
101CC41D  call    std::string::~string(void)
101CC422  lea     ecx, [ebp+var_E8]; this
101CC428  call    std::string::~string(void)
101CC42D  lea     ecx, [ebp+var_40]; this
101CC430  call    std::string::~string(void)
101CC435  lea     ecx, [ebp+var_B8]; this
101CC43B  call    std::string::~string(void)
101CC440  lea     ecx, [ebp+var_28]; this
101CC443  call    std::string::~string(void)
101CC448  mov     esp, ebp
101CC44A  pop     ebp
101CC44B  retn
; ===== END ea=0x101CBF80 name=InstallLicense instructions=338 =====

; ===== FUNCTION ea=0x101F6920 rva=0x1F6920 name=InstallSLMService size=295 export_ordinal=9 label=InstallSLMService =====
101F6920  push    ebp
101F6921  mov     ebp, esp
101F6923  sub     esp, 15Ch
101F6929  push    offset aStrgxi2Dll_2; "strgxi2.dll"
101F692E  call    ds:__imp_GetModuleHandleA; KERNEL32
101F6934  mov     [ebp+hModule], eax
101F6937  push    104h; nSize
101F693C  lea     eax, [ebp+Filename]
101F6942  push    eax; lpFilename
101F6943  mov     ecx, [ebp+hModule]
101F6946  push    ecx; hModule
101F6947  call    ds:__imp_GetModuleFileNameA; KERNEL32
101F694D  test    eax, eax
101F694F  jz      loc_101F6A43
101F6955  lea     edx, [ebp+Filename]
101F695B  test    edx, edx
101F695D  jz      loc_101F6A43
101F6963  push    offset aUthwjdnicosjch_0; " ,UtHwJDNicoSJChYXGBka"
101F6968  lea     eax, [ebp+Filename]
101F696E  push    eax
101F696F  push    offset aSystemrootSyst; "%SystemRoot%\\system32\\rundll32.exe "
101F6974  lea     ecx, [ebp+var_3C]
101F6977  call    sub_1017F3C0
101F697C  push    eax
101F697D  lea     ecx, [ebp+var_54]
101F6980  push    ecx
101F6981  call    sub_1018B570
101F6986  add     esp, 0Ch
101F6989  push    eax
101F698A  lea     edx, [ebp+var_24]
101F698D  push    edx
101F698E  call    sub_1018B570
101F6993  add     esp, 0Ch
101F6996  lea     ecx, [ebp+var_54]; this
101F6999  call    std::string::~string(void)
101F699E  lea     ecx, [ebp+var_3C]; this
101F69A1  call    std::string::~string(void)
101F69A6  push    0F003Fh; dwDesiredAccess
101F69AB  push    0; lpDatabaseName
101F69AD  push    0; lpMachineName
101F69AF  call    ds:__imp_OpenSCManagerA; ADVAPI32
101F69B5  mov     [ebp+hSCManager], eax
101F69B8  cmp     [ebp+hSCManager], 0
101F69BC  jz      short loc_101F6A3B
101F69BE  push    0; lpPassword
101F69C0  push    0; lpServiceStartName
101F69C2  push    0; lpDependencies
101F69C4  push    0; lpdwTagId
101F69C6  push    0; lpLoadOrderGroup
101F69C8  lea     ecx, [ebp+var_24]
101F69CB  call    sub_10196DA0
101F69D0  push    eax; lpBinaryPathName
101F69D1  push    1; dwErrorControl
101F69D3  push    3; dwStartType
101F69D5  push    10h; dwServiceType
101F69D7  push    0F01FFh; dwDesiredAccess
101F69DC  push    offset DisplayName; "SLM Service"
101F69E1  push    offset ServiceName; "SLMService"
101F69E6  mov     eax, [ebp+hSCManager]
101F69E9  push    eax; hSCManager
101F69EA  call    ds:__imp_CreateServiceA; ADVAPI32
101F69F0  mov     [ebp+hSCObject], eax
101F69F3  cmp     [ebp+hSCObject], 0
101F69F7  jnz     short loc_101F6A11
101F69F9  push    30h ; '0'; uType
101F69FB  push    offset DisplayName; "SLM Service"
101F6A00  push    offset aSlmServiceCoul; "SLM Service could not be installed"
101F6A05  mov     ecx, [ebp+hWnd]
101F6A08  push    ecx; hWnd
101F6A09  call    ds:__imp_MessageBoxA; USER32
101F6A0F  jmp     short loc_101F6A31
101F6A11  push    40h ; '@'; uType
101F6A13  push    offset DisplayName; "SLM Service"
101F6A18  push    offset aSlmServiceInst; "SLM Service installed"
101F6A1D  mov     edx, [ebp+hWnd]
101F6A20  push    edx; hWnd
101F6A21  call    ds:__imp_MessageBoxA; USER32
101F6A27  mov     eax, [ebp+hSCObject]
101F6A2A  push    eax; hSCObject
101F6A2B  call    ds:__imp_CloseServiceHandle; ADVAPI32
101F6A31  mov     ecx, [ebp+hSCManager]
101F6A34  push    ecx; hSCObject
101F6A35  call    ds:__imp_CloseServiceHandle; ADVAPI32
101F6A3B  lea     ecx, [ebp+var_24]; this
101F6A3E  call    std::string::~string(void)
101F6A43  mov     esp, ebp
101F6A45  pop     ebp
101F6A46  retn
; ===== END ea=0x101F6920 name=InstallSLMService instructions=88 =====

; ===== FUNCTION ea=0x101F7180 rva=0x1F7180 name=KCkqNTY3ODk6Q0RFRkdI size=96 export_ordinal=10 label=KCkqNTY3ODk6Q0RFRkdI =====
101F7180  push    ebp
101F7181  mov     ebp, esp
101F7183  sub     esp, 0Ch
101F7186  mov     [ebp+var_1], 0
101F718A  cmp     ppv, 0
101F7191  jz      short loc_101F71D9
101F7193  cmp     [ebp+arg_0], 0
101F7197  jz      short loc_101F71D9
101F7199  cmp     [ebp+arg_4], 0
101F719D  jz      short loc_101F71D9
101F719F  mov     [ebp+var_8], 0
101F71A6  lea     eax, [ebp+var_8]
101F71A9  push    eax
101F71AA  push    1
101F71AC  mov     ecx, [ebp+arg_0]
101F71AF  push    ecx
101F71B0  mov     edx, ppv
101F71B6  mov     eax, [edx]
101F71B8  mov     ecx, ppv
101F71BE  push    ecx
101F71BF  mov     edx, [eax+14h]
101F71C2  call    edx
101F71C4  mov     [ebp+var_C], eax
101F71C7  cmp     [ebp+var_C], 0
101F71CB  jl      short loc_101F71D9
101F71CD  mov     eax, [ebp+arg_4]
101F71D0  mov     cl, byte ptr [ebp+var_8]
101F71D3  mov     [eax], cl
101F71D5  mov     [ebp+var_1], 1
101F71D9  mov     al, [ebp+var_1]
101F71DC  mov     esp, ebp
101F71DE  pop     ebp
101F71DF  retn
; ===== END ea=0x101F7180 name=KCkqNTY3ODk6Q0RFRkdI instructions=33 =====

; ===== FUNCTION ea=0x101F7370 rva=0x1F7370 name=NPGBSdTRQA7NGab3FO3A size=199 export_ordinal=11 label=NPGBSdTRQA7NGab3FO3A =====
101F7370  push    ebp
101F7371  mov     ebp, esp
101F7373  sub     esp, 10h
101F7376  mov     [ebp+var_1], 0
101F737A  cmp     ppv, 0
101F7381  jz      loc_101F7430
101F7387  cmp     [ebp+Destination], 0
101F738B  jz      loc_101F7430
101F7391  cmp     [ebp+arg_4], 0
101F7395  jz      loc_101F7430
101F739B  mov     eax, [ebp+arg_4]
101F739E  cmp     dword ptr [eax], 0
101F73A1  jz      loc_101F7430
101F73A7  mov     [ebp+var_8], 0
101F73AE  lea     ecx, [ebp+var_8]
101F73B1  push    ecx
101F73B2  push    offset unk_102CFBF8
101F73B7  mov     edx, ppv
101F73BD  mov     eax, [edx]
101F73BF  mov     ecx, ppv
101F73C5  push    ecx
101F73C6  mov     edx, [eax]
101F73C8  call    edx
101F73CA  mov     [ebp+var_10], eax
101F73CD  cmp     [ebp+var_10], 0
101F73D1  jl      short loc_101F7430
101F73D3  cmp     [ebp+var_8], 0
101F73D7  jz      short loc_101F7430
101F73D9  mov     [ebp+bstrString], 0
101F73E0  lea     eax, [ebp+bstrString]
101F73E3  push    eax
101F73E4  mov     ecx, [ebp+var_8]
101F73E7  mov     edx, [ecx]
101F73E9  mov     eax, [ebp+var_8]
101F73EC  push    eax
101F73ED  mov     ecx, [edx+0Ch]
101F73F0  call    ecx
101F73F2  mov     [ebp+var_10], eax
101F73F5  cmp     [ebp+var_10], 0
101F73F9  jl      short loc_101F7422
101F73FB  cmp     [ebp+bstrString], 0
101F73FF  jz      short loc_101F7422
101F7401  mov     edx, [ebp+arg_4]
101F7404  push    edx; int
101F7405  mov     eax, [ebp+Destination]
101F7408  push    eax; Destination
101F7409  lea     ecx, [ebp+bstrString]
101F740C  push    ecx; int
101F740D  call    sub_101F7E50
101F7412  add     esp, 0Ch
101F7415  mov     [ebp+var_1], al
101F7418  mov     edx, [ebp+bstrString]
101F741B  push    edx; bstrString
101F741C  call    ds:__imp_SysFreeString
101F7422  mov     eax, [ebp+var_8]
101F7425  mov     ecx, [eax]
101F7427  mov     edx, [ebp+var_8]
101F742A  push    edx
101F742B  mov     eax, [ecx+8]
101F742E  call    eax
101F7430  mov     al, [ebp+var_1]
101F7433  mov     esp, ebp
101F7435  pop     ebp
101F7436  retn
; ===== END ea=0x101F7370 name=NPGBSdTRQA7NGab3FO3A instructions=64 =====

; ===== FUNCTION ea=0x101F76C0 rva=0x1F76C0 name=Om9L_KNYM7KLDFLLL_UdrzrhXHOZbr size=252 export_ordinal=12 label=Om9L_KNYM7KLDFLLL_UdrzrhXHOZbr =====
101F76C0  push    ebp
101F76C1  mov     ebp, esp
101F76C3  sub     esp, 2Ch
101F76C6  mov     [ebp+var_1], 0
101F76CA  cmp     ppv, 0
101F76D1  jz      loc_101F77B5
101F76D7  cmp     [ebp+arg_0], 0
101F76DB  jz      loc_101F77B5
101F76E1  cmp     [ebp+Destination], 0
101F76E5  jz      loc_101F77B5
101F76EB  cmp     [ebp+arg_8], 0
101F76EF  jz      loc_101F77B5
101F76F5  mov     eax, [ebp+arg_8]
101F76F8  cmp     dword ptr [eax], 0
101F76FB  jz      loc_101F77B5
101F7701  mov     [ebp+var_8], 0
101F7708  lea     ecx, [ebp+var_8]
101F770B  push    ecx
101F770C  push    offset unk_102CFD6C
101F7711  mov     edx, ppv
101F7717  mov     eax, [edx]
101F7719  mov     ecx, ppv
101F771F  push    ecx
101F7720  mov     edx, [eax]
101F7722  call    edx
101F7724  mov     [ebp+var_10], eax
101F7727  cmp     [ebp+var_10], 0
101F772B  jl      loc_101F77B5
101F7731  cmp     [ebp+var_8], 0
101F7735  jz      short loc_101F77B5
101F7737  mov     [ebp+bstrString], 0
101F773E  mov     eax, [ebp+arg_0]
101F7741  push    eax
101F7742  lea     ecx, [ebp+var_2C]
101F7745  call    sub_1017F3C0
101F774A  lea     ecx, [ebp+var_2C]
101F774D  push    ecx
101F774E  call    sub_102064F0
101F7753  add     esp, 4
101F7756  mov     [ebp+var_14], eax
101F7759  lea     ecx, [ebp+var_2C]; this
101F775C  call    std::string::~string(void)
101F7761  lea     edx, [ebp+bstrString]
101F7764  push    edx
101F7765  mov     eax, [ebp+var_14]
101F7768  push    eax
101F7769  mov     ecx, [ebp+var_8]
101F776C  mov     edx, [ecx]
101F776E  mov     eax, [ebp+var_8]
101F7771  push    eax
101F7772  mov     ecx, [edx+1Ch]
101F7775  call    ecx
101F7777  mov     [ebp+var_10], eax
101F777A  cmp     [ebp+var_10], 0
101F777E  jl      short loc_101F77A7
101F7780  cmp     [ebp+bstrString], 0
101F7784  jz      short loc_101F77A7
101F7786  mov     edx, [ebp+arg_8]
101F7789  push    edx; int
101F778A  mov     eax, [ebp+Destination]
101F778D  push    eax; Destination
101F778E  lea     ecx, [ebp+bstrString]
101F7791  push    ecx; int
101F7792  call    sub_101F7E50
101F7797  add     esp, 0Ch
101F779A  mov     [ebp+var_1], al
101F779D  mov     edx, [ebp+bstrString]
101F77A0  push    edx; bstrString
101F77A1  call    ds:__imp_SysFreeString
101F77A7  mov     eax, [ebp+var_8]
101F77AA  mov     ecx, [eax]
101F77AC  mov     edx, [ebp+var_8]
101F77AF  push    edx
101F77B0  mov     eax, [ecx+8]
101F77B3  call    eax
101F77B5  mov     al, [ebp+var_1]
101F77B8  mov     esp, ebp
101F77BA  pop     ebp
101F77BB  retn
; ===== END ea=0x101F76C0 name=Om9L_KNYM7KLDFLLL_UdrzrhXHOZbr instructions=79 =====

; ===== FUNCTION ea=0x101F6A50 rva=0x1F6A50 name=RemoveSLMService size=143 export_ordinal=13 label=RemoveSLMService =====
101F6A50  push    ebp
101F6A51  mov     ebp, esp
101F6A53  sub     esp, 8
101F6A56  push    0F003Fh; dwDesiredAccess
101F6A5B  push    0; lpDatabaseName
101F6A5D  push    0; lpMachineName
101F6A5F  call    ds:__imp_OpenSCManagerA; ADVAPI32
101F6A65  mov     [ebp+hSCManager], eax
101F6A68  cmp     [ebp+hSCManager], 0
101F6A6C  jz      short loc_101F6ADB
101F6A6E  push    10000h; dwDesiredAccess
101F6A73  push    offset ServiceName; "SLMService"
101F6A78  mov     eax, [ebp+hSCManager]
101F6A7B  push    eax; hSCManager
101F6A7C  call    ds:__imp_OpenServiceA; ADVAPI32
101F6A82  mov     [ebp+hService], eax
101F6A85  cmp     [ebp+hService], 0
101F6A89  jz      short loc_101F6AD1
101F6A8B  mov     ecx, [ebp+hService]
101F6A8E  push    ecx; hService
101F6A8F  call    ds:__imp_DeleteService; ADVAPI32
101F6A95  test    eax, eax
101F6A97  jz      short loc_101F6AB1
101F6A99  push    40h ; '@'; uType
101F6A9B  push    offset DisplayName; "SLM Service"
101F6AA0  push    offset aSlmServiceRemo; "SLM Service removed"
101F6AA5  mov     edx, [ebp+hWnd]
101F6AA8  push    edx; hWnd
101F6AA9  call    ds:__imp_MessageBoxA; USER32
101F6AAF  jmp     short loc_101F6AC7
101F6AB1  push    30h ; '0'; uType
101F6AB3  push    offset DisplayName; "SLM Service"
101F6AB8  push    offset aSlmServiceCoul_0; "SLM Service could not be removed"
101F6ABD  mov     eax, [ebp+hWnd]
101F6AC0  push    eax; hWnd
101F6AC1  call    ds:__imp_MessageBoxA; USER32
101F6AC7  mov     ecx, [ebp+hService]
101F6ACA  push    ecx; hSCObject
101F6ACB  call    ds:__imp_CloseServiceHandle; ADVAPI32
101F6AD1  mov     edx, [ebp+hSCManager]
101F6AD4  push    edx; hSCObject
101F6AD5  call    ds:__imp_CloseServiceHandle; ADVAPI32
101F6ADB  mov     esp, ebp
101F6ADD  pop     ebp
101F6ADE  retn
; ===== END ea=0x101F6A50 name=RemoveSLMService instructions=45 =====

; ===== FUNCTION ea=0x101CBEB0 rva=0x1CBEB0 name=ReturnAllCommutedLicenses size=71 export_ordinal=14 label=ReturnAllCommutedLicenses =====
101CBEB0  push    ebp
101CBEB1  mov     ebp, esp
101CBEB3  sub     esp, 0Ch
101CBEB6  mov     [ebp+var_8], 0
101CBEBD  lea     ecx, [ebp+var_1]
101CBEC0  call    unknown_libname_615; Microsoft VisualC 2-14/net runtime
101CBEC5  lea     ecx, [ebp+var_1]
101CBEC8  call    sub_1022E170
101CBECD  movsx   eax, al
101CBED0  test    eax, eax
101CBED2  jz      short loc_101CBEE2
101CBED4  lea     ecx, [ebp+var_1]
101CBED7  call    sub_10231510
101CBEDC  movsx   ecx, al
101CBEDF  mov     [ebp+var_8], ecx
101CBEE2  mov     edx, [ebp+var_8]
101CBEE5  mov     [ebp+var_C], edx
101CBEE8  lea     ecx, [ebp+var_1]
101CBEEB  call    unknown_libname_616; Microsoft VisualC 2-14/net runtime
101CBEF0  mov     eax, [ebp+var_C]
101CBEF3  mov     esp, ebp
101CBEF5  pop     ebp
101CBEF6  retn
; ===== END ea=0x101CBEB0 name=ReturnAllCommutedLicenses instructions=23 =====

; ===== FUNCTION ea=0x101F6E90 rva=0x1F6E90 name=UtHwJDNicoIJChYGXBka size=116 export_ordinal=15 label=UtHwJDNicoIJChYGXBka =====
101F6E90  push    ebp
101F6E91  mov     ebp, esp
101F6E93  sub     esp, 0Ch
101F6E96  mov     [ebp+var_1], 0
101F6E9A  cmp     ppv, 0
101F6EA1  jz      short loc_101F6EFD
101F6EA3  mov     [ebp+var_8], 0
101F6EAA  lea     eax, [ebp+var_8]
101F6EAD  push    eax
101F6EAE  push    offset unk_102CFC48
101F6EB3  mov     ecx, ppv
101F6EB9  mov     edx, [ecx]
101F6EBB  mov     eax, ppv
101F6EC0  push    eax
101F6EC1  mov     ecx, [edx]
101F6EC3  call    ecx
101F6EC5  mov     [ebp+var_C], eax
101F6EC8  cmp     [ebp+var_C], 0
101F6ECC  jl      short loc_101F6EFD
101F6ECE  cmp     [ebp+var_8], 0
101F6ED2  jz      short loc_101F6EFD
101F6ED4  mov     edx, [ebp+var_8]
101F6ED7  mov     eax, [edx]
101F6ED9  mov     ecx, [ebp+var_8]
101F6EDC  push    ecx
101F6EDD  mov     edx, [eax+20h]
101F6EE0  call    edx
101F6EE2  mov     [ebp+var_C], eax
101F6EE5  cmp     [ebp+var_C], 0
101F6EE9  jl      short loc_101F6EEF
101F6EEB  mov     [ebp+var_1], 1
101F6EEF  mov     eax, [ebp+var_8]
101F6EF2  mov     ecx, [eax]
101F6EF4  mov     edx, [ebp+var_8]
101F6EF7  push    edx
101F6EF8  mov     eax, [ecx+8]
101F6EFB  call    eax
101F6EFD  mov     al, [ebp+var_1]
101F6F00  mov     esp, ebp
101F6F02  pop     ebp
101F6F03  retn
; ===== END ea=0x101F6E90 name=UtHwJDNicoIJChYGXBka instructions=41 =====

; ===== FUNCTION ea=0x101F6DC0 rva=0x1F6DC0 name=UtHwJDNicoIJChYXGBka size=201 export_ordinal=16 label=UtHwJDNicoIJChYXGBka =====
101F6DC0  push    ebp
101F6DC1  mov     ebp, esp
101F6DC3  sub     esp, 0Ch
101F6DC6  mov     [ebp+var_1], 0
101F6DCA  push    0; pvReserved
101F6DCC  call    ds:__imp_CoInitialize; ole32
101F6DD2  mov     [ebp+var_8], eax
101F6DD5  cmp     [ebp+var_8], 0
101F6DD9  jge     short loc_101F6DE5
101F6DDB  cmp     [ebp+var_8], 1
101F6DDF  jnz     loc_101F6E82
101F6DE5  cmp     [ebp+var_8], 1
101F6DE9  jnz     short loc_101F6DF4
101F6DEB  mov     byte_103636DC, 0
101F6DF2  jmp     short loc_101F6DFB
101F6DF4  mov     byte_103636DC, 1
101F6DFB  push    offset ppv; ppv
101F6E00  push    offset stru_102CFB98; riid
101F6E05  push    1; dwClsContext
101F6E07  push    0; pUnkOuter
101F6E09  push    offset stru_102CFCD4; rclsid
101F6E0E  call    ds:__imp_CoCreateInstance; ole32
101F6E14  mov     [ebp+var_8], eax
101F6E17  cmp     [ebp+var_8], 0
101F6E1B  jl      short loc_101F6E82
101F6E1D  cmp     ppv, 0
101F6E24  jz      short loc_101F6E82
101F6E26  mov     [ebp+var_C], 0
101F6E2D  lea     eax, [ebp+var_C]
101F6E30  push    eax
101F6E31  push    offset unk_102CFC48
101F6E36  mov     ecx, ppv
101F6E3C  mov     edx, [ecx]
101F6E3E  mov     eax, ppv
101F6E43  push    eax
101F6E44  mov     ecx, [edx]
101F6E46  call    ecx
101F6E48  mov     [ebp+var_8], eax
101F6E4B  cmp     [ebp+var_8], 0
101F6E4F  jl      short loc_101F6E82
101F6E51  cmp     [ebp+var_C], 0
101F6E55  jz      short loc_101F6E82
101F6E57  push    1
101F6E59  mov     edx, [ebp+var_C]
101F6E5C  mov     eax, [edx]
101F6E5E  mov     ecx, [ebp+var_C]
101F6E61  push    ecx
101F6E62  mov     edx, [eax+0Ch]
101F6E65  call    edx
101F6E67  mov     [ebp+var_8], eax
101F6E6A  cmp     [ebp+var_8], 0
101F6E6E  jl      short loc_101F6E74
101F6E70  mov     [ebp+var_1], 1
101F6E74  mov     eax, [ebp+var_C]
101F6E77  mov     ecx, [eax]
101F6E79  mov     edx, [ebp+var_C]
101F6E7C  push    edx
101F6E7D  mov     eax, [ecx+8]
101F6E80  call    eax
101F6E82  mov     al, [ebp+var_1]
101F6E85  mov     esp, ebp
101F6E87  pop     ebp
101F6E88  retn
; ===== END ea=0x101F6DC0 name=UtHwJDNicoIJChYXGBka instructions=63 =====

; ===== FUNCTION ea=0x101F68C0 rva=0x1F68C0 name=UtHwJDNicoSJChYXGBka size=85 export_ordinal=17 label=UtHwJDNicoSJChYXGBka =====
101F68C0  push    ebp
101F68C1  mov     ebp, esp
101F68C3  sub     esp, 14h
101F68C6  mov     [ebp+var_1], 0
101F68CA  mov     [ebp+ServiceStartTable.lpServiceName], offset ServiceName; "SLMService" ...
101F68D1  mov     [ebp+ServiceStartTable.lpServiceProc], offset sub_101F6C50
101F68D8  mov     [ebp+var_C], 0
101F68DF  mov     [ebp+var_8], 0
101F68E6  lea     eax, [ebp+ServiceStartTable]
101F68E9  push    eax; lpServiceStartTable
101F68EA  call    ds:__imp_StartServiceCtrlDispatcherA; ADVAPI32
101F68F0  test    eax, eax
101F68F2  jnz     short loc_101F690A
101F68F4  call    ds:__imp_GetLastError; KERNEL32
101F68FA  push    eax; int
101F68FB  push    offset aSlmStartservic; "SLM StartServiceCtrlDispatcher (%d)\n"
101F6900  call    sub_101F6AE0
101F6905  add     esp, 8
101F6908  jmp     short loc_101F690E
101F690A  mov     [ebp+var_1], 1
101F690E  mov     al, [ebp+var_1]
101F6911  mov     esp, ebp
101F6913  pop     ebp
101F6914  retn
; ===== END ea=0x101F68C0 name=UtHwJDNicoSJChYXGBka instructions=24 =====

; ===== FUNCTION ea=0x101F6F10 rva=0x1F6F10 name=eHl6g4SFhoeIiYqSk5SV size=74 export_ordinal=18 label=eHl6g4SFhoeIiYqSk5SV =====
101F6F10  push    ebp
101F6F11  mov     ebp, esp
101F6F13  push    ecx
101F6F14  mov     [ebp+var_1], 0
101F6F18  cmp     ppv, 0
101F6F1F  jz      short loc_101F6F53
101F6F21  mov     eax, ppv
101F6F26  mov     ecx, [eax]
101F6F28  mov     edx, ppv
101F6F2E  push    edx
101F6F2F  mov     eax, [ecx+8]
101F6F32  call    eax
101F6F34  mov     ppv, 0
101F6F3E  movsx   ecx, byte_103636DC
101F6F45  test    ecx, ecx
101F6F47  jz      short loc_101F6F4F
101F6F49  call    ds:__imp_CoUninitialize; ole32
101F6F4F  mov     [ebp+var_1], 1
101F6F53  mov     al, [ebp+var_1]
101F6F56  mov     esp, ebp
101F6F58  pop     ebp
101F6F59  retn
; ===== END ea=0x101F6F10 name=eHl6g4SFhoeIiYqSk5SV instructions=22 =====

; ===== FUNCTION ea=0x101F7440 rva=0x1F7440 name=eT070nXNGcn8aXHX3piE size=199 export_ordinal=19 label=eT070nXNGcn8aXHX3piE =====
101F7440  push    ebp
101F7441  mov     ebp, esp
101F7443  sub     esp, 10h
101F7446  mov     [ebp+var_1], 0
101F744A  cmp     ppv, 0
101F7451  jz      loc_101F7500
101F7457  cmp     [ebp+Destination], 0
101F745B  jz      loc_101F7500
101F7461  cmp     [ebp+arg_4], 0
101F7465  jz      loc_101F7500
101F746B  mov     eax, [ebp+arg_4]
101F746E  cmp     dword ptr [eax], 0
101F7471  jz      loc_101F7500
101F7477  mov     [ebp+var_8], 0
101F747E  lea     ecx, [ebp+var_8]
101F7481  push    ecx
101F7482  push    offset unk_102CFBD8
101F7487  mov     edx, ppv
101F748D  mov     eax, [edx]
101F748F  mov     ecx, ppv
101F7495  push    ecx
101F7496  mov     edx, [eax]
101F7498  call    edx
101F749A  mov     [ebp+var_10], eax
101F749D  cmp     [ebp+var_10], 0
101F74A1  jl      short loc_101F7500
101F74A3  cmp     [ebp+var_8], 0
101F74A7  jz      short loc_101F7500
101F74A9  mov     [ebp+bstrString], 0
101F74B0  lea     eax, [ebp+bstrString]
101F74B3  push    eax
101F74B4  mov     ecx, [ebp+var_8]
101F74B7  mov     edx, [ecx]
101F74B9  mov     eax, [ebp+var_8]
101F74BC  push    eax
101F74BD  mov     ecx, [edx+24h]
101F74C0  call    ecx
101F74C2  mov     [ebp+var_10], eax
101F74C5  cmp     [ebp+var_10], 0
101F74C9  jl      short loc_101F74F2
101F74CB  cmp     [ebp+bstrString], 0
101F74CF  jz      short loc_101F74F2
101F74D1  mov     edx, [ebp+arg_4]
101F74D4  push    edx; int
101F74D5  mov     eax, [ebp+Destination]
101F74D8  push    eax; Destination
101F74D9  lea     ecx, [ebp+bstrString]
101F74DC  push    ecx; int
101F74DD  call    sub_101F7E50
101F74E2  add     esp, 0Ch
101F74E5  mov     [ebp+var_1], al
101F74E8  mov     edx, [ebp+bstrString]
101F74EB  push    edx; bstrString
101F74EC  call    ds:__imp_SysFreeString
101F74F2  mov     eax, [ebp+var_8]
101F74F5  mov     ecx, [eax]
101F74F7  mov     edx, [ebp+var_8]
101F74FA  push    edx
101F74FB  mov     eax, [ecx+8]
101F74FE  call    eax
101F7500  mov     al, [ebp+var_1]
101F7503  mov     esp, ebp
101F7505  pop     ebp
101F7506  retn
; ===== END ea=0x101F7440 name=eT070nXNGcn8aXHX3piE instructions=64 =====

; ===== FUNCTION ea=0x101F7510 rva=0x1F7510 name=fS070nXNGcn8aXHX3piE size=199 export_ordinal=20 label=fS070nXNGcn8aXHX3piE =====
101F7510  push    ebp
101F7511  mov     ebp, esp
101F7513  sub     esp, 10h
101F7516  mov     [ebp+var_1], 0
101F751A  cmp     ppv, 0
101F7521  jz      loc_101F75D0
101F7527  cmp     [ebp+Destination], 0
101F752B  jz      loc_101F75D0
101F7531  cmp     [ebp+arg_4], 0
101F7535  jz      loc_101F75D0
101F753B  mov     eax, [ebp+arg_4]
101F753E  cmp     dword ptr [eax], 0
101F7541  jz      loc_101F75D0
101F7547  mov     [ebp+var_8], 0
101F754E  lea     ecx, [ebp+var_8]
101F7551  push    ecx
101F7552  push    offset unk_102CFBD8
101F7557  mov     edx, ppv
101F755D  mov     eax, [edx]
101F755F  mov     ecx, ppv
101F7565  push    ecx
101F7566  mov     edx, [eax]
101F7568  call    edx
101F756A  mov     [ebp+var_10], eax
101F756D  cmp     [ebp+var_10], 0
101F7571  jl      short loc_101F75D0
101F7573  cmp     [ebp+var_8], 0
101F7577  jz      short loc_101F75D0
101F7579  mov     [ebp+bstrString], 0
101F7580  lea     eax, [ebp+bstrString]
101F7583  push    eax
101F7584  mov     ecx, [ebp+var_8]
101F7587  mov     edx, [ecx]
101F7589  mov     eax, [ebp+var_8]
101F758C  push    eax
101F758D  mov     ecx, [edx+2Ch]
101F7590  call    ecx
101F7592  mov     [ebp+var_10], eax
101F7595  cmp     [ebp+var_10], 0
101F7599  jl      short loc_101F75C2
101F759B  cmp     [ebp+bstrString], 0
101F759F  jz      short loc_101F75C2
101F75A1  mov     edx, [ebp+arg_4]
101F75A4  push    edx; int
101F75A5  mov     eax, [ebp+Destination]
101F75A8  push    eax; Destination
101F75A9  lea     ecx, [ebp+bstrString]
101F75AC  push    ecx; int
101F75AD  call    sub_101F7E50
101F75B2  add     esp, 0Ch
101F75B5  mov     [ebp+var_1], al
101F75B8  mov     edx, [ebp+bstrString]
101F75BB  push    edx; bstrString
101F75BC  call    ds:__imp_SysFreeString
101F75C2  mov     eax, [ebp+var_8]
101F75C5  mov     ecx, [eax]
101F75C7  mov     edx, [ebp+var_8]
101F75CA  push    edx
101F75CB  mov     eax, [ecx+8]
101F75CE  call    eax
101F75D0  mov     al, [ebp+var_1]
101F75D3  mov     esp, ebp
101F75D5  pop     ebp
101F75D6  retn
; ===== END ea=0x101F7510 name=fS070nXNGcn8aXHX3piE instructions=64 =====

; ===== FUNCTION ea=0x101F75E0 rva=0x1F75E0 name=gCTd0pTJznBqLdhqrajq size=210 export_ordinal=21 label=gCTd0pTJznBqLdhqrajq =====
101F75E0  push    ebp
101F75E1  mov     ebp, esp
101F75E3  sub     esp, 0Ch
101F75E6  mov     [ebp+var_1], 0
101F75EA  cmp     ppv, 0
101F75F1  jz      loc_101F76AB
101F75F7  cmp     [ebp+arg_0], 0
101F75FB  jz      loc_101F76AB
101F7601  cmp     [ebp+arg_4], 0
101F7605  jz      loc_101F76AB
101F760B  cmp     [ebp+arg_8], 0
101F760F  jz      loc_101F76AB
101F7615  cmp     [ebp+arg_C], 0
101F7619  jz      loc_101F76AB
101F761F  cmp     [ebp+arg_10], 0
101F7623  jz      loc_101F76AB
101F7629  cmp     [ebp+arg_14], 0
101F762D  jz      short loc_101F76AB
101F762F  cmp     [ebp+arg_18], 0
101F7633  jz      short loc_101F76AB
101F7635  mov     [ebp+var_8], 0
101F763C  lea     eax, [ebp+var_8]
101F763F  push    eax
101F7640  push    offset unk_102CFB58
101F7645  mov     ecx, ppv
101F764B  mov     edx, [ecx]
101F764D  mov     eax, ppv
101F7652  push    eax
101F7653  mov     ecx, [edx]
101F7655  call    ecx
101F7657  mov     [ebp+var_C], eax
101F765A  cmp     [ebp+var_C], 0
101F765E  jl      short loc_101F76AB
101F7660  cmp     [ebp+var_8], 0
101F7664  jz      short loc_101F76AB
101F7666  mov     edx, [ebp+arg_18]
101F7669  push    edx
101F766A  mov     eax, [ebp+arg_14]
101F766D  push    eax
101F766E  mov     ecx, [ebp+arg_10]
101F7671  push    ecx
101F7672  mov     edx, [ebp+arg_C]
101F7675  push    edx
101F7676  mov     eax, [ebp+arg_8]
101F7679  push    eax
101F767A  mov     ecx, [ebp+arg_4]
101F767D  push    ecx
101F767E  mov     edx, [ebp+arg_0]
101F7681  push    edx
101F7682  mov     eax, [ebp+var_8]
101F7685  mov     ecx, [eax]
101F7687  mov     edx, [ebp+var_8]
101F768A  push    edx
101F768B  mov     eax, [ecx+0Ch]
101F768E  call    eax
101F7690  mov     [ebp+var_C], eax
101F7693  cmp     [ebp+var_C], 0
101F7697  jl      short loc_101F769D
101F7699  mov     [ebp+var_1], 1
101F769D  mov     ecx, [ebp+var_8]
101F76A0  mov     edx, [ecx]
101F76A2  mov     eax, [ebp+var_8]
101F76A5  push    eax
101F76A6  mov     ecx, [edx+8]
101F76A9  call    ecx
101F76AB  mov     al, [ebp+var_1]
101F76AE  mov     esp, ebp
101F76B0  pop     ebp
101F76B1  retn
; ===== END ea=0x101F75E0 name=gCTd0pTJznBqLdhqrajq instructions=69 =====

; ===== FUNCTION ea=0x101F77C0 rva=0x1F77C0 name=jfx2U1xM8NQ3MrbEje size=816 export_ordinal=22 label=jfx2U1xM8NQ3MrbEje =====
101F77C0  push    ebp
101F77C1  mov     ebp, esp
101F77C3  sub     esp, 10Ch
101F77C9  mov     [ebp+var_10], 0
101F77D0  mov     [ebp+var_1], 0
101F77D4  cmp     ppv, 0
101F77DB  jz      loc_101F7AE9
101F77E1  mov     [ebp+var_8], 0
101F77E8  lea     eax, [ebp+var_8]
101F77EB  push    eax
101F77EC  push    offset unk_102CFC48
101F77F1  mov     ecx, ppv
101F77F7  mov     edx, [ecx]
101F77F9  mov     eax, ppv
101F77FE  push    eax
101F77FF  mov     ecx, [edx]
101F7801  call    ecx
101F7803  mov     [ebp+var_14], eax
101F7806  cmp     [ebp+var_14], 0
101F780A  jl      loc_101F7AE9
101F7810  cmp     [ebp+var_8], 0
101F7814  jz      loc_101F7AE9
101F781A  mov     edx, [ebp+arg_0]
101F781D  push    edx
101F781E  lea     ecx, [ebp+var_F4]
101F7824  call    sub_1017F3C0
101F7829  lea     eax, [ebp+var_F4]
101F782F  push    eax
101F7830  call    sub_102064F0
101F7835  add     esp, 4
101F7838  mov     [ebp+bstrString], eax
101F783B  lea     ecx, [ebp+var_F4]; this
101F7841  call    std::string::~string(void)
101F7846  mov     ecx, [ebp+bstrString]
101F7849  push    ecx
101F784A  mov     edx, [ebp+var_8]
101F784D  mov     eax, [edx]
101F784F  mov     ecx, [ebp+var_8]
101F7852  push    ecx
101F7853  mov     edx, [eax+10h]
101F7856  call    edx
101F7858  mov     [ebp+var_14], eax
101F785B  cmp     [ebp+var_14], 0
101F785F  jl      loc_101F7AD1
101F7865  lea     ecx, [ebp+var_94]
101F786B  call    sub_1018E6C0
101F7870  mov     eax, [ebp+arg_0]
101F7873  push    eax
101F7874  lea     ecx, [ebp+var_AC]
101F787A  call    sub_1017F3C0
101F787F  lea     ecx, [ebp+var_94]
101F7885  push    ecx; std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *
101F7886  lea     edx, [ebp+var_AC]
101F788C  push    edx; int
101F788D  call    sub_10210520
101F7892  add     esp, 8
101F7895  mov     [ebp+var_C], al
101F7898  lea     ecx, [ebp+var_AC]; this
101F789E  call    std::string::~string(void)
101F78A3  movsx   eax, [ebp+var_C]
101F78A7  test    eax, eax
101F78A9  jz      loc_101F7AC6
101F78AF  lea     ecx, [ebp+var_34]
101F78B2  call    sub_1018EBF0
101F78B7  push    offset asc_102D0A04; "\n"
101F78BC  lea     ecx, [ebp+var_C4]
101F78C2  call    sub_1017F3C0
101F78C7  lea     ecx, [ebp+var_C4]
101F78CD  push    ecx
101F78CE  lea     edx, [ebp+var_34]
101F78D1  push    edx
101F78D2  lea     eax, [ebp+var_94]
101F78D8  push    eax
101F78D9  call    sub_10207720
101F78DE  add     esp, 0Ch
101F78E1  mov     [ebp+var_B], al
101F78E4  lea     ecx, [ebp+var_C4]; this
101F78EA  call    std::string::~string(void)
101F78EF  movsx   ecx, [ebp+var_B]
101F78F3  test    ecx, ecx
101F78F5  jz      loc_101F7ABE
101F78FB  lea     ecx, [ebp+var_40]
101F78FE  call    sub_1018EBF0
101F7903  push    0
101F7905  push    0
101F7907  lea     ecx, [ebp+var_34]
101F790A  call    sub_101D3AC0
101F790F  mov     ecx, eax
101F7911  call    sub_10190BC0
101F7916  movsx   edx, byte ptr [eax]
101F7919  cmp     edx, 23h ; '#'
101F791C  jnz     short loc_101F7960
101F791E  push    offset asc_102D0A08; ","
101F7923  lea     ecx, [ebp+var_DC]
101F7929  call    sub_1017F3C0
101F792E  or      [ebp+var_10], 1
101F7932  lea     eax, [ebp+var_DC]
101F7938  push    eax
101F7939  lea     ecx, [ebp+var_40]
101F793C  push    ecx
101F793D  push    0
101F793F  lea     ecx, [ebp+var_34]
101F7942  call    sub_101D3AC0
101F7947  push    eax
101F7948  call    sub_10207720
101F794D  add     esp, 0Ch
101F7950  movsx   edx, al
101F7953  test    edx, edx
101F7955  jz      short loc_101F7960
101F7957  mov     [ebp+var_1C], 1
101F795E  jmp     short loc_101F7967
101F7960  mov     [ebp+var_1C], 0
101F7967  mov     al, byte ptr [ebp+var_1C]
101F796A  mov     [ebp+var_9], al
101F796D  mov     ecx, [ebp+var_10]
101F7970  and     ecx, 1
101F7973  jz      short loc_101F7984
101F7975  and     [ebp+var_10], 0FFFFFFFEh
101F7979  lea     ecx, [ebp+var_DC]; this
101F797F  call    std::string::~string(void)
101F7984  movzx   edx, [ebp+var_9]
101F7988  test    edx, edx
101F798A  jz      loc_101F7AB6
101F7990  lea     ecx, [ebp+var_64]
101F7993  call    sub_1018E6C0
101F7998  lea     ecx, [ebp+var_40]
101F799B  call    sub_1019C050
101F79A0  mov     [ebp+var_24], eax
101F79A3  mov     [ebp+var_18], 0
101F79AA  jmp     short loc_101F79B5
101F79AC  mov     eax, [ebp+var_18]
101F79AF  add     eax, 1
101F79B2  mov     [ebp+var_18], eax
101F79B5  mov     ecx, [ebp+var_18]
101F79B8  cmp     ecx, [ebp+var_24]
101F79BB  jge     loc_101F7AAE
101F79C1  mov     edx, [ebp+var_18]
101F79C4  push    edx
101F79C5  lea     ecx, [ebp+var_40]
101F79C8  call    sub_101D3AC0
101F79CD  push    eax
101F79CE  lea     ecx, [ebp+var_64]
101F79D1  call    sub_101901D0
101F79D6  push    0; int
101F79D8  push    offset aLockMask; "Lock Mask"
101F79DD  lea     ecx, [ebp+var_64]
101F79E0  call    sub_1019CB70
101F79E5  cmp     eax, 0FFFFFFFFh
101F79E8  jz      loc_101F7AA9
101F79EE  lea     ecx, [ebp+var_4C]
101F79F1  call    sub_1018EBF0
101F79F6  push    offset asc_102D0A18; ":"
101F79FB  lea     ecx, [ebp+var_10C]
101F7A01  call    sub_1017F3C0
101F7A06  lea     eax, [ebp+var_10C]
101F7A0C  push    eax
101F7A0D  lea     ecx, [ebp+var_4C]
101F7A10  push    ecx
101F7A11  lea     edx, [ebp+var_64]
101F7A14  push    edx
101F7A15  call    sub_10207720
101F7A1A  add     esp, 0Ch
101F7A1D  mov     [ebp+var_A], al
101F7A20  lea     ecx, [ebp+var_10C]; this
101F7A26  call    std::string::~string(void)
101F7A2B  movsx   eax, [ebp+var_A]
101F7A2F  test    eax, eax
101F7A31  jz      short loc_101F7A9F
101F7A33  push    1
101F7A35  lea     ecx, [ebp+var_4C]
101F7A38  call    sub_101D3AC0
101F7A3D  push    eax; std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *
101F7A3E  lea     ecx, [ebp+var_7C]
101F7A41  call    sub_1018E5A0
101F7A46  push    offset byte_102D0A06; Str
101F7A4B  lea     ecx, [ebp+var_7C]
101F7A4E  push    ecx; int
101F7A4F  call    sub_1018B3C0
101F7A54  add     esp, 8
101F7A57  movzx   edx, al
101F7A5A  test    edx, edx
101F7A5C  jz      short loc_101F7A97
101F7A5E  lea     eax, [ebp+var_28]
101F7A61  push    eax; int
101F7A62  push    offset asc_102D0A1C; "%x"
101F7A67  lea     ecx, [ebp+var_7C]
101F7A6A  call    sub_10196DA0
101F7A6F  push    eax; Str
101F7A70  call    unknown_libname_805; Microsoft VisualC 2-14/net runtime
101F7A75  add     esp, 0Ch
101F7A78  mov     ecx, [ebp+var_28]
101F7A7B  push    ecx
101F7A7C  mov     edx, [ebp+var_8]
101F7A7F  mov     eax, [edx]
101F7A81  mov     ecx, [ebp+var_8]
101F7A84  push    ecx
101F7A85  mov     edx, [eax+18h]
101F7A88  call    edx
101F7A8A  mov     [ebp+var_14], eax
101F7A8D  cmp     [ebp+var_14], 0
101F7A91  jl      short loc_101F7A97
101F7A93  mov     [ebp+var_1], 1
101F7A97  lea     ecx, [ebp+var_7C]; this
101F7A9A  call    std::string::~string(void)
101F7A9F  lea     ecx, [ebp+var_4C]
101F7AA2  call    sub_1018FBC0
101F7AA7  jmp     short loc_101F7AAE
101F7AA9  jmp     loc_101F79AC
101F7AAE  lea     ecx, [ebp+var_64]; this
101F7AB1  call    std::string::~string(void)
101F7AB6  lea     ecx, [ebp+var_40]
101F7AB9  call    sub_1018FBC0
101F7ABE  lea     ecx, [ebp+var_34]
101F7AC1  call    sub_1018FBC0
101F7AC6  lea     ecx, [ebp+var_94]; this
101F7ACC  call    std::string::~string(void)
101F7AD1  mov     eax, [ebp+bstrString]
101F7AD4  push    eax; bstrString
101F7AD5  call    ds:__imp_SysFreeString
101F7ADB  mov     ecx, [ebp+var_8]
101F7ADE  mov     edx, [ecx]
101F7AE0  mov     eax, [ebp+var_8]
101F7AE3  push    eax
101F7AE4  mov     ecx, [edx+8]
101F7AE7  call    ecx
101F7AE9  mov     al, [ebp+var_1]
101F7AEC  mov     esp, ebp
101F7AEE  pop     ebp
101F7AEF  retn
; ===== END ea=0x101F77C0 name=jfx2U1xM8NQ3MrbEje instructions=229 =====

; ===== FUNCTION ea=0x101F71E0 rva=0x1F71E0 name=mZqio6Slpqeoqaqys7S1 size=168 export_ordinal=23 label=mZqio6Slpqeoqaqys7S1 =====
101F71E0  push    ebp
101F71E1  mov     ebp, esp
101F71E3  sub     esp, 0Ch
101F71E6  mov     [ebp+var_1], 0
101F71EA  cmp     ppv, 0
101F71F1  jz      loc_101F7281
101F71F7  cmp     [ebp+arg_0], 0
101F71FB  jz      loc_101F7281
101F7201  cmp     [ebp+arg_4], 0
101F7205  jz      short loc_101F7281
101F7207  cmp     [ebp+Destination], 0
101F720B  jz      short loc_101F7281
101F720D  cmp     [ebp+arg_C], 0
101F7211  jz      short loc_101F7281
101F7213  mov     eax, [ebp+arg_C]
101F7216  cmp     dword ptr [eax], 0
101F7219  jz      short loc_101F7281
101F721B  mov     [ebp+bstrString], 0
101F7222  lea     ecx, [ebp+bstrString]
101F7225  push    ecx
101F7226  mov     edx, [ebp+arg_4]
101F7229  push    edx
101F722A  mov     eax, [ebp+arg_0]
101F722D  push    eax
101F722E  mov     ecx, ppv
101F7234  mov     edx, [ecx]
101F7236  mov     eax, ppv
101F723B  push    eax
101F723C  mov     ecx, [edx+1Ch]
101F723F  call    ecx
101F7241  mov     [ebp+var_C], eax
101F7244  cmp     [ebp+var_C], 0
101F7248  jl      short loc_101F7271
101F724A  cmp     [ebp+bstrString], 0
101F724E  jz      short loc_101F7271
101F7250  mov     edx, [ebp+arg_C]
101F7253  push    edx; int
101F7254  mov     eax, [ebp+Destination]
101F7257  push    eax; Destination
101F7258  lea     ecx, [ebp+bstrString]
101F725B  push    ecx; int
101F725C  call    sub_101F7E50
101F7261  add     esp, 0Ch
101F7264  mov     [ebp+var_1], al
101F7267  mov     edx, [ebp+bstrString]
101F726A  push    edx; bstrString
101F726B  call    ds:__imp_SysFreeString
101F7271  cmp     [ebp+bstrString], 0
101F7275  jz      short loc_101F7281
101F7277  mov     eax, [ebp+bstrString]
101F727A  push    eax; bstrString
101F727B  call    ds:__imp_SysFreeString
101F7281  mov     al, [ebp+var_1]
101F7284  mov     esp, ebp
101F7286  pop     ebp
101F7287  retn
; ===== END ea=0x101F71E0 name=mZqio6Slpqeoqaqys7S1 instructions=56 =====

; ===== FUNCTION ea=0x101F7D50 rva=0x1F7D50 name=paqkcuAasduqwkdAAsdauid size=252 export_ordinal=24 label=paqkcuAasduqwkdAAsdauid =====
101F7D50  push    ebp
101F7D51  mov     ebp, esp
101F7D53  sub     esp, 2Ch
101F7D56  mov     [ebp+var_1], 0
101F7D5A  cmp     ppv, 0
101F7D61  jz      loc_101F7E45
101F7D67  cmp     [ebp+arg_0], 0
101F7D6B  jz      loc_101F7E45
101F7D71  cmp     [ebp+Destination], 0
101F7D75  jz      loc_101F7E45
101F7D7B  cmp     [ebp+arg_8], 0
101F7D7F  jz      loc_101F7E45
101F7D85  mov     eax, [ebp+arg_8]
101F7D88  cmp     dword ptr [eax], 0
101F7D8B  jz      loc_101F7E45
101F7D91  mov     [ebp+var_8], 0
101F7D98  lea     ecx, [ebp+var_8]
101F7D9B  push    ecx
101F7D9C  push    offset unk_102CFD6C
101F7DA1  mov     edx, ppv
101F7DA7  mov     eax, [edx]
101F7DA9  mov     ecx, ppv
101F7DAF  push    ecx
101F7DB0  mov     edx, [eax]
101F7DB2  call    edx
101F7DB4  mov     [ebp+var_10], eax
101F7DB7  cmp     [ebp+var_10], 0
101F7DBB  jl      loc_101F7E45
101F7DC1  cmp     [ebp+var_8], 0
101F7DC5  jz      short loc_101F7E45
101F7DC7  mov     [ebp+bstrString], 0
101F7DCE  mov     eax, [ebp+arg_0]
101F7DD1  push    eax
101F7DD2  lea     ecx, [ebp+var_2C]
101F7DD5  call    sub_1017F3C0
101F7DDA  lea     ecx, [ebp+var_2C]
101F7DDD  push    ecx
101F7DDE  call    sub_102064F0
101F7DE3  add     esp, 4
101F7DE6  mov     [ebp+var_14], eax
101F7DE9  lea     ecx, [ebp+var_2C]; this
101F7DEC  call    std::string::~string(void)
101F7DF1  lea     edx, [ebp+bstrString]
101F7DF4  push    edx
101F7DF5  mov     eax, [ebp+var_14]
101F7DF8  push    eax
101F7DF9  mov     ecx, [ebp+var_8]
101F7DFC  mov     edx, [ecx]
101F7DFE  mov     eax, [ebp+var_8]
101F7E01  push    eax
101F7E02  mov     ecx, [edx+30h]
101F7E05  call    ecx
101F7E07  mov     [ebp+var_10], eax
101F7E0A  cmp     [ebp+var_10], 0
101F7E0E  jl      short loc_101F7E37
101F7E10  cmp     [ebp+bstrString], 0
101F7E14  jz      short loc_101F7E37
101F7E16  mov     edx, [ebp+arg_8]
101F7E19  push    edx; int
101F7E1A  mov     eax, [ebp+Destination]
101F7E1D  push    eax; Destination
101F7E1E  lea     ecx, [ebp+bstrString]
101F7E21  push    ecx; int
101F7E22  call    sub_101F7E50
101F7E27  add     esp, 0Ch
101F7E2A  mov     [ebp+var_1], al
101F7E2D  mov     edx, [ebp+bstrString]
101F7E30  push    edx; bstrString
101F7E31  call    ds:__imp_SysFreeString
101F7E37  mov     eax, [ebp+var_8]
101F7E3A  mov     ecx, [eax]
101F7E3C  mov     edx, [ebp+var_8]
101F7E3F  push    edx
101F7E40  mov     eax, [ecx+8]
101F7E43  call    eax
101F7E45  mov     al, [ebp+var_1]
101F7E48  mov     esp, ebp
101F7E4A  pop     ebp
101F7E4B  retn
; ===== END ea=0x101F7D50 name=paqkcuAasduqwkdAAsdauid instructions=79 =====

; ===== FUNCTION ea=0x101F7C20 rva=0x1F7C20 name=pwbJp3UqeobofrXr size=121 export_ordinal=25 label=pwbJp3UqeobofrXr =====
101F7C20  push    ebp
101F7C21  mov     ebp, esp
101F7C23  sub     esp, 0Ch
101F7C26  mov     [ebp+var_1], 0
101F7C2A  cmp     ppv, 0
101F7C31  jz      short loc_101F7C92
101F7C33  mov     [ebp+var_8], 0
101F7C3A  lea     eax, [ebp+var_8]
101F7C3D  push    eax
101F7C3E  push    offset unk_102CFC48
101F7C43  mov     ecx, ppv
101F7C49  mov     edx, [ecx]
101F7C4B  mov     eax, ppv
101F7C50  push    eax
101F7C51  mov     ecx, [edx]
101F7C53  call    ecx
101F7C55  mov     [ebp+var_C], eax
101F7C58  cmp     [ebp+var_C], 0
101F7C5C  jl      short loc_101F7C92
101F7C5E  cmp     [ebp+var_8], 0
101F7C62  jz      short loc_101F7C92
101F7C64  movzx   edx, [ebp+arg_0]
101F7C68  push    edx
101F7C69  mov     eax, [ebp+var_8]
101F7C6C  mov     ecx, [eax]
101F7C6E  mov     edx, [ebp+var_8]
101F7C71  push    edx
101F7C72  mov     eax, [ecx+1Ch]
101F7C75  call    eax
101F7C77  mov     [ebp+var_C], eax
101F7C7A  cmp     [ebp+var_C], 0
101F7C7E  jl      short loc_101F7C84
101F7C80  mov     [ebp+var_1], 1
101F7C84  mov     ecx, [ebp+var_8]
101F7C87  mov     edx, [ecx]
101F7C89  mov     eax, [ebp+var_8]
101F7C8C  push    eax
101F7C8D  mov     ecx, [edx+8]
101F7C90  call    ecx
101F7C92  mov     al, [ebp+var_1]
101F7C95  mov     esp, ebp
101F7C97  pop     ebp
101F7C98  retn
; ===== END ea=0x101F7C20 name=pwbJp3UqeobofrXr instructions=43 =====

; ===== FUNCTION ea=0x101F7BA0 rva=0x1F7BA0 name=qSOU1NUpY5xUCn25pxYls0ANA size=120 export_ordinal=26 label=qSOU1NUpY5xUCn25pxYls0ANA =====
101F7BA0  push    ebp
101F7BA1  mov     ebp, esp
101F7BA3  sub     esp, 0Ch
101F7BA6  mov     [ebp+var_1], 0
101F7BAA  cmp     ppv, 0
101F7BB1  jz      short loc_101F7C11
101F7BB3  mov     [ebp+var_8], 0
101F7BBA  lea     eax, [ebp+var_8]
101F7BBD  push    eax
101F7BBE  push    offset unk_102CFC48
101F7BC3  mov     ecx, ppv
101F7BC9  mov     edx, [ecx]
101F7BCB  mov     eax, ppv
101F7BD0  push    eax
101F7BD1  mov     ecx, [edx]
101F7BD3  call    ecx
101F7BD5  mov     [ebp+var_C], eax
101F7BD8  cmp     [ebp+var_C], 0
101F7BDC  jl      short loc_101F7C11
101F7BDE  cmp     [ebp+var_8], 0
101F7BE2  jz      short loc_101F7C11
101F7BE4  mov     edx, [ebp+arg_0]
101F7BE7  push    edx
101F7BE8  mov     eax, [ebp+var_8]
101F7BEB  mov     ecx, [eax]
101F7BED  mov     edx, [ebp+var_8]
101F7BF0  push    edx
101F7BF1  mov     eax, [ecx+18h]
101F7BF4  call    eax
101F7BF6  mov     [ebp+var_C], eax
101F7BF9  cmp     [ebp+var_C], 0
101F7BFD  jl      short loc_101F7C03
101F7BFF  mov     [ebp+var_1], 1
101F7C03  mov     ecx, [ebp+var_8]
101F7C06  mov     edx, [ecx]
101F7C08  mov     eax, [ebp+var_8]
101F7C0B  push    eax
101F7C0C  mov     ecx, [edx+8]
101F7C0F  call    ecx
101F7C11  mov     al, [ebp+var_1]
101F7C14  mov     esp, ebp
101F7C16  pop     ebp
101F7C17  retn
; ===== END ea=0x101F7BA0 name=qSOU1NUpY5xUCn25pxYls0ANA instructions=43 =====

; ===== FUNCTION ea=0x101F7CA0 rva=0x1F7CA0 name=rpwqbXrXobeqU3pjB size=167 export_ordinal=27 label=rpwqbXrXobeqU3pjB =====
101F7CA0  push    ebp
101F7CA1  mov     ebp, esp
101F7CA3  sub     esp, 14h
101F7CA6  mov     [ebp+var_1], 0
101F7CAA  cmp     ppv, 0
101F7CB1  jz      loc_101F7D40
101F7CB7  mov     [ebp+var_8], 0
101F7CBE  lea     eax, [ebp+var_8]
101F7CC1  push    eax
101F7CC2  push    offset unk_102CFD6C
101F7CC7  mov     ecx, ppv
101F7CCD  mov     edx, [ecx]
101F7CCF  mov     eax, ppv
101F7CD4  push    eax
101F7CD5  mov     ecx, [edx]
101F7CD7  call    ecx
101F7CD9  mov     [ebp+var_10], eax
101F7CDC  cmp     [ebp+var_10], 0
101F7CE0  jl      short loc_101F7D40
101F7CE2  cmp     [ebp+var_8], 0
101F7CE6  jz      short loc_101F7D40
101F7CE8  mov     [ebp+var_C], 7
101F7CEF  movsx   edx, [ebp+arg_0]
101F7CF3  test    edx, edx
101F7CF5  jz      short loc_101F7D00
101F7CF7  mov     eax, [ebp+var_C]
101F7CFA  or      eax, 8
101F7CFD  mov     [ebp+var_C], eax
101F7D00  mov     [ebp+var_14], 0
101F7D07  lea     ecx, [ebp+var_14]
101F7D0A  push    ecx
101F7D0B  mov     edx, [ebp+var_C]
101F7D0E  push    edx
101F7D0F  mov     eax, [ebp+var_8]
101F7D12  mov     ecx, [eax]
101F7D14  mov     edx, [ebp+var_8]
101F7D17  push    edx
101F7D18  mov     eax, [ecx+34h]
101F7D1B  call    eax
101F7D1D  mov     [ebp+var_10], eax
101F7D20  cmp     [ebp+var_10], 0
101F7D24  jl      short loc_101F7D32
101F7D26  mov     ecx, [ebp+var_14]
101F7D29  cmp     ecx, [ebp+var_C]
101F7D2C  jnz     short loc_101F7D32
101F7D2E  mov     [ebp+var_1], 1
101F7D32  mov     edx, [ebp+var_8]
101F7D35  mov     eax, [edx]
101F7D37  mov     ecx, [ebp+var_8]
101F7D3A  push    ecx
101F7D3B  mov     edx, [eax+8]
101F7D3E  call    edx
101F7D40  mov     al, [ebp+var_1]
101F7D43  mov     esp, ebp
101F7D45  pop     ebp
101F7D46  retn
; ===== END ea=0x101F7CA0 name=rpwqbXrXobeqU3pjB instructions=56 =====

; ===== FUNCTION ea=0x101F70D0 rva=0x1F70D0 name=u4Pk5ebn6Onq8fLz9PX2 size=174 export_ordinal=28 label=u4Pk5ebn6Onq8fLz9PX2 =====
101F70D0  push    ebp
101F70D1  mov     ebp, esp
101F70D3  sub     esp, 10h
101F70D6  mov     [ebp+var_1], 0
101F70DA  cmp     ppv, 0
101F70E1  jz      loc_101F7177
101F70E7  cmp     [ebp+arg_0], 0
101F70EB  jz      loc_101F7177
101F70F1  mov     [ebp+var_8], 0
101F70F8  lea     eax, [ebp+var_8]
101F70FB  push    eax
101F70FC  push    offset unk_102CFB78
101F7101  mov     ecx, ppv
101F7107  mov     edx, [ecx]
101F7109  mov     eax, ppv
101F710E  push    eax
101F710F  mov     ecx, [edx]
101F7111  call    ecx
101F7113  mov     [ebp+var_C], eax
101F7116  cmp     [ebp+var_C], 0
101F711A  jl      short loc_101F7153
101F711C  cmp     [ebp+var_8], 0
101F7120  jz      short loc_101F7153
101F7122  push    0
101F7124  mov     edx, [ebp+arg_0]
101F7127  push    edx
101F7128  mov     eax, [ebp+var_8]
101F712B  mov     ecx, [eax]
101F712D  mov     edx, [ebp+var_8]
101F7130  push    edx
101F7131  mov     eax, [ecx+34h]
101F7134  call    eax
101F7136  mov     [ebp+var_C], eax
101F7139  cmp     [ebp+var_C], 0
101F713D  jl      short loc_101F7143
101F713F  mov     [ebp+var_1], 1
101F7143  mov     ecx, [ebp+var_8]
101F7146  mov     edx, [ecx]
101F7148  mov     eax, [ebp+var_8]
101F714B  push    eax
101F714C  mov     ecx, [edx+8]
101F714F  call    ecx
101F7151  jmp     short loc_101F7177
101F7153  mov     edx, [ebp+arg_0]
101F7156  push    edx
101F7157  mov     eax, ppv
101F715C  mov     ecx, [eax]
101F715E  mov     edx, ppv
101F7164  push    edx
101F7165  mov     eax, [ecx+18h]
101F7168  call    eax
101F716A  mov     [ebp+var_10], eax
101F716D  cmp     [ebp+var_10], 0
101F7171  jl      short loc_101F7177
101F7173  mov     [ebp+var_1], 1
101F7177  mov     al, [ebp+var_1]
101F717A  mov     esp, ebp
101F717C  pop     ebp
101F717D  retn
; ===== END ea=0x101F70D0 name=u4Pk5ebn6Onq8fLz9PX2 instructions=59 =====

; ===== FUNCTION ea=0x101F7290 rva=0x1F7290 name=wAARCAJYAcIDASIAAhEB size=213 export_ordinal=29 label=wAARCAJYAcIDASIAAhEB =====
101F7290  push    ebp
101F7291  mov     ebp, esp
101F7293  sub     esp, 10h
101F7296  mov     [ebp+var_1], 0
101F729A  cmp     ppv, 0
101F72A1  jz      loc_101F735E
101F72A7  cmp     [ebp+arg_0], 0
101F72AB  jz      loc_101F735E
101F72B1  cmp     [ebp+Destination], 0
101F72B5  jz      loc_101F735E
101F72BB  cmp     [ebp+arg_8], 0
101F72BF  jz      loc_101F735E
101F72C5  mov     eax, [ebp+arg_8]
101F72C8  cmp     dword ptr [eax], 0
101F72CB  jz      loc_101F735E
101F72D1  mov     [ebp+var_8], 0
101F72D8  lea     ecx, [ebp+var_8]
101F72DB  push    ecx
101F72DC  push    offset unk_102CFBB8
101F72E1  mov     edx, ppv
101F72E7  mov     eax, [edx]
101F72E9  mov     ecx, ppv
101F72EF  push    ecx
101F72F0  mov     edx, [eax]
101F72F2  call    edx
101F72F4  mov     [ebp+var_10], eax
101F72F7  cmp     [ebp+var_10], 0
101F72FB  jl      short loc_101F735E
101F72FD  cmp     [ebp+var_8], 0
101F7301  jz      short loc_101F735E
101F7303  mov     [ebp+bstrString], 0
101F730A  lea     eax, [ebp+bstrString]
101F730D  push    eax
101F730E  mov     ecx, [ebp+arg_0]
101F7311  push    ecx
101F7312  mov     edx, [ebp+var_8]
101F7315  mov     eax, [edx]
101F7317  mov     ecx, [ebp+var_8]
101F731A  push    ecx
101F731B  mov     edx, [eax+10h]
101F731E  call    edx
101F7320  mov     [ebp+var_10], eax
101F7323  cmp     [ebp+var_10], 0
101F7327  jl      short loc_101F7350
101F7329  cmp     [ebp+bstrString], 0
101F732D  jz      short loc_101F7350
101F732F  mov     eax, [ebp+arg_8]
101F7332  push    eax; int
101F7333  mov     ecx, [ebp+Destination]
101F7336  push    ecx; Destination
101F7337  lea     edx, [ebp+bstrString]
101F733A  push    edx; int
101F733B  call    sub_101F7E50
101F7340  add     esp, 0Ch
101F7343  mov     [ebp+var_1], al
101F7346  mov     eax, [ebp+bstrString]
101F7349  push    eax; bstrString
101F734A  call    ds:__imp_SysFreeString
101F7350  mov     ecx, [ebp+var_8]
101F7353  mov     edx, [ecx]
101F7355  mov     eax, [ebp+var_8]
101F7358  push    eax
101F7359  mov     ecx, [edx+8]
101F735C  call    ecx
101F735E  mov     al, [ebp+var_1]
101F7361  mov     esp, ebp
101F7363  pop     ebp
101F7364  retn
; ===== END ea=0x101F7290 name=wAARCAJYAcIDASIAAhEB instructions=68 =====

; ===== FUNCTION ea=0x1027FF73 rva=0x27FF73 name=DllEntryPoint size=35 export_ordinal=271056755 label=DllEntryPoint =====
1027FF73  push    ebp
1027FF74  mov     ebp, esp
1027FF76  cmp     [ebp+fdwReason], 1
1027FF7A  jnz     short loc_1027FF81
1027FF7C  call    ___security_init_cookie
1027FF81  push    [ebp+lpReserved]; lpvReserved
1027FF84  push    [ebp+fdwReason]; fdwReason
1027FF87  push    [ebp+hinstDLL]; hinstDLL
1027FF8A  call    ___DllMainCRTStartup
1027FF8F  add     esp, 0Ch
1027FF92  pop     ebp
1027FF93  retn    0Ch
; ===== END ea=0x1027FF73 name=DllEntryPoint instructions=12 =====

