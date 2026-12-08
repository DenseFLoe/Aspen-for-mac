; NASM Windows x64 unwind table.
; Define TARGET_RVA symbol and supply L_<original RVA> at each corresponding code label.
%macro emit_runtime_functions 0
    TARGET_RVA L_01010
    TARGET_RVA L_011bf
    TARGET_RVA Unwind_1a718
    TARGET_RVA L_011c0
    TARGET_RVA L_0134c
    TARGET_RVA Unwind_1a730
    TARGET_RVA L_01350
    TARGET_RVA L_0158a
    TARGET_RVA Unwind_1a744
    TARGET_RVA L_01590
    TARGET_RVA L_0174d
    TARGET_RVA Unwind_1a754
    TARGET_RVA L_01870
    TARGET_RVA L_0199f
    TARGET_RVA Unwind_1a768
    TARGET_RVA L_019a0
    TARGET_RVA L_01d06
    TARGET_RVA Unwind_1a77c
    TARGET_RVA USRUTL_GETVAR
    TARGET_RVA USRUTL_GETVAR_end
    TARGET_RVA Unwind_1a794
    TARGET_RVA L_01d70
    TARGET_RVA L_01df4
    TARGET_RVA Unwind_1a79c
    TARGET_RVA L_01e00
    TARGET_RVA L_01e82
    TARGET_RVA Unwind_1a7a8
    TARGET_RVA L_01e90
    TARGET_RVA L_01f33
    TARGET_RVA Unwind_1a7b4
    TARGET_RVA L_01f40
    TARGET_RVA L_01fd3
    TARGET_RVA Unwind_1a7c4
    TARGET_RVA L_01fe0
    TARGET_RVA L_0201e
    TARGET_RVA Unwind_1a7d4
    TARGET_RVA L_02020
    TARGET_RVA L_02101
    TARGET_RVA Unwind_1a7dc
    TARGET_RVA L_02110
    TARGET_RVA L_02156
    TARGET_RVA Unwind_1a7f0
    TARGET_RVA L_02160
    TARGET_RVA L_021a6
    TARGET_RVA Unwind_1a7f8
    TARGET_RVA L_021b0
    TARGET_RVA L_02200
    TARGET_RVA Unwind_1a800
    TARGET_RVA L_02200
    TARGET_RVA L_022b8
    TARGET_RVA Unwind_1a808
    TARGET_RVA L_022c0
    TARGET_RVA L_02392
    TARGET_RVA Unwind_1a814
    TARGET_RVA L_023e0
    TARGET_RVA L_0246e
    TARGET_RVA Unwind_1bd3c
    TARGET_RVA L_024b0
    TARGET_RVA L_0253b
    TARGET_RVA Unwind_1bd48
    TARGET_RVA L_02540
    TARGET_RVA L_03d49
    TARGET_RVA Unwind_1bd54
    TARGET_RVA L_03d80
    TARGET_RVA L_05882
    TARGET_RVA Unwind_1bd60
    TARGET_RVA L_05890
    TARGET_RVA L_058a1
    TARGET_RVA Unwind_1bd68
    TARGET_RVA L_058b0
    TARGET_RVA L_06840
    TARGET_RVA Unwind_1bd70
    TARGET_RVA L_06840
    TARGET_RVA L_0684e
    TARGET_RVA Unwind_1bdac
    TARGET_RVA L_06850
    TARGET_RVA L_06873
    TARGET_RVA Unwind_1bdb4
    TARGET_RVA L_06880
    TARGET_RVA L_07610
    TARGET_RVA Unwind_1bdbc
    TARGET_RVA L_07610
    TARGET_RVA L_07645
    TARGET_RVA Unwind_1bdc4
    TARGET_RVA L_07650
    TARGET_RVA L_0769b
    TARGET_RVA Unwind_1bdcc
    TARGET_RVA L_076a0
    TARGET_RVA L_076f4
    TARGET_RVA Unwind_1bdd4
    TARGET_RVA L_07700
    TARGET_RVA L_087b8
    TARGET_RVA Unwind_1bde0
    TARGET_RVA L_0a090
    TARGET_RVA L_0a0c2
    TARGET_RVA Unwind_1bde8
    TARGET_RVA L_0a0d0
    TARGET_RVA L_0a46b
    TARGET_RVA Unwind_1bdf0
    TARGET_RVA L_0a470
    TARGET_RVA L_0a72d
    TARGET_RVA Unwind_1be0c
    TARGET_RVA L_0a730
    TARGET_RVA L_0a7b3
    TARGET_RVA Unwind_1be24
    TARGET_RVA L_0a7c0
    TARGET_RVA L_0a936
    TARGET_RVA Unwind_1be30
    TARGET_RVA L_0a940
    TARGET_RVA L_0a9e0
    TARGET_RVA Unwind_1be3c
    TARGET_RVA L_0a9e0
    TARGET_RVA L_0ab1a
    TARGET_RVA Unwind_1a820
    TARGET_RVA L_0ab20
    TARGET_RVA L_0ab33
    TARGET_RVA Unwind_1a830
    TARGET_RVA L_0ab40
    TARGET_RVA L_0abd8
    TARGET_RVA Unwind_1a838
    TARGET_RVA L_0abe0
    TARGET_RVA L_0ac7a
    TARGET_RVA Unwind_1a850
    TARGET_RVA L_0ac80
    TARGET_RVA L_0ad04
    TARGET_RVA Unwind_1a868
    TARGET_RVA L_0ad10
    TARGET_RVA L_0add0
    TARGET_RVA Unwind_1a880
    TARGET_RVA L_0ade0
    TARGET_RVA L_0ae08
    TARGET_RVA Unwind_1a898
    TARGET_RVA L_0ae10
    TARGET_RVA L_0ae85
    TARGET_RVA Unwind_1a8a0
    TARGET_RVA L_0ae85
    TARGET_RVA L_0af34
    TARGET_RVA Unwind_1a8a8
    TARGET_RVA L_0af34
    TARGET_RVA L_0af5a
    TARGET_RVA Unwind_1a8d0
    TARGET_RVA L_0af5a
    TARGET_RVA L_0b1d8
    TARGET_RVA Unwind_1a8e4
    TARGET_RVA L_0b1d8
    TARGET_RVA L_0b1dd
    TARGET_RVA Unwind_1a8f8
    TARGET_RVA L_0b1dd
    TARGET_RVA L_0b228
    TARGET_RVA Unwind_1a908
    TARGET_RVA L_0b228
    TARGET_RVA L_0b269
    TARGET_RVA Unwind_1a918
    TARGET_RVA L_0b310
    TARGET_RVA L_0b39a
    TARGET_RVA Unwind_1a980
    TARGET_RVA L_0b3a0
    TARGET_RVA L_0b3b1
    TARGET_RVA Unwind_1a990
    TARGET_RVA L_0b3b1
    TARGET_RVA L_0b3ce
    TARGET_RVA Unwind_1a998
    TARGET_RVA L_0b3ce
    TARGET_RVA L_0b3ea
    TARGET_RVA Unwind_1a9ac
    TARGET_RVA L_0b3ea
    TARGET_RVA L_0b486
    TARGET_RVA Unwind_1a9c0
    TARGET_RVA L_0b486
    TARGET_RVA L_0b487
    TARGET_RVA Unwind_1a9d0
    TARGET_RVA L_0b490
    TARGET_RVA L_0b49e
    TARGET_RVA Unwind_1a9e0
    TARGET_RVA L_0b49e
    TARGET_RVA L_0b62d
    TARGET_RVA Unwind_1a9e8
    TARGET_RVA L_0b62d
    TARGET_RVA L_0b62e
    TARGET_RVA Unwind_1aa0c
    TARGET_RVA L_0b640
    TARGET_RVA L_0b656
    TARGET_RVA Unwind_1aa1c
    TARGET_RVA L_0b656
    TARGET_RVA L_0b67a
    TARGET_RVA Unwind_1aa28
    TARGET_RVA L_0b67a
    TARGET_RVA L_0b6bb
    TARGET_RVA Unwind_1aa3c
    TARGET_RVA L_0b6bb
    TARGET_RVA L_0b73e
    TARGET_RVA Unwind_1aa58
    TARGET_RVA L_0b73e
    TARGET_RVA L_0b767
    TARGET_RVA Unwind_1aa70
    TARGET_RVA L_0b767
    TARGET_RVA L_0b794
    TARGET_RVA Unwind_1aa80
    TARGET_RVA L_0b794
    TARGET_RVA L_0b7d4
    TARGET_RVA Unwind_1aa94
    TARGET_RVA L_0b7d4
    TARGET_RVA L_0b7d5
    TARGET_RVA Unwind_1aaa4
    TARGET_RVA L_0b7e0
    TARGET_RVA L_0b81a
    TARGET_RVA Unwind_1aab4
    TARGET_RVA L_0b81a
    TARGET_RVA L_0b835
    TARGET_RVA Unwind_1aac0
    TARGET_RVA L_0b835
    TARGET_RVA L_0b898
    TARGET_RVA Unwind_1aad4
    TARGET_RVA L_0b898
    TARGET_RVA L_0ba13
    TARGET_RVA Unwind_1aaf0
    TARGET_RVA L_0ba13
    TARGET_RVA L_0ba22
    TARGET_RVA Unwind_1ab04
    TARGET_RVA L_0ba22
    TARGET_RVA L_0ba2b
    TARGET_RVA Unwind_1ab14
    TARGET_RVA L_0ba2b
    TARGET_RVA L_0ba37
    TARGET_RVA Unwind_1ab24
    TARGET_RVA L_0ba37
    TARGET_RVA L_0bb53
    TARGET_RVA Unwind_1ab34
    TARGET_RVA L_0bb53
    TARGET_RVA L_0bbf3
    TARGET_RVA Unwind_1ab58
    TARGET_RVA L_0bbf3
    TARGET_RVA L_0bc43
    TARGET_RVA Unwind_1ab78
    TARGET_RVA L_0bc43
    TARGET_RVA L_0bc57
    TARGET_RVA Unwind_1ab8c
    TARGET_RVA L_0bc60
    TARGET_RVA L_0be30
    TARGET_RVA Unwind_1ab9c
    TARGET_RVA L_0be40
    TARGET_RVA L_0be7c
    TARGET_RVA Unwind_1abb4
    TARGET_RVA L_0be90
    TARGET_RVA L_0bee7
    TARGET_RVA Unwind_1abbc
    TARGET_RVA L_0bef0
    TARGET_RVA L_0bfdc
    TARGET_RVA Unwind_1abc4
    TARGET_RVA L_0bfdc
    TARGET_RVA L_0c01e
    TARGET_RVA Unwind_1abd8
    TARGET_RVA L_0c01e
    TARGET_RVA L_0c0bc
    TARGET_RVA Unwind_1abec
    TARGET_RVA L_0c0d0
    TARGET_RVA L_0c1b2
    TARGET_RVA Unwind_1abfc
    TARGET_RVA L_0c1b2
    TARGET_RVA L_0c1fc
    TARGET_RVA Unwind_1ac10
    TARGET_RVA L_0c1fc
    TARGET_RVA L_0c287
    TARGET_RVA Unwind_1ac24
    TARGET_RVA L_0c290
    TARGET_RVA L_0c2e0
    TARGET_RVA Unwind_1ac34
    TARGET_RVA L_0c2e0
    TARGET_RVA L_0c314
    TARGET_RVA Unwind_1ac44
    TARGET_RVA L_0c314
    TARGET_RVA L_0c329
    TARGET_RVA Unwind_1ac58
    TARGET_RVA L_0c329
    TARGET_RVA L_0c349
    TARGET_RVA Unwind_1ac6c
    TARGET_RVA L_0c349
    TARGET_RVA L_0c36d
    TARGET_RVA Unwind_1ac80
    TARGET_RVA L_0c36d
    TARGET_RVA L_0c37a
    TARGET_RVA Unwind_1ac94
    TARGET_RVA L_0c37a
    TARGET_RVA L_0c39c
    TARGET_RVA Unwind_1aca8
    TARGET_RVA L_0c3b0
    TARGET_RVA L_0c400
    TARGET_RVA Unwind_1acb8
    TARGET_RVA L_0c400
    TARGET_RVA L_0c442
    TARGET_RVA Unwind_1acc8
    TARGET_RVA L_0c442
    TARGET_RVA L_0c465
    TARGET_RVA Unwind_1acdc
    TARGET_RVA L_0c465
    TARGET_RVA L_0c493
    TARGET_RVA Unwind_1acf0
    TARGET_RVA L_0c493
    TARGET_RVA L_0c4c5
    TARGET_RVA Unwind_1ad04
    TARGET_RVA L_0c4c5
    TARGET_RVA L_0c4e0
    TARGET_RVA Unwind_1ad18
    TARGET_RVA L_0c4e0
    TARGET_RVA L_0c4f7
    TARGET_RVA Unwind_1ad2c
    TARGET_RVA L_0c500
    TARGET_RVA L_0c5af
    TARGET_RVA Unwind_1ad3c
    TARGET_RVA L_0c5af
    TARGET_RVA L_0c5c7
    TARGET_RVA Unwind_1ad50
    TARGET_RVA L_0c5c7
    TARGET_RVA L_0c66e
    TARGET_RVA Unwind_1ad64
    TARGET_RVA L_0c66e
    TARGET_RVA L_0c67b
    TARGET_RVA Unwind_1ad78
    TARGET_RVA L_0c67b
    TARGET_RVA L_0c69e
    TARGET_RVA Unwind_1ad88
    TARGET_RVA L_0c6b0
    TARGET_RVA L_0c716
    TARGET_RVA Unwind_1ad98
    TARGET_RVA L_0c716
    TARGET_RVA L_0c746
    TARGET_RVA Unwind_1ada8
    TARGET_RVA L_0c746
    TARGET_RVA L_0c76c
    TARGET_RVA Unwind_1adbc
    TARGET_RVA L_0c76c
    TARGET_RVA L_0c78c
    TARGET_RVA Unwind_1add0
    TARGET_RVA L_0c78c
    TARGET_RVA L_0c82e
    TARGET_RVA Unwind_1ade8
    TARGET_RVA L_0c82e
    TARGET_RVA L_0c84a
    TARGET_RVA Unwind_1adfc
    TARGET_RVA L_0c84a
    TARGET_RVA L_0c85d
    TARGET_RVA Unwind_1ae0c
    TARGET_RVA L_0c870
    TARGET_RVA L_0c88d
    TARGET_RVA Unwind_1ae1c
    TARGET_RVA L_0c8a0
    TARGET_RVA L_0c8cc
    TARGET_RVA Unwind_1ae24
    TARGET_RVA L_0c8cc
    TARGET_RVA L_0c8f6
    TARGET_RVA Unwind_1ae30
    TARGET_RVA L_0c8f6
    TARGET_RVA L_0c961
    TARGET_RVA Unwind_1ae44
    TARGET_RVA L_0c961
    TARGET_RVA L_0c9d6
    TARGET_RVA Unwind_1ae58
    TARGET_RVA L_0c9d6
    TARGET_RVA L_0c9dd
    TARGET_RVA Unwind_1ae70
    TARGET_RVA L_0c9dd
    TARGET_RVA L_0c9f2
    TARGET_RVA Unwind_1ae88
    TARGET_RVA L_0c9f2
    TARGET_RVA L_0ca04
    TARGET_RVA Unwind_1ae9c
    TARGET_RVA L_0cb60
    TARGET_RVA L_0ce50
    TARGET_RVA Unwind_1aeac
    TARGET_RVA L_0cf10
    TARGET_RVA L_0cf23
    TARGET_RVA Unwind_1aec4
    TARGET_RVA L_0cf23
    TARGET_RVA L_0cf34
    TARGET_RVA Unwind_1aecc
    TARGET_RVA L_0cf34
    TARGET_RVA L_0cf80
    TARGET_RVA Unwind_1aee4
    TARGET_RVA L_0cf80
    TARGET_RVA L_0cfca
    TARGET_RVA Unwind_1aef8
    TARGET_RVA L_0cfca
    TARGET_RVA L_0cfe8
    TARGET_RVA Unwind_1af08
    TARGET_RVA L_0cfe8
    TARGET_RVA L_0cff0
    TARGET_RVA Unwind_1af20
    TARGET_RVA L_0d000
    TARGET_RVA L_0d180
    TARGET_RVA Unwind_1af30
    TARGET_RVA L_0d190
    TARGET_RVA L_0d1bc
    TARGET_RVA Unwind_1af3c
    TARGET_RVA L_0d1bc
    TARGET_RVA L_0d504
    TARGET_RVA Unwind_1af50
    TARGET_RVA L_0d504
    TARGET_RVA L_0d51c
    TARGET_RVA Unwind_1af6c
    TARGET_RVA L_0d51c
    TARGET_RVA L_0d5dc
    TARGET_RVA Unwind_1af7c
    TARGET_RVA L_0d5f0
    TARGET_RVA L_0d730
    TARGET_RVA Unwind_1af98
    TARGET_RVA L_0d740
    TARGET_RVA L_0d822
    TARGET_RVA Unwind_1afa4
    TARGET_RVA L_0d830
    TARGET_RVA L_0d8ac
    TARGET_RVA Unwind_1afbc
    TARGET_RVA L_0d8ac
    TARGET_RVA L_0d923
    TARGET_RVA Unwind_1afd4
    TARGET_RVA L_0d923
    TARGET_RVA L_0d948
    TARGET_RVA Unwind_1afe8
    TARGET_RVA L_0d948
    TARGET_RVA L_0d9a4
    TARGET_RVA Unwind_1aff8
    TARGET_RVA L_0d9b0
    TARGET_RVA L_0d9c3
    TARGET_RVA Unwind_1b00c
    TARGET_RVA L_0d9c3
    TARGET_RVA L_0d9dd
    TARGET_RVA Unwind_1b018
    TARGET_RVA L_0d9dd
    TARGET_RVA L_0da07
    TARGET_RVA Unwind_1b02c
    TARGET_RVA L_0da07
    TARGET_RVA L_0db97
    TARGET_RVA Unwind_1b044
    TARGET_RVA L_0db97
    TARGET_RVA L_0dba1
    TARGET_RVA Unwind_1b058
    TARGET_RVA L_0dba1
    TARGET_RVA L_0dbad
    TARGET_RVA Unwind_1b068
    TARGET_RVA L_0dbad
    TARGET_RVA L_0dbae
    TARGET_RVA Unwind_1b078
    TARGET_RVA L_0dbc0
    TARGET_RVA L_0de94
    TARGET_RVA Unwind_1b088
    TARGET_RVA L_0dea0
    TARGET_RVA L_0e05a
    TARGET_RVA Unwind_1b0b0
    TARGET_RVA L_0e060
    TARGET_RVA L_0e0c6
    TARGET_RVA Unwind_1b0d0
    TARGET_RVA L_0e0d0
    TARGET_RVA L_0e18c
    TARGET_RVA Unwind_1b0e4
    TARGET_RVA L_0e18c
    TARGET_RVA L_0e2d0
    TARGET_RVA Unwind_1b0fc
    TARGET_RVA L_0e2d0
    TARGET_RVA L_0e2e5
    TARGET_RVA Unwind_1b110
    TARGET_RVA L_0e2e5
    TARGET_RVA L_0e33d
    TARGET_RVA Unwind_1b120
    TARGET_RVA L_0e350
    TARGET_RVA L_0e3ed
    TARGET_RVA Unwind_1b134
    TARGET_RVA L_0e400
    TARGET_RVA L_0e4f2
    TARGET_RVA Unwind_1b14c
    TARGET_RVA L_0e500
    TARGET_RVA L_0e547
    TARGET_RVA Unwind_1b15c
    TARGET_RVA L_0e547
    TARGET_RVA L_0e5d4
    TARGET_RVA Unwind_1b168
    TARGET_RVA L_0e5d4
    TARGET_RVA L_0e5f1
    TARGET_RVA Unwind_1b184
    TARGET_RVA L_0e600
    TARGET_RVA L_0e66d
    TARGET_RVA Unwind_1b194
    TARGET_RVA L_0e680
    TARGET_RVA L_0e6a7
    TARGET_RVA Unwind_1b1a4
    TARGET_RVA L_0e6a7
    TARGET_RVA L_0e71d
    TARGET_RVA Unwind_1b1b4
    TARGET_RVA L_0e71d
    TARGET_RVA L_0e72e
    TARGET_RVA Unwind_1b1cc
    TARGET_RVA L_0e740
    TARGET_RVA L_0e76b
    TARGET_RVA Unwind_1b1dc
    TARGET_RVA L_0e76b
    TARGET_RVA L_0e7f5
    TARGET_RVA Unwind_1b1ec
    TARGET_RVA L_0e7f5
    TARGET_RVA L_0e80d
    TARGET_RVA Unwind_1b204
    TARGET_RVA L_0e80d
    TARGET_RVA L_0e81e
    TARGET_RVA Unwind_1b218
    TARGET_RVA L_0e830
    TARGET_RVA L_0e900
    TARGET_RVA Unwind_1b228
    TARGET_RVA L_0e910
    TARGET_RVA L_0e9ce
    TARGET_RVA Unwind_1b240
    TARGET_RVA L_0e9e0
    TARGET_RVA L_0ea3d
    TARGET_RVA Unwind_1b250
    TARGET_RVA L_0ea3d
    TARGET_RVA L_0ec8d
    TARGET_RVA Unwind_1b270
    TARGET_RVA L_0ec8d
    TARGET_RVA L_0ecb5
    TARGET_RVA Unwind_1b288
    TARGET_RVA L_0ecb5
    TARGET_RVA L_0ecb9
    TARGET_RVA Unwind_1b298
    TARGET_RVA L_0ed10
    TARGET_RVA L_0eda2
    TARGET_RVA Unwind_1b2b0
    TARGET_RVA L_0edb0
    TARGET_RVA L_0edce
    TARGET_RVA Unwind_1b2c4
    TARGET_RVA L_0ede0
    TARGET_RVA L_0ee34
    TARGET_RVA Unwind_1b2cc
    TARGET_RVA L_0ee34
    TARGET_RVA L_0ee52
    TARGET_RVA Unwind_1b2e4
    TARGET_RVA L_0ee52
    TARGET_RVA L_0ee9c
    TARGET_RVA Unwind_1b2f8
    TARGET_RVA L_0ee9c
    TARGET_RVA L_0ef6c
    TARGET_RVA Unwind_1b30c
    TARGET_RVA L_0ef6c
    TARGET_RVA L_0ef93
    TARGET_RVA Unwind_1b324
    TARGET_RVA L_0ef93
    TARGET_RVA L_0ef9b
    TARGET_RVA Unwind_1b334
    TARGET_RVA L_0ef9b
    TARGET_RVA L_0efb8
    TARGET_RVA Unwind_1b344
    TARGET_RVA L_0efc0
    TARGET_RVA L_0f245
    TARGET_RVA Unwind_1b354
    TARGET_RVA L_0f250
    TARGET_RVA L_0f2bc
    TARGET_RVA Unwind_1b370
    TARGET_RVA L_0f300
    TARGET_RVA L_0f30e
    TARGET_RVA Unwind_1b37c
    TARGET_RVA L_0f30e
    TARGET_RVA L_0f3d5
    TARGET_RVA Unwind_1b384
    TARGET_RVA L_0f3d5
    TARGET_RVA L_0f3d6
    TARGET_RVA Unwind_1b39c
    TARGET_RVA L_0f430
    TARGET_RVA L_0f459
    TARGET_RVA Unwind_1b3ac
    TARGET_RVA L_0f459
    TARGET_RVA L_0f487
    TARGET_RVA Unwind_1b3bc
    TARGET_RVA L_0f487
    TARGET_RVA L_0f4ee
    TARGET_RVA Unwind_1b3d0
    TARGET_RVA L_0f500
    TARGET_RVA L_0f698
    TARGET_RVA Unwind_1b3e0
    TARGET_RVA L_0f6b0
    TARGET_RVA L_0f6db
    TARGET_RVA Unwind_1b3fc
    TARGET_RVA L_0f6f0
    TARGET_RVA L_0f734
    TARGET_RVA Unwind_1b404
    TARGET_RVA L_0f7e0
    TARGET_RVA L_0f862
    TARGET_RVA Unwind_1b40c
    TARGET_RVA L_0f870
    TARGET_RVA L_0f8b1
    TARGET_RVA Unwind_1b424
    TARGET_RVA L_0f8c0
    TARGET_RVA L_0f91d
    TARGET_RVA Unwind_1b430
    TARGET_RVA L_0f940
    TARGET_RVA L_0f9a3
    TARGET_RVA Unwind_1b43c
    TARGET_RVA L_0f9b0
    TARGET_RVA L_0fa19
    TARGET_RVA Unwind_1b444
    TARGET_RVA L_0fa19
    TARGET_RVA L_0fff4
    TARGET_RVA Unwind_1b460
    TARGET_RVA L_0fff4
    TARGET_RVA L_10011
    TARGET_RVA Unwind_1b478
    TARGET_RVA L_10011
    TARGET_RVA L_10143
    TARGET_RVA Unwind_1b488
    TARGET_RVA L_10143
    TARGET_RVA L_10197
    TARGET_RVA Unwind_1b4a0
    TARGET_RVA L_101a0
    TARGET_RVA L_10c64
    TARGET_RVA Unwind_1b4b0
    TARGET_RVA L_10c70
    TARGET_RVA L_10db3
    TARGET_RVA Unwind_1b4d0
    TARGET_RVA L_10dc0
    TARGET_RVA L_10df2
    TARGET_RVA Unwind_1b4e4
    TARGET_RVA L_10df2
    TARGET_RVA L_10e2d
    TARGET_RVA Unwind_1b4f0
    TARGET_RVA L_10e2d
    TARGET_RVA L_10e3f
    TARGET_RVA Unwind_1b504
    TARGET_RVA L_10e3f
    TARGET_RVA L_10e94
    TARGET_RVA Unwind_1b518
    TARGET_RVA L_10e94
    TARGET_RVA L_10ea6
    TARGET_RVA Unwind_1b534
    TARGET_RVA L_10ea6
    TARGET_RVA L_10eb0
    TARGET_RVA Unwind_1b548
    TARGET_RVA L_10ec0
    TARGET_RVA L_110a6
    TARGET_RVA Unwind_1b558
    TARGET_RVA L_110a6
    TARGET_RVA L_110c3
    TARGET_RVA Unwind_1b574
    TARGET_RVA L_110c3
    TARGET_RVA L_11129
    TARGET_RVA Unwind_1b588
    TARGET_RVA L_11129
    TARGET_RVA L_111b6
    TARGET_RVA Unwind_1b59c
    TARGET_RVA L_111b6
    TARGET_RVA L_111de
    TARGET_RVA Unwind_1b5ac
    TARGET_RVA L_111de
    TARGET_RVA L_11543
    TARGET_RVA Unwind_1b5bc
    TARGET_RVA L_11543
    TARGET_RVA L_11728
    TARGET_RVA Unwind_1b5d0
    TARGET_RVA L_11730
    TARGET_RVA L_11741
    TARGET_RVA Unwind_1b5e0
    TARGET_RVA L_11741
    TARGET_RVA L_11823
    TARGET_RVA Unwind_1b5e8
    TARGET_RVA L_11823
    TARGET_RVA L_11824
    TARGET_RVA Unwind_1b5fc
    TARGET_RVA L_11830
    TARGET_RVA L_1185c
    TARGET_RVA Unwind_1b60c
    TARGET_RVA L_11870
    TARGET_RVA L_118b9
    TARGET_RVA Unwind_1b614
    TARGET_RVA L_118c0
    TARGET_RVA L_12217
    TARGET_RVA Unwind_1b620
    TARGET_RVA L_12220
    TARGET_RVA L_12247
    TARGET_RVA Unwind_1b64c
    TARGET_RVA L_12247
    TARGET_RVA L_122ab
    TARGET_RVA Unwind_1b660
    TARGET_RVA L_122ab
    TARGET_RVA L_12305
    TARGET_RVA Unwind_1b678
    TARGET_RVA L_12305
    TARGET_RVA L_1239d
    TARGET_RVA Unwind_1b690
    TARGET_RVA L_1239d
    TARGET_RVA L_12a20
    TARGET_RVA Unwind_1b6a4
    TARGET_RVA L_12a20
    TARGET_RVA L_12a28
    TARGET_RVA Unwind_1b6bc
    TARGET_RVA L_12a28
    TARGET_RVA L_12a38
    TARGET_RVA Unwind_1b6cc
    TARGET_RVA L_12a38
    TARGET_RVA L_12a5d
    TARGET_RVA Unwind_1b6dc
    TARGET_RVA L_12a5d
    TARGET_RVA L_12a5e
    TARGET_RVA Unwind_1b6ec
    TARGET_RVA L_12a5e
    TARGET_RVA L_12a79
    TARGET_RVA Unwind_1b6fc
    TARGET_RVA L_12a80
    TARGET_RVA L_12b30
    TARGET_RVA Unwind_1b728
    TARGET_RVA L_12b30
    TARGET_RVA L_12d3e
    TARGET_RVA Unwind_1b744
    TARGET_RVA L_12d3e
    TARGET_RVA L_12f6e
    TARGET_RVA Unwind_1b758
    TARGET_RVA L_12f6e
    TARGET_RVA L_12f95
    TARGET_RVA Unwind_1b76c
    TARGET_RVA L_12f95
    TARGET_RVA L_12f9b
    TARGET_RVA Unwind_1b77c
    TARGET_RVA L_12fb0
    TARGET_RVA L_12fcd
    TARGET_RVA Unwind_1b790
    TARGET_RVA L_12fe0
    TARGET_RVA L_12fed
    TARGET_RVA Unwind_1b798
    TARGET_RVA L_12fed
    TARGET_RVA L_1301a
    TARGET_RVA Unwind_1b7a0
    TARGET_RVA L_1301a
    TARGET_RVA L_1301b
    TARGET_RVA Unwind_1b7b4
    TARGET_RVA L_13030
    TARGET_RVA L_130be
    TARGET_RVA Unwind_1b7c4
    TARGET_RVA L_130d0
    TARGET_RVA L_131de
    TARGET_RVA Unwind_1b7d0
    TARGET_RVA L_131f0
    TARGET_RVA L_13230
    TARGET_RVA Unwind_1b7ec
    TARGET_RVA L_13240
    TARGET_RVA L_1328b
    TARGET_RVA Unwind_1b7f4
    TARGET_RVA L_1328b
    TARGET_RVA L_132e8
    TARGET_RVA Unwind_1b810
    TARGET_RVA L_132e8
    TARGET_RVA L_13302
    TARGET_RVA Unwind_1b824
    TARGET_RVA L_13302
    TARGET_RVA L_137e7
    TARGET_RVA Unwind_1b838
    TARGET_RVA L_137e7
    TARGET_RVA L_137f1
    TARGET_RVA Unwind_1b84c
    TARGET_RVA L_137f1
    TARGET_RVA L_137f9
    TARGET_RVA Unwind_1b85c
    TARGET_RVA L_137f9
    TARGET_RVA L_13819
    TARGET_RVA Unwind_1b86c
    TARGET_RVA L_13820
    TARGET_RVA L_13861
    TARGET_RVA Unwind_1b87c
    TARGET_RVA L_13870
    TARGET_RVA L_138ed
    TARGET_RVA Unwind_1b884
    TARGET_RVA L_13900
    TARGET_RVA L_13967
    TARGET_RVA Unwind_1b88c
    TARGET_RVA L_13967
    TARGET_RVA L_139f7
    TARGET_RVA Unwind_1b8a0
    TARGET_RVA L_139f7
    TARGET_RVA L_13a47
    TARGET_RVA Unwind_1b8b4
    TARGET_RVA L_13a50
    TARGET_RVA L_13ade
    TARGET_RVA Unwind_1b8c4
    TARGET_RVA L_13ade
    TARGET_RVA L_13b68
    TARGET_RVA Unwind_1b8d8
    TARGET_RVA L_13b68
    TARGET_RVA L_13bb7
    TARGET_RVA Unwind_1b8ec
    TARGET_RVA L_13bc0
    TARGET_RVA L_13c88
    TARGET_RVA Unwind_1b8fc
    TARGET_RVA L_13c90
    TARGET_RVA L_13d10
    TARGET_RVA Unwind_1b90c
    TARGET_RVA L_13d20
    TARGET_RVA L_13d3b
    TARGET_RVA Unwind_1b918
    TARGET_RVA L_13d3b
    TARGET_RVA L_13d80
    TARGET_RVA Unwind_1b928
    TARGET_RVA L_13d80
    TARGET_RVA L_13d92
    TARGET_RVA Unwind_1b93c
    TARGET_RVA L_13d92
    TARGET_RVA L_13f46
    TARGET_RVA Unwind_1b950
    TARGET_RVA L_13f46
    TARGET_RVA L_13f4b
    TARGET_RVA Unwind_1b968
    TARGET_RVA L_13f4b
    TARGET_RVA L_13f5a
    TARGET_RVA Unwind_1b978
    TARGET_RVA L_13f5a
    TARGET_RVA L_13f5b
    TARGET_RVA Unwind_1b988
    TARGET_RVA L_13f70
    TARGET_RVA L_14507
    TARGET_RVA Unwind_1b998
    TARGET_RVA L_145a0
    TARGET_RVA L_145b6
    TARGET_RVA Unwind_1b9bc
    TARGET_RVA L_145b6
    TARGET_RVA L_14639
    TARGET_RVA Unwind_1b9c8
    TARGET_RVA L_14639
    TARGET_RVA L_14664
    TARGET_RVA Unwind_1b9e0
    TARGET_RVA L_14664
    TARGET_RVA L_14781
    TARGET_RVA Unwind_1b9f8
    TARGET_RVA L_14781
    TARGET_RVA L_148e9
    TARGET_RVA Unwind_1ba1c
    TARGET_RVA L_148e9
    TARGET_RVA L_14903
    TARGET_RVA Unwind_1ba2c
    TARGET_RVA L_14903
    TARGET_RVA L_14904
    TARGET_RVA Unwind_1ba3c
    TARGET_RVA L_14930
    TARGET_RVA L_14981
    TARGET_RVA Unwind_1a940
    TARGET_RVA L_14990
    TARGET_RVA L_149e1
    TARGET_RVA Unwind_1a960
    TARGET_RVA L_149f0
    TARGET_RVA L_14a35
    TARGET_RVA Unwind_1a954
    TARGET_RVA L_14a40
    TARGET_RVA L_14a85
    TARGET_RVA Unwind_1a974
    TARGET_RVA L_14a90
    TARGET_RVA L_14ac6
    TARGET_RVA Unwind_1ba4c
    TARGET_RVA L_14ad0
    TARGET_RVA L_14b15
    TARGET_RVA Unwind_1ba54
    TARGET_RVA L_14b15
    TARGET_RVA L_14ba2
    TARGET_RVA Unwind_1ba5c
    TARGET_RVA L_14ba2
    TARGET_RVA L_14bbe
    TARGET_RVA Unwind_1ba78
    TARGET_RVA L_14c38
    TARGET_RVA L_14c6c
    TARGET_RVA Unwind_1bac8
    TARGET_RVA L_14c6c
    TARGET_RVA L_14d3f
    TARGET_RVA Unwind_1baa8
    TARGET_RVA report_rangecheckfailure
    TARGET_RVA report_rangecheckfailure_end
    TARGET_RVA Unwind_1baa0
    TARGET_RVA report_rangecheckfailure_end
    TARGET_RVA L_14df1
    TARGET_RVA Unwind_1ba90
    TARGET_RVA L_14df4
    TARGET_RVA L_14f04
    TARGET_RVA Unwind_1ba98
    TARGET_RVA L_14f04
    TARGET_RVA L_14f71
    TARGET_RVA Unwind_1bab0
    TARGET_RVA L_14f74
    TARGET_RVA L_14fe5
    TARGET_RVA Unwind_1babc
    TARGET_RVA L_14fe8
    TARGET_RVA L_15005
    TARGET_RVA Unwind_1bad8
    TARGET_RVA L_15008
    TARGET_RVA L_15063
    TARGET_RVA Unwind_1bad0
    TARGET_RVA L_15080
    TARGET_RVA L_1509e
    TARGET_RVA Unwind_1bae0
    TARGET_RVA L_150a0
    TARGET_RVA L_1536a
    TARGET_RVA Unwind_1bae4
    TARGET_RVA L_1536c
    TARGET_RVA L_153bc
    TARGET_RVA Unwind_1bba0
    TARGET_RVA L_153bc
    TARGET_RVA L_154d2
    TARGET_RVA Unwind_1baf8
    TARGET_RVA L_154d4
    TARGET_RVA L_15554
    TARGET_RVA Unwind_1bb3c
    TARGET_RVA L_15554
    TARGET_RVA L_1567c
    TARGET_RVA Unwind_1bba8
    TARGET_RVA L_156a0
    TARGET_RVA L_156dd
    TARGET_RVA Unwind_1bbd8
    TARGET_RVA L_156e0
    TARGET_RVA L_1574b
    TARGET_RVA Unwind_1bbf4
    TARGET_RVA L_1574c
    TARGET_RVA L_157f8
    TARGET_RVA Unwind_1bbe8
    TARGET_RVA L_157f8
    TARGET_RVA L_1581b
    TARGET_RVA Unwind_1bbfc
    TARGET_RVA L_15838
    TARGET_RVA L_15853
    TARGET_RVA Unwind_1bc04
    TARGET_RVA L_15854
    TARGET_RVA L_15868
    TARGET_RVA Unwind_1bcb0
    TARGET_RVA L_158f8
    TARGET_RVA L_15931
    TARGET_RVA Unwind_1bc44
    TARGET_RVA L_15934
    TARGET_RVA L_15968
    TARGET_RVA Unwind_1bc88
    TARGET_RVA L_15968
    TARGET_RVA L_1597d
    TARGET_RVA Unwind_1bc80
    TARGET_RVA L_15980
    TARGET_RVA L_159a8
    TARGET_RVA Unwind_1bca0
    TARGET_RVA L_159a8
    TARGET_RVA L_159bd
    TARGET_RVA Unwind_1bca8
    TARGET_RVA L_159c0
    TARGET_RVA L_15a20
    TARGET_RVA Unwind_1bc6c
    TARGET_RVA L_15a20
    TARGET_RVA L_15a50
    TARGET_RVA Unwind_1bc90
    TARGET_RVA L_15a50
    TARGET_RVA L_15a64
    TARGET_RVA Unwind_1bc98
    TARGET_RVA L_15a64
    TARGET_RVA L_15a9e
    TARGET_RVA Unwind_1bc54
    TARGET_RVA L_15aa0
    TARGET_RVA L_15b2b
    TARGET_RVA Unwind_1bc64
    TARGET_RVA L_15b2c
    TARGET_RVA L_15bc4
    TARGET_RVA Unwind_1bc1c
    TARGET_RVA L_15bc4
    TARGET_RVA L_15be8
    TARGET_RVA Unwind_1bc4c
    TARGET_RVA L_15be8
    TARGET_RVA L_15c11
    TARGET_RVA Unwind_1bc5c
    TARGET_RVA L_15c14
    TARGET_RVA L_15c4e
    TARGET_RVA Unwind_1bc14
    TARGET_RVA L_15c70
    TARGET_RVA L_15c87
    TARGET_RVA Unwind_1bc0c
    TARGET_RVA L_15c98
    TARGET_RVA L_15de0
    TARGET_RVA Unwind_1bcc8
    TARGET_RVA L_15de0
    TARGET_RVA L_15e1a
    TARGET_RVA Unwind_1bcb8
    TARGET_RVA L_15e28
    TARGET_RVA L_15e79
    TARGET_RVA Unwind_1bcc0
    TARGET_RVA L_15e90
    TARGET_RVA L_15eeb
    TARGET_RVA Unwind_1bcd8
    TARGET_RVA L_15eec
    TARGET_RVA L_15f28
    TARGET_RVA Unwind_1bce4
    TARGET_RVA L_15f28
    TARGET_RVA L_15f64
    TARGET_RVA Unwind_1bcf0
    TARGET_RVA L_15fb4
    TARGET_RVA L_15fe7
    TARGET_RVA Unwind_1bd0c
    TARGET_RVA L_15fe8
    TARGET_RVA L_15fff
    TARGET_RVA Unwind_1bcfc
    TARGET_RVA L_16000
    TARGET_RVA L_16037
    TARGET_RVA Unwind_1bd14
    TARGET_RVA L_16038
    TARGET_RVA L_16053
    TARGET_RVA Unwind_1bd04
    TARGET_RVA L_160f4
    TARGET_RVA L_16140
    TARGET_RVA Unwind_1bd1c
    TARGET_RVA L_16140
    TARGET_RVA L_16190
    TARGET_RVA Unwind_1bd24
    TARGET_RVA L_17e00
    TARGET_RVA L_17e02
    TARGET_RVA Unwind_1bd30
    TARGET_RVA L_17e20
    TARGET_RVA L_17e26
    TARGET_RVA Unwind_1bd38
    TARGET_RVA L_17e30
    TARGET_RVA L_17e86
    TARGET_RVA Unwind_1be1c
    TARGET_RVA L_17e90
    TARGET_RVA L_17eff
    TARGET_RVA Unwind_1be48
    TARGET_RVA L_17f00
    TARGET_RVA L_17f59
    TARGET_RVA Unwind_1be54
    TARGET_RVA L_17f59
    TARGET_RVA L_17f70
    TARGET_RVA Unwind_1bb34
    TARGET_RVA L_17f70
    TARGET_RVA L_17f89
    TARGET_RVA Unwind_1bb90
    TARGET_RVA L_17f89
    TARGET_RVA L_17f9d
    TARGET_RVA Unwind_1bb98
    TARGET_RVA L_17f9d
    TARGET_RVA L_17fd3
    TARGET_RVA Unwind_1bbd0
    TARGET_RVA L_17fd3
    TARGET_RVA L_17feb
    TARGET_RVA Unwind_1bc3c
%endmacro

%macro emit_unwind_infos 0

align 4, db 0
Unwind_1a718:
    db 1 | (0 << 3), 16, 9, 0 | (0 << 4)
    db 16, 2 | (4 << 4) ; ALLOC_SMALL
    db 12, 0 | (3 << 4) ; PUSH_NONVOL
    db 11, 0 | (5 << 4) ; PUSH_NONVOL
    db 10, 0 | (7 << 4) ; PUSH_NONVOL
    db 9, 0 | (6 << 4) ; PUSH_NONVOL
    db 8, 0 | (12 << 4) ; PUSH_NONVOL
    db 6, 0 | (13 << 4) ; PUSH_NONVOL
    db 4, 0 | (14 << 4) ; PUSH_NONVOL
    db 2, 0 | (15 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1a730:
    db 1 | (0 << 3), 15, 8, 0 | (0 << 4)
    db 15, 2 | (3 << 4) ; ALLOC_SMALL
    db 11, 0 | (3 << 4) ; PUSH_NONVOL
    db 10, 0 | (7 << 4) ; PUSH_NONVOL
    db 9, 0 | (6 << 4) ; PUSH_NONVOL
    db 8, 0 | (12 << 4) ; PUSH_NONVOL
    db 6, 0 | (13 << 4) ; PUSH_NONVOL
    db 4, 0 | (14 << 4) ; PUSH_NONVOL
    db 2, 0 | (15 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a744:
    db 1 | (0 << 3), 11, 6, 0 | (0 << 4)
    db 11, 2 | (3 << 4) ; ALLOC_SMALL
    db 7, 0 | (3 << 4) ; PUSH_NONVOL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL
    db 5, 0 | (6 << 4) ; PUSH_NONVOL
    db 4, 0 | (14 << 4) ; PUSH_NONVOL
    db 2, 0 | (15 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a754:
    db 1 | (0 << 3), 13, 7, 0 | (0 << 4)
    db 13, 2 | (4 << 4) ; ALLOC_SMALL
    db 9, 0 | (3 << 4) ; PUSH_NONVOL
    db 8, 0 | (7 << 4) ; PUSH_NONVOL
    db 7, 0 | (6 << 4) ; PUSH_NONVOL
    db 6, 0 | (12 << 4) ; PUSH_NONVOL
    db 4, 0 | (14 << 4) ; PUSH_NONVOL
    db 2, 0 | (15 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1a768:
    db 1 | (0 << 3), 13, 7, 0 | (0 << 4)
    db 13, 2 | (4 << 4) ; ALLOC_SMALL
    db 9, 0 | (3 << 4) ; PUSH_NONVOL
    db 8, 0 | (7 << 4) ; PUSH_NONVOL
    db 7, 0 | (6 << 4) ; PUSH_NONVOL
    db 6, 0 | (12 << 4) ; PUSH_NONVOL
    db 4, 0 | (14 << 4) ; PUSH_NONVOL
    db 2, 0 | (15 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1a77c:
    db 1 | (0 << 3), 16, 9, 0 | (0 << 4)
    db 16, 2 | (4 << 4) ; ALLOC_SMALL
    db 12, 0 | (3 << 4) ; PUSH_NONVOL
    db 11, 0 | (5 << 4) ; PUSH_NONVOL
    db 10, 0 | (7 << 4) ; PUSH_NONVOL
    db 9, 0 | (6 << 4) ; PUSH_NONVOL
    db 8, 0 | (12 << 4) ; PUSH_NONVOL
    db 6, 0 | (13 << 4) ; PUSH_NONVOL
    db 4, 0 | (14 << 4) ; PUSH_NONVOL
    db 2, 0 | (15 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1a794:
    db 1 | (0 << 3), 5, 2, 0 | (0 << 4)
    db 5, 2 | (5 << 4) ; ALLOC_SMALL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a79c:
    db 1 | (0 << 3), 7, 4, 0 | (0 << 4)
    db 7, 2 | (5 << 4) ; ALLOC_SMALL
    db 3, 0 | (3 << 4) ; PUSH_NONVOL
    db 2, 0 | (7 << 4) ; PUSH_NONVOL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a7a8:
    db 1 | (0 << 3), 7, 4, 0 | (0 << 4)
    db 7, 2 | (5 << 4) ; ALLOC_SMALL
    db 3, 0 | (3 << 4) ; PUSH_NONVOL
    db 2, 0 | (7 << 4) ; PUSH_NONVOL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a7b4:
    db 1 | (0 << 3), 9, 5, 0 | (0 << 4)
    db 9, 2 | (6 << 4) ; ALLOC_SMALL
    db 5, 0 | (3 << 4) ; PUSH_NONVOL
    db 4, 0 | (7 << 4) ; PUSH_NONVOL
    db 3, 0 | (6 << 4) ; PUSH_NONVOL
    db 2, 0 | (14 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1a7c4:
    db 1 | (0 << 3), 9, 5, 0 | (0 << 4)
    db 9, 2 | (4 << 4) ; ALLOC_SMALL
    db 5, 0 | (3 << 4) ; PUSH_NONVOL
    db 4, 0 | (7 << 4) ; PUSH_NONVOL
    db 3, 0 | (6 << 4) ; PUSH_NONVOL
    db 2, 0 | (14 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1a7d4:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (6 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1a7dc:
    db 1 | (0 << 3), 13, 7, 0 | (0 << 4)
    db 13, 2 | (4 << 4) ; ALLOC_SMALL
    db 9, 0 | (3 << 4) ; PUSH_NONVOL
    db 8, 0 | (7 << 4) ; PUSH_NONVOL
    db 7, 0 | (6 << 4) ; PUSH_NONVOL
    db 6, 0 | (12 << 4) ; PUSH_NONVOL
    db 4, 0 | (14 << 4) ; PUSH_NONVOL
    db 2, 0 | (15 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1a7f0:
    db 1 | (0 << 3), 5, 2, 0 | (0 << 4)
    db 5, 2 | (5 << 4) ; ALLOC_SMALL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a7f8:
    db 1 | (0 << 3), 5, 2, 0 | (0 << 4)
    db 5, 2 | (5 << 4) ; ALLOC_SMALL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a800:
    db 1 | (0 << 3), 5, 2, 0 | (0 << 4)
    db 5, 2 | (5 << 4) ; ALLOC_SMALL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a808:
    db 1 | (0 << 3), 7, 4, 0 | (0 << 4)
    db 7, 2 | (7 << 4) ; ALLOC_SMALL
    db 3, 0 | (3 << 4) ; PUSH_NONVOL
    db 2, 0 | (7 << 4) ; PUSH_NONVOL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a814:
    db 1 | (0 << 3), 7, 4, 0 | (0 << 4)
    db 7, 2 | (3 << 4) ; ALLOC_SMALL
    db 3, 0 | (3 << 4) ; PUSH_NONVOL
    db 2, 0 | (7 << 4) ; PUSH_NONVOL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bd3c:
    db 1 | (0 << 3), 7, 4, 0 | (0 << 4)
    db 7, 2 | (3 << 4) ; ALLOC_SMALL
    db 3, 0 | (3 << 4) ; PUSH_NONVOL
    db 2, 0 | (7 << 4) ; PUSH_NONVOL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bd48:
    db 1 | (0 << 3), 7, 4, 0 | (0 << 4)
    db 7, 2 | (3 << 4) ; ALLOC_SMALL
    db 3, 0 | (3 << 4) ; PUSH_NONVOL
    db 2, 0 | (7 << 4) ; PUSH_NONVOL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bd54:
    db 1 | (0 << 3), 5, 4, 0 | (0 << 4)
    db 5, 0 | (3 << 4) ; PUSH_NONVOL
    db 4, 0 | (7 << 4) ; PUSH_NONVOL
    db 3, 0 | (6 << 4) ; PUSH_NONVOL
    db 2, 0 | (14 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bd60:
    db 1 | (0 << 3), 1, 1, 0 | (0 << 4)
    db 1, 0 | (6 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bd68:
    db 1 | (0 << 3), 1, 1, 0 | (0 << 4)
    db 1, 2 | (0 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bd70:
    db 1 | (0 << 3), 71, 28, 0 | (0 << 4)
    db 71, 8 | (0 << 4) ; SAVE_XMM128
    dw 6
    db 66, 8 | (1 << 4) ; SAVE_XMM128
    dw 7
    db 61, 8 | (2 << 4) ; SAVE_XMM128
    dw 8
    db 53, 8 | (3 << 4) ; SAVE_XMM128
    dw 9
    db 45, 8 | (4 << 4) ; SAVE_XMM128
    dw 10
    db 37, 8 | (5 << 4) ; SAVE_XMM128
    dw 11
    db 29, 1 | (0 << 4) ; ALLOC_LARGE
    dw 25
    db 22, 0 | (3 << 4) ; PUSH_NONVOL
    db 21, 0 | (5 << 4) ; PUSH_NONVOL
    db 20, 0 | (7 << 4) ; PUSH_NONVOL
    db 19, 0 | (6 << 4) ; PUSH_NONVOL
    db 18, 0 | (12 << 4) ; PUSH_NONVOL
    db 16, 0 | (13 << 4) ; PUSH_NONVOL
    db 14, 0 | (14 << 4) ; PUSH_NONVOL
    db 12, 0 | (15 << 4) ; PUSH_NONVOL
    db 10, 0 | (1 << 4) ; PUSH_NONVOL
    db 9, 0 | (2 << 4) ; PUSH_NONVOL
    db 8, 0 | (8 << 4) ; PUSH_NONVOL
    db 6, 0 | (9 << 4) ; PUSH_NONVOL
    db 4, 0 | (10 << 4) ; PUSH_NONVOL
    db 2, 0 | (11 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bdac:
    db 1 | (0 << 3), 1, 1, 0 | (0 << 4)
    db 1, 2 | (0 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bdb4:
    db 1 | (0 << 3), 1, 1, 0 | (0 << 4)
    db 1, 2 | (0 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bdbc:
    db 1 | (0 << 3), 2, 2, 0 | (0 << 4)
    db 2, 0 | (1 << 4) ; PUSH_NONVOL
    db 1, 0 | (2 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bdc4:
    db 1 | (0 << 3), 1, 1, 0 | (0 << 4)
    db 1, 0 | (1 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bdcc:
    db 1 | (0 << 3), 1, 1, 0 | (0 << 4)
    db 1, 2 | (0 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bdd4:
    db 1 | (0 << 3), 3, 3, 0 | (0 << 4)
    db 3, 2 | (0 << 4) ; ALLOC_SMALL
    db 2, 0 | (6 << 4) ; PUSH_NONVOL
    db 1, 0 | (2 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bde0:
    db 1 | (0 << 3), 1, 1, 0 | (0 << 4)
    db 1, 0 | (7 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bde8:
    db 1 | (0 << 3), 5, 2, 0 | (0 << 4)
    db 5, 2 | (3 << 4) ; ALLOC_SMALL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bdf0:
    db 1 | (0 << 3), 27, 11, 5 | (8 << 4)
    db 27, 3 | (0 << 4) ; SET_FPREG
    db 19, 1 | (0 << 4) ; ALLOC_LARGE
    dw 25
    db 12, 0 | (3 << 4) ; PUSH_NONVOL
    db 11, 0 | (7 << 4) ; PUSH_NONVOL
    db 10, 0 | (6 << 4) ; PUSH_NONVOL
    db 9, 0 | (12 << 4) ; PUSH_NONVOL
    db 7, 0 | (13 << 4) ; PUSH_NONVOL
    db 5, 0 | (14 << 4) ; PUSH_NONVOL
    db 3, 0 | (15 << 4) ; PUSH_NONVOL
    db 1, 0 | (5 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1be0c:
    db 1 | (0 << 3), 12, 5, 5 | (5 << 4)
    db 12, 3 | (0 << 4) ; SET_FPREG
    db 7, 2 | (9 << 4) ; ALLOC_SMALL
    db 3, 0 | (3 << 4) ; PUSH_NONVOL
    db 2, 0 | (6 << 4) ; PUSH_NONVOL
    db 1, 0 | (5 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1be24:
    db 1 | (0 << 3), 6, 3, 0 | (0 << 4)
    db 6, 2 | (8 << 4) ; ALLOC_SMALL
    db 2, 0 | (7 << 4) ; PUSH_NONVOL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1be30:
    db 1 | (0 << 3), 9, 4, 0 | (0 << 4)
    db 9, 1 | (0 << 4) ; ALLOC_LARGE
    dw 25
    db 2, 0 | (7 << 4) ; PUSH_NONVOL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1be3c:
    db 1 | (0 << 3), 6, 3, 0 | (0 << 4)
    db 6, 2 | (8 << 4) ; ALLOC_SMALL
    db 2, 0 | (7 << 4) ; PUSH_NONVOL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1a820:
    db 1 | (0 << 3), 15, 6, 0 | (0 << 4)
    db 15, 4 | (3 << 4) ; SAVE_NONVOL
    dw 17
    db 15, 2 | (9 << 4) ; ALLOC_SMALL
    db 8, 0 | (7 << 4) ; PUSH_NONVOL
    db 7, 0 | (6 << 4) ; PUSH_NONVOL
    db 6, 0 | (5 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a830:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1a838:
    db 1 | (3 << 3), 29, 5, 0 | (0 << 4)
    db 11, 1 | (0 << 4) ; ALLOC_LARGE
    dw 42
    db 4, 0 | (7 << 4) ; PUSH_NONVOL
    db 3, 0 | (6 << 4) ; PUSH_NONVOL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot
    TARGET_RVA L_14fe8
    dd 320 ; GS cookie slot

align 4, db 0
Unwind_1a850:
    db 1 | (3 << 3), 29, 5, 0 | (0 << 4)
    db 11, 1 | (0 << 4) ; ALLOC_LARGE
    dw 40
    db 4, 0 | (7 << 4) ; PUSH_NONVOL
    db 3, 0 | (6 << 4) ; PUSH_NONVOL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot
    TARGET_RVA L_14fe8
    dd 304 ; GS cookie slot

align 4, db 0
Unwind_1a868:
    db 1 | (3 << 3), 29, 5, 0 | (0 << 4)
    db 11, 1 | (0 << 4) ; ALLOC_LARGE
    dw 40
    db 4, 0 | (7 << 4) ; PUSH_NONVOL
    db 3, 0 | (6 << 4) ; PUSH_NONVOL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot
    TARGET_RVA L_14fe8
    dd 304 ; GS cookie slot

align 4, db 0
Unwind_1a880:
    db 1 | (3 << 3), 29, 5, 0 | (0 << 4)
    db 11, 1 | (0 << 4) ; ALLOC_LARGE
    dw 72
    db 4, 0 | (7 << 4) ; PUSH_NONVOL
    db 3, 0 | (6 << 4) ; PUSH_NONVOL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot
    TARGET_RVA L_14fe8
    dd 560 ; GS cookie slot

align 4, db 0
Unwind_1a898:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1a8a0:
    db 1 | (0 << 3), 8, 2, 0 | (0 << 4)
    db 8, 2 | (13 << 4) ; ALLOC_SMALL
    db 4, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a8a8:
    db 1 | (4 << 3), 55, 12, 0 | (0 << 4)
    db 55, 4 | (15 << 4) ; SAVE_NONVOL
    dw 10
    db 50, 4 | (14 << 4) ; SAVE_NONVOL
    dw 11
    db 45, 4 | (13 << 4) ; SAVE_NONVOL
    dw 12
    db 40, 4 | (6 << 4) ; SAVE_NONVOL
    dw 18
    db 24, 4 | (5 << 4) ; SAVE_NONVOL
    dw 17
    db 8, 4 | (3 << 4) ; SAVE_NONVOL
    dw 16
    TARGET_RVA L_0ae10
    TARGET_RVA L_0ae85
    TARGET_RVA Unwind_1a8a0

align 4, db 0
Unwind_1a8d0:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (12 << 4) ; SAVE_NONVOL
    dw 13
    TARGET_RVA L_0ae85
    TARGET_RVA L_0af34
    TARGET_RVA Unwind_1a8a8

align 4, db 0
Unwind_1a8e4:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 8 | (6 << 4) ; SAVE_XMM128
    dw 4
    TARGET_RVA L_0af34
    TARGET_RVA L_0af5a
    TARGET_RVA Unwind_1a8d0

align 4, db 0
Unwind_1a8f8:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0af34
    TARGET_RVA L_0af5a
    TARGET_RVA Unwind_1a8d0

align 4, db 0
Unwind_1a908:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0ae85
    TARGET_RVA L_0af34
    TARGET_RVA Unwind_1a8a8

align 4, db 0
Unwind_1a918:
    db 1 | (4 << 3), 0, 12, 0 | (0 << 4)
    db 0, 4 | (15 << 4) ; SAVE_NONVOL
    dw 10
    db 0, 4 | (14 << 4) ; SAVE_NONVOL
    dw 11
    db 0, 4 | (13 << 4) ; SAVE_NONVOL
    dw 12
    db 0, 4 | (6 << 4) ; SAVE_NONVOL
    dw 18
    db 0, 4 | (5 << 4) ; SAVE_NONVOL
    dw 17
    db 0, 4 | (3 << 4) ; SAVE_NONVOL
    dw 16
    TARGET_RVA L_0ae10
    TARGET_RVA L_0ae85
    TARGET_RVA Unwind_1a8a0

align 4, db 0
Unwind_1a980:
    db 1 | (0 << 3), 50, 6, 0 | (0 << 4)
    db 50, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 10, 4 | (6 << 4) ; SAVE_NONVOL
    dw 7
    db 10, 2 | (3 << 4) ; ALLOC_SMALL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a990:
    db 1 | (0 << 3), 14, 2, 0 | (0 << 4)
    db 14, 2 | (3 << 4) ; ALLOC_SMALL
    db 10, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a998:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0b3a0
    TARGET_RVA L_0b3b1
    TARGET_RVA Unwind_1a990

align 4, db 0
Unwind_1a9ac:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (7 << 4) ; SAVE_NONVOL
    dw 7
    TARGET_RVA L_0b3b1
    TARGET_RVA L_0b3ce
    TARGET_RVA Unwind_1a998

align 4, db 0
Unwind_1a9c0:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0b3b1
    TARGET_RVA L_0b3ce
    TARGET_RVA Unwind_1a998

align 4, db 0
Unwind_1a9d0:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0b3a0
    TARGET_RVA L_0b3b1
    TARGET_RVA Unwind_1a990

align 4, db 0
Unwind_1a9e0:
    db 1 | (0 << 3), 14, 2, 0 | (0 << 4)
    db 14, 2 | (5 << 4) ; ALLOC_SMALL
    db 10, 0 | (5 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a9e8:
    db 1 | (4 << 3), 69, 10, 0 | (0 << 4)
    db 69, 4 | (14 << 4) ; SAVE_NONVOL
    dw 5
    db 64, 4 | (7 << 4) ; SAVE_NONVOL
    dw 10
    db 59, 4 | (6 << 4) ; SAVE_NONVOL
    dw 9
    db 12, 4 | (15 << 4) ; SAVE_NONVOL
    dw 4
    db 5, 4 | (3 << 4) ; SAVE_NONVOL
    dw 8
    TARGET_RVA L_0b490
    TARGET_RVA L_0b49e
    TARGET_RVA Unwind_1a9e0

align 4, db 0
Unwind_1aa0c:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0b490
    TARGET_RVA L_0b49e
    TARGET_RVA Unwind_1a9e0

align 4, db 0
Unwind_1aa1c:
    db 1 | (0 << 3), 16, 3, 0 | (0 << 4)
    db 16, 2 | (6 << 4) ; ALLOC_SMALL
    db 12, 0 | (13 << 4) ; PUSH_NONVOL
    db 10, 0 | (7 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1aa28:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (3 << 4) ; SAVE_NONVOL
    dw 11
    TARGET_RVA L_0b640
    TARGET_RVA L_0b656
    TARGET_RVA Unwind_1aa1c

align 4, db 0
Unwind_1aa3c:
    db 1 | (4 << 3), 15, 6, 0 | (0 << 4)
    db 15, 4 | (15 << 4) ; SAVE_NONVOL
    dw 4
    db 10, 4 | (12 << 4) ; SAVE_NONVOL
    dw 6
    db 5, 4 | (6 << 4) ; SAVE_NONVOL
    dw 13
    TARGET_RVA L_0b656
    TARGET_RVA L_0b67a
    TARGET_RVA Unwind_1aa28

align 4, db 0
Unwind_1aa58:
    db 1 | (4 << 3), 13, 4, 0 | (0 << 4)
    db 13, 4 | (14 << 4) ; SAVE_NONVOL
    dw 5
    db 5, 4 | (5 << 4) ; SAVE_NONVOL
    dw 12
    TARGET_RVA L_0b67a
    TARGET_RVA L_0b6bb
    TARGET_RVA Unwind_1aa3c

align 4, db 0
Unwind_1aa70:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0b67a
    TARGET_RVA L_0b6bb
    TARGET_RVA Unwind_1aa3c

align 4, db 0
Unwind_1aa80:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (12 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0b656
    TARGET_RVA L_0b67a
    TARGET_RVA Unwind_1aa28

align 4, db 0
Unwind_1aa94:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0b656
    TARGET_RVA L_0b67a
    TARGET_RVA Unwind_1aa28

align 4, db 0
Unwind_1aaa4:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0b640
    TARGET_RVA L_0b656
    TARGET_RVA Unwind_1aa1c

align 4, db 0
Unwind_1aab4:
    db 1 | (0 << 3), 9, 4, 0 | (0 << 4)
    db 9, 2 | (5 << 4) ; ALLOC_SMALL
    db 5, 0 | (13 << 4) ; PUSH_NONVOL
    db 3, 0 | (7 << 4) ; PUSH_NONVOL
    db 2, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1aac0:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (3 << 4) ; SAVE_NONVOL
    dw 11
    TARGET_RVA L_0b7e0
    TARGET_RVA L_0b81a
    TARGET_RVA Unwind_1aab4

align 4, db 0
Unwind_1aad4:
    db 1 | (4 << 3), 15, 6, 0 | (0 << 4)
    db 15, 4 | (15 << 4) ; SAVE_NONVOL
    dw 4
    db 10, 4 | (5 << 4) ; SAVE_NONVOL
    dw 12
    db 5, 4 | (14 << 4) ; SAVE_NONVOL
    dw 5
    TARGET_RVA L_0b81a
    TARGET_RVA L_0b835
    TARGET_RVA Unwind_1aac0

align 4, db 0
Unwind_1aaf0:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (12 << 4) ; SAVE_NONVOL
    dw 13
    TARGET_RVA L_0b835
    TARGET_RVA L_0b898
    TARGET_RVA Unwind_1aad4

align 4, db 0
Unwind_1ab04:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0b835
    TARGET_RVA L_0b898
    TARGET_RVA Unwind_1aad4

align 4, db 0
Unwind_1ab14:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0b81a
    TARGET_RVA L_0b835
    TARGET_RVA Unwind_1aac0

align 4, db 0
Unwind_1ab24:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0b7e0
    TARGET_RVA L_0b81a
    TARGET_RVA Unwind_1aab4

align 4, db 0
Unwind_1ab34:
    db 1 | (4 << 3), 0, 10, 0 | (0 << 4)
    db 0, 4 | (15 << 4) ; SAVE_NONVOL
    dw 4
    db 0, 4 | (14 << 4) ; SAVE_NONVOL
    dw 5
    db 0, 4 | (12 << 4) ; SAVE_NONVOL
    dw 13
    db 0, 4 | (5 << 4) ; SAVE_NONVOL
    dw 12
    db 0, 4 | (3 << 4) ; SAVE_NONVOL
    dw 11
    TARGET_RVA L_0b7e0
    TARGET_RVA L_0b81a
    TARGET_RVA Unwind_1aab4

align 4, db 0
Unwind_1ab58:
    db 1 | (4 << 3), 0, 8, 0 | (0 << 4)
    db 0, 4 | (15 << 4) ; SAVE_NONVOL
    dw 4
    db 0, 4 | (14 << 4) ; SAVE_NONVOL
    dw 5
    db 0, 4 | (5 << 4) ; SAVE_NONVOL
    dw 12
    db 0, 4 | (3 << 4) ; SAVE_NONVOL
    dw 11
    TARGET_RVA L_0b7e0
    TARGET_RVA L_0b81a
    TARGET_RVA Unwind_1aab4

align 4, db 0
Unwind_1ab78:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (3 << 4) ; SAVE_NONVOL
    dw 11
    TARGET_RVA L_0b7e0
    TARGET_RVA L_0b81a
    TARGET_RVA Unwind_1aab4

align 4, db 0
Unwind_1ab8c:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0b7e0
    TARGET_RVA L_0b81a
    TARGET_RVA Unwind_1aab4

align 4, db 0
Unwind_1ab9c:
    db 1 | (0 << 3), 26, 10, 0 | (0 << 4)
    db 26, 4 | (7 << 4) ; SAVE_NONVOL
    dw 9
    db 26, 4 | (6 << 4) ; SAVE_NONVOL
    dw 8
    db 26, 4 | (5 << 4) ; SAVE_NONVOL
    dw 7
    db 26, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 26, 2 | (3 << 4) ; ALLOC_SMALL
    db 22, 0 | (14 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1abb4:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (7 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1abbc:
    db 1 | (0 << 3), 10, 2, 0 | (0 << 4)
    db 10, 2 | (5 << 4) ; ALLOC_SMALL
    db 6, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1abc4:
    db 1 | (0 << 3), 18, 8, 0 | (0 << 4)
    db 18, 4 | (5 << 4) ; SAVE_NONVOL
    dw 10
    db 18, 4 | (3 << 4) ; SAVE_NONVOL
    dw 9
    db 18, 2 | (3 << 4) ; ALLOC_SMALL
    db 14, 0 | (14 << 4) ; PUSH_NONVOL
    db 12, 0 | (7 << 4) ; PUSH_NONVOL
    db 11, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1abd8:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (15 << 4) ; SAVE_NONVOL
    dw 8
    TARGET_RVA L_0bef0
    TARGET_RVA L_0bfdc
    TARGET_RVA Unwind_1abc4

align 4, db 0
Unwind_1abec:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0bef0
    TARGET_RVA L_0bfdc
    TARGET_RVA Unwind_1abc4

align 4, db 0
Unwind_1abfc:
    db 1 | (0 << 3), 18, 8, 0 | (0 << 4)
    db 18, 4 | (5 << 4) ; SAVE_NONVOL
    dw 10
    db 18, 4 | (3 << 4) ; SAVE_NONVOL
    dw 9
    db 18, 2 | (3 << 4) ; ALLOC_SMALL
    db 14, 0 | (14 << 4) ; PUSH_NONVOL
    db 12, 0 | (7 << 4) ; PUSH_NONVOL
    db 11, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1ac10:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (15 << 4) ; SAVE_NONVOL
    dw 8
    TARGET_RVA L_0c0d0
    TARGET_RVA L_0c1b2
    TARGET_RVA Unwind_1abfc

align 4, db 0
Unwind_1ac24:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0c0d0
    TARGET_RVA L_0c1b2
    TARGET_RVA Unwind_1abfc

align 4, db 0
Unwind_1ac34:
    db 1 | (0 << 3), 16, 6, 0 | (0 << 4)
    db 16, 4 | (7 << 4) ; SAVE_NONVOL
    dw 8
    db 16, 4 | (5 << 4) ; SAVE_NONVOL
    dw 7
    db 16, 2 | (3 << 4) ; ALLOC_SMALL
    db 12, 0 | (14 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1ac44:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (6 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0c290
    TARGET_RVA L_0c2e0
    TARGET_RVA Unwind_1ac34

align 4, db 0
Unwind_1ac58:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (6 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0c290
    TARGET_RVA L_0c2e0
    TARGET_RVA Unwind_1ac34

align 4, db 0
Unwind_1ac6c:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (6 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0c290
    TARGET_RVA L_0c2e0
    TARGET_RVA Unwind_1ac34

align 4, db 0
Unwind_1ac80:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (6 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0c290
    TARGET_RVA L_0c2e0
    TARGET_RVA Unwind_1ac34

align 4, db 0
Unwind_1ac94:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (6 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0c290
    TARGET_RVA L_0c2e0
    TARGET_RVA Unwind_1ac34

align 4, db 0
Unwind_1aca8:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0c290
    TARGET_RVA L_0c2e0
    TARGET_RVA Unwind_1ac34

align 4, db 0
Unwind_1acb8:
    db 1 | (0 << 3), 15, 6, 0 | (0 << 4)
    db 15, 4 | (6 << 4) ; SAVE_NONVOL
    dw 8
    db 15, 4 | (5 << 4) ; SAVE_NONVOL
    dw 7
    db 15, 2 | (3 << 4) ; ALLOC_SMALL
    db 11, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1acc8:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0c3b0
    TARGET_RVA L_0c400
    TARGET_RVA Unwind_1acb8

align 4, db 0
Unwind_1acdc:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0c3b0
    TARGET_RVA L_0c400
    TARGET_RVA Unwind_1acb8

align 4, db 0
Unwind_1acf0:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0c3b0
    TARGET_RVA L_0c400
    TARGET_RVA Unwind_1acb8

align 4, db 0
Unwind_1ad04:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0c3b0
    TARGET_RVA L_0c400
    TARGET_RVA Unwind_1acb8

align 4, db 0
Unwind_1ad18:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0c3b0
    TARGET_RVA L_0c400
    TARGET_RVA Unwind_1acb8

align 4, db 0
Unwind_1ad2c:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0c3b0
    TARGET_RVA L_0c400
    TARGET_RVA Unwind_1acb8

align 4, db 0
Unwind_1ad3c:
    db 1 | (0 << 3), 17, 8, 0 | (0 << 4)
    db 17, 4 | (3 << 4) ; SAVE_NONVOL
    dw 12
    db 17, 2 | (3 << 4) ; ALLOC_SMALL
    db 13, 0 | (14 << 4) ; PUSH_NONVOL
    db 11, 0 | (13 << 4) ; PUSH_NONVOL
    db 9, 0 | (12 << 4) ; PUSH_NONVOL
    db 7, 0 | (7 << 4) ; PUSH_NONVOL
    db 6, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1ad50:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (15 << 4) ; SAVE_NONVOL
    dw 11
    TARGET_RVA L_0c500
    TARGET_RVA L_0c5af
    TARGET_RVA Unwind_1ad3c

align 4, db 0
Unwind_1ad64:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (5 << 4) ; SAVE_NONVOL
    dw 10
    TARGET_RVA L_0c5af
    TARGET_RVA L_0c5c7
    TARGET_RVA Unwind_1ad50

align 4, db 0
Unwind_1ad78:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0c5af
    TARGET_RVA L_0c5c7
    TARGET_RVA Unwind_1ad50

align 4, db 0
Unwind_1ad88:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0c500
    TARGET_RVA L_0c5af
    TARGET_RVA Unwind_1ad3c

align 4, db 0
Unwind_1ad98:
    db 1 | (0 << 3), 12, 6, 0 | (0 << 4)
    db 12, 2 | (3 << 4) ; ALLOC_SMALL
    db 8, 0 | (13 << 4) ; PUSH_NONVOL
    db 6, 0 | (12 << 4) ; PUSH_NONVOL
    db 4, 0 | (7 << 4) ; PUSH_NONVOL
    db 3, 0 | (6 << 4) ; PUSH_NONVOL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1ada8:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (14 << 4) ; SAVE_NONVOL
    dw 11
    TARGET_RVA L_0c6b0
    TARGET_RVA L_0c716
    TARGET_RVA Unwind_1ad98

align 4, db 0
Unwind_1adbc:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (14 << 4) ; SAVE_NONVOL
    dw 11
    TARGET_RVA L_0c6b0
    TARGET_RVA L_0c716
    TARGET_RVA Unwind_1ad98

align 4, db 0
Unwind_1add0:
    db 1 | (4 << 3), 13, 4, 0 | (0 << 4)
    db 13, 4 | (15 << 4) ; SAVE_NONVOL
    dw 12
    db 0, 4 | (14 << 4) ; SAVE_NONVOL
    dw 11
    TARGET_RVA L_0c6b0
    TARGET_RVA L_0c716
    TARGET_RVA Unwind_1ad98

align 4, db 0
Unwind_1ade8:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (5 << 4) ; SAVE_NONVOL
    dw 10
    TARGET_RVA L_0c76c
    TARGET_RVA L_0c78c
    TARGET_RVA Unwind_1add0

align 4, db 0
Unwind_1adfc:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0c76c
    TARGET_RVA L_0c78c
    TARGET_RVA Unwind_1add0

align 4, db 0
Unwind_1ae0c:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0c6b0
    TARGET_RVA L_0c716
    TARGET_RVA Unwind_1ad98

align 4, db 0
Unwind_1ae1c:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1ae24:
    db 1 | (0 << 3), 10, 4, 0 | (0 << 4)
    db 10, 4 | (6 << 4) ; SAVE_NONVOL
    dw 8
    db 10, 2 | (3 << 4) ; ALLOC_SMALL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1ae30:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (14 << 4) ; SAVE_NONVOL
    dw 7
    TARGET_RVA L_0c8a0
    TARGET_RVA L_0c8cc
    TARGET_RVA Unwind_1ae24

align 4, db 0
Unwind_1ae44:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (14 << 4) ; SAVE_NONVOL
    dw 7
    TARGET_RVA L_0c8a0
    TARGET_RVA L_0c8cc
    TARGET_RVA Unwind_1ae24

align 4, db 0
Unwind_1ae58:
    db 1 | (4 << 3), 25, 4, 0 | (0 << 4)
    db 25, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 0, 4 | (14 << 4) ; SAVE_NONVOL
    dw 7
    TARGET_RVA L_0c8a0
    TARGET_RVA L_0c8cc
    TARGET_RVA Unwind_1ae24

align 4, db 0
Unwind_1ae70:
    db 1 | (4 << 3), 0, 4, 0 | (0 << 4)
    db 0, 4 | (14 << 4) ; SAVE_NONVOL
    dw 7
    db 0, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0c8a0
    TARGET_RVA L_0c8cc
    TARGET_RVA Unwind_1ae24

align 4, db 0
Unwind_1ae88:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (14 << 4) ; SAVE_NONVOL
    dw 7
    TARGET_RVA L_0c8a0
    TARGET_RVA L_0c8cc
    TARGET_RVA Unwind_1ae24

align 4, db 0
Unwind_1ae9c:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0c8a0
    TARGET_RVA L_0c8cc
    TARGET_RVA Unwind_1ae24

align 4, db 0
Unwind_1aeac:
    db 1 | (3 << 3), 30, 6, 0 | (0 << 4)
    db 15, 4 | (6 << 4) ; SAVE_NONVOL
    dw 13
    db 15, 4 | (3 << 4) ; SAVE_NONVOL
    dw 12
    db 15, 2 | (7 << 4) ; ALLOC_SMALL
    db 11, 0 | (7 << 4) ; PUSH_NONVOL
    TARGET_RVA L_14fe8
    dd 56 ; GS cookie slot

align 4, db 0
Unwind_1aec4:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (5 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1aecc:
    db 1 | (4 << 3), 17, 4, 0 | (0 << 4)
    db 17, 4 | (6 << 4) ; SAVE_NONVOL
    dw 7
    db 5, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0cf10
    TARGET_RVA L_0cf23
    TARGET_RVA Unwind_1aec4

align 4, db 0
Unwind_1aee4:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (7 << 4) ; SAVE_NONVOL
    dw 8
    TARGET_RVA L_0cf23
    TARGET_RVA L_0cf34
    TARGET_RVA Unwind_1aecc

align 4, db 0
Unwind_1aef8:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0cf23
    TARGET_RVA L_0cf34
    TARGET_RVA Unwind_1aecc

align 4, db 0
Unwind_1af08:
    db 1 | (4 << 3), 0, 4, 0 | (0 << 4)
    db 0, 4 | (6 << 4) ; SAVE_NONVOL
    dw 7
    db 0, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0cf10
    TARGET_RVA L_0cf23
    TARGET_RVA Unwind_1aec4

align 4, db 0
Unwind_1af20:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0cf10
    TARGET_RVA L_0cf23
    TARGET_RVA Unwind_1aec4

align 4, db 0
Unwind_1af30:
    db 1 | (0 << 3), 10, 4, 0 | (0 << 4)
    db 10, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 10, 2 | (3 << 4) ; ALLOC_SMALL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1af3c:
    db 1 | (3 << 3), 23, 3, 0 | (0 << 4)
    db 8, 2 | (10 << 4) ; ALLOC_SMALL
    db 4, 0 | (14 << 4) ; PUSH_NONVOL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot
    TARGET_RVA L_14fe8
    dd 64 ; GS cookie slot

align 4, db 0
Unwind_1af50:
    db 1 | (4 << 3), 21, 6, 0 | (0 << 4)
    db 21, 4 | (7 << 4) ; SAVE_NONVOL
    dw 10
    db 16, 4 | (6 << 4) ; SAVE_NONVOL
    dw 16
    db 5, 4 | (5 << 4) ; SAVE_NONVOL
    dw 14
    TARGET_RVA L_0d190
    TARGET_RVA L_0d1bc
    TARGET_RVA Unwind_1af3c

align 4, db 0
Unwind_1af6c:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0d190
    TARGET_RVA L_0d1bc
    TARGET_RVA Unwind_1af3c

align 4, db 0
Unwind_1af7c:
    db 1 | (4 << 3), 0, 6, 0 | (0 << 4)
    db 0, 4 | (7 << 4) ; SAVE_NONVOL
    dw 10
    db 0, 4 | (6 << 4) ; SAVE_NONVOL
    dw 16
    db 0, 4 | (5 << 4) ; SAVE_NONVOL
    dw 14
    TARGET_RVA L_0d190
    TARGET_RVA L_0d1bc
    TARGET_RVA Unwind_1af3c

align 4, db 0
Unwind_1af98:
    db 1 | (0 << 3), 10, 4, 0 | (0 << 4)
    db 10, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 10, 2 | (3 << 4) ; ALLOC_SMALL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1afa4:
    db 1 | (3 << 3), 30, 6, 0 | (0 << 4)
    db 15, 4 | (6 << 4) ; SAVE_NONVOL
    dw 14
    db 15, 4 | (3 << 4) ; SAVE_NONVOL
    dw 12
    db 15, 2 | (9 << 4) ; ALLOC_SMALL
    db 11, 0 | (7 << 4) ; PUSH_NONVOL
    TARGET_RVA L_14fe8
    dd 64 ; GS cookie slot

align 4, db 0
Unwind_1afbc:
    db 1 | (3 << 3), 28, 6, 0 | (0 << 4)
    db 13, 4 | (3 << 4) ; SAVE_NONVOL
    dw 16
    db 13, 2 | (9 << 4) ; ALLOC_SMALL
    db 9, 0 | (14 << 4) ; PUSH_NONVOL
    db 7, 0 | (6 << 4) ; PUSH_NONVOL
    db 6, 0 | (5 << 4) ; PUSH_NONVOL
    TARGET_RVA L_14fe8
    dd 64 ; GS cookie slot

align 4, db 0
Unwind_1afd4:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (7 << 4) ; SAVE_NONVOL
    dw 14
    TARGET_RVA L_0d830
    TARGET_RVA L_0d8ac
    TARGET_RVA Unwind_1afbc

align 4, db 0
Unwind_1afe8:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0d830
    TARGET_RVA L_0d8ac
    TARGET_RVA Unwind_1afbc

align 4, db 0
Unwind_1aff8:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (7 << 4) ; SAVE_NONVOL
    dw 14
    TARGET_RVA L_0d830
    TARGET_RVA L_0d8ac
    TARGET_RVA Unwind_1afbc

align 4, db 0
Unwind_1b00c:
    db 1 | (0 << 3), 16, 3, 0 | (0 << 4)
    db 16, 2 | (4 << 4) ; ALLOC_SMALL
    db 12, 0 | (14 << 4) ; PUSH_NONVOL
    db 10, 0 | (5 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1b018:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (3 << 4) ; SAVE_NONVOL
    dw 8
    TARGET_RVA L_0d9b0
    TARGET_RVA L_0d9c3
    TARGET_RVA Unwind_1b00c

align 4, db 0
Unwind_1b02c:
    db 1 | (4 << 3), 10, 4, 0 | (0 << 4)
    db 10, 4 | (15 << 4) ; SAVE_NONVOL
    dw 4
    db 5, 4 | (6 << 4) ; SAVE_NONVOL
    dw 9
    TARGET_RVA L_0d9c3
    TARGET_RVA L_0d9dd
    TARGET_RVA Unwind_1b018

align 4, db 0
Unwind_1b044:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (7 << 4) ; SAVE_NONVOL
    dw 10
    TARGET_RVA L_0d9dd
    TARGET_RVA L_0da07
    TARGET_RVA Unwind_1b02c

align 4, db 0
Unwind_1b058:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0d9dd
    TARGET_RVA L_0da07
    TARGET_RVA Unwind_1b02c

align 4, db 0
Unwind_1b068:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0d9c3
    TARGET_RVA L_0d9dd
    TARGET_RVA Unwind_1b018

align 4, db 0
Unwind_1b078:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0d9b0
    TARGET_RVA L_0d9c3
    TARGET_RVA Unwind_1b00c

align 4, db 0
Unwind_1b088:
    db 1 | (3 << 3), 49, 13, 0 | (0 << 4)
    db 31, 4 | (6 << 4) ; SAVE_NONVOL
    dw 31
    db 31, 4 | (5 << 4) ; SAVE_NONVOL
    dw 30
    db 31, 4 | (3 << 4) ; SAVE_NONVOL
    dw 29
    db 31, 1 | (0 << 4) ; ALLOC_LARGE
    dw 22
    db 24, 0 | (15 << 4) ; PUSH_NONVOL
    db 22, 0 | (14 << 4) ; PUSH_NONVOL
    db 20, 0 | (13 << 4) ; PUSH_NONVOL
    db 18, 0 | (12 << 4) ; PUSH_NONVOL
    db 16, 0 | (7 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot
    TARGET_RVA L_14fe8
    dd 168 ; GS cookie slot

align 4, db 0
Unwind_1b0b0:
    db 1 | (3 << 3), 35, 10, 0 | (0 << 4)
    db 20, 4 | (3 << 4) ; SAVE_NONVOL
    dw 17
    db 20, 2 | (7 << 4) ; ALLOC_SMALL
    db 16, 0 | (15 << 4) ; PUSH_NONVOL
    db 14, 0 | (14 << 4) ; PUSH_NONVOL
    db 12, 0 | (13 << 4) ; PUSH_NONVOL
    db 10, 0 | (12 << 4) ; PUSH_NONVOL
    db 8, 0 | (7 << 4) ; PUSH_NONVOL
    db 7, 0 | (6 << 4) ; PUSH_NONVOL
    db 6, 0 | (5 << 4) ; PUSH_NONVOL
    TARGET_RVA L_14fe8
    dd 48 ; GS cookie slot

align 4, db 0
Unwind_1b0d0:
    db 1 | (0 << 3), 20, 8, 0 | (0 << 4)
    db 20, 4 | (6 << 4) ; SAVE_NONVOL
    dw 8
    db 20, 4 | (5 << 4) ; SAVE_NONVOL
    dw 7
    db 20, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 20, 2 | (3 << 4) ; ALLOC_SMALL
    db 16, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b0e4:
    db 1 | (0 << 3), 117, 9, 0 | (0 << 4)
    db 117, 4 | (12 << 4) ; SAVE_NONVOL
    dw 23
    db 22, 2 | (14 << 4) ; ALLOC_SMALL
    db 18, 0 | (15 << 4) ; PUSH_NONVOL
    db 16, 0 | (14 << 4) ; PUSH_NONVOL
    db 14, 0 | (7 << 4) ; PUSH_NONVOL
    db 13, 0 | (6 << 4) ; PUSH_NONVOL
    db 12, 0 | (5 << 4) ; PUSH_NONVOL
    db 11, 0 | (3 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1b0fc:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (13 << 4) ; SAVE_NONVOL
    dw 14
    TARGET_RVA L_0e0d0
    TARGET_RVA L_0e18c
    TARGET_RVA Unwind_1b0e4

align 4, db 0
Unwind_1b110:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0e0d0
    TARGET_RVA L_0e18c
    TARGET_RVA Unwind_1b0e4

align 4, db 0
Unwind_1b120:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (13 << 4) ; SAVE_NONVOL
    dw 14
    TARGET_RVA L_0e0d0
    TARGET_RVA L_0e18c
    TARGET_RVA Unwind_1b0e4

align 4, db 0
Unwind_1b134:
    db 1 | (0 << 3), 26, 10, 0 | (0 << 4)
    db 26, 4 | (7 << 4) ; SAVE_NONVOL
    dw 9
    db 26, 4 | (6 << 4) ; SAVE_NONVOL
    dw 8
    db 26, 4 | (5 << 4) ; SAVE_NONVOL
    dw 7
    db 26, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 26, 2 | (3 << 4) ; ALLOC_SMALL
    db 22, 0 | (14 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b14c:
    db 1 | (0 << 3), 15, 6, 0 | (0 << 4)
    db 15, 4 | (6 << 4) ; SAVE_NONVOL
    dw 7
    db 15, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 15, 2 | (3 << 4) ; ALLOC_SMALL
    db 11, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b15c:
    db 1 | (0 << 3), 9, 4, 0 | (0 << 4)
    db 9, 2 | (3 << 4) ; ALLOC_SMALL
    db 5, 0 | (15 << 4) ; PUSH_NONVOL
    db 3, 0 | (6 << 4) ; PUSH_NONVOL
    db 2, 0 | (5 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b168:
    db 1 | (4 << 3), 18, 6, 0 | (0 << 4)
    db 18, 4 | (14 << 4) ; SAVE_NONVOL
    dw 10
    db 13, 4 | (7 << 4) ; SAVE_NONVOL
    dw 9
    db 5, 4 | (3 << 4) ; SAVE_NONVOL
    dw 8
    TARGET_RVA L_0e500
    TARGET_RVA L_0e547
    TARGET_RVA Unwind_1b15c

align 4, db 0
Unwind_1b184:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0e500
    TARGET_RVA L_0e547
    TARGET_RVA Unwind_1b15c

align 4, db 0
Unwind_1b194:
    db 1 | (0 << 3), 39, 6, 0 | (0 << 4)
    db 39, 4 | (7 << 4) ; SAVE_NONVOL
    dw 7
    db 27, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b1a4:
    db 1 | (0 << 3), 25, 6, 0 | (0 << 4)
    db 25, 4 | (5 << 4) ; SAVE_NONVOL
    dw 9
    db 25, 4 | (3 << 4) ; SAVE_NONVOL
    dw 8
    db 25, 2 | (3 << 4) ; ALLOC_SMALL
    db 21, 0 | (14 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b1b4:
    db 1 | (4 << 3), 10, 4, 0 | (0 << 4)
    db 10, 4 | (7 << 4) ; SAVE_NONVOL
    dw 7
    db 5, 4 | (6 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0e680
    TARGET_RVA L_0e6a7
    TARGET_RVA Unwind_1b1a4

align 4, db 0
Unwind_1b1cc:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0e680
    TARGET_RVA L_0e6a7
    TARGET_RVA Unwind_1b1a4

align 4, db 0
Unwind_1b1dc:
    db 1 | (0 << 3), 25, 6, 0 | (0 << 4)
    db 25, 4 | (6 << 4) ; SAVE_NONVOL
    dw 9
    db 25, 4 | (3 << 4) ; SAVE_NONVOL
    dw 8
    db 25, 2 | (3 << 4) ; ALLOC_SMALL
    db 21, 0 | (14 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b1ec:
    db 1 | (4 << 3), 10, 4, 0 | (0 << 4)
    db 10, 4 | (7 << 4) ; SAVE_NONVOL
    dw 7
    db 5, 4 | (5 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0e740
    TARGET_RVA L_0e76b
    TARGET_RVA Unwind_1b1dc

align 4, db 0
Unwind_1b204:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (7 << 4) ; SAVE_NONVOL
    dw 7
    TARGET_RVA L_0e740
    TARGET_RVA L_0e76b
    TARGET_RVA Unwind_1b1dc

align 4, db 0
Unwind_1b218:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0e740
    TARGET_RVA L_0e76b
    TARGET_RVA Unwind_1b1dc

align 4, db 0
Unwind_1b228:
    db 1 | (0 << 3), 24, 10, 0 | (0 << 4)
    db 24, 4 | (6 << 4) ; SAVE_NONVOL
    dw 10
    db 24, 4 | (5 << 4) ; SAVE_NONVOL
    dw 9
    db 24, 4 | (3 << 4) ; SAVE_NONVOL
    dw 8
    db 24, 2 | (3 << 4) ; ALLOC_SMALL
    db 20, 0 | (15 << 4) ; PUSH_NONVOL
    db 18, 0 | (14 << 4) ; PUSH_NONVOL
    db 16, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b240:
    db 1 | (0 << 3), 15, 6, 0 | (0 << 4)
    db 15, 4 | (6 << 4) ; SAVE_NONVOL
    dw 7
    db 15, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 15, 2 | (3 << 4) ; ALLOC_SMALL
    db 11, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b250:
    db 1 | (3 << 3), 38, 9, 0 | (0 << 4)
    db 20, 4 | (5 << 4) ; SAVE_NONVOL
    dw 117
    db 20, 1 | (0 << 4) ; ALLOC_LARGE
    dw 108
    db 13, 0 | (15 << 4) ; PUSH_NONVOL
    db 11, 0 | (14 << 4) ; PUSH_NONVOL
    db 9, 0 | (12 << 4) ; PUSH_NONVOL
    db 7, 0 | (7 << 4) ; PUSH_NONVOL
    db 6, 0 | (6 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot
    TARGET_RVA L_14fe8
    dd 848 ; GS cookie slot

align 4, db 0
Unwind_1b270:
    db 1 | (4 << 3), 20, 4, 0 | (0 << 4)
    db 20, 4 | (13 << 4) ; SAVE_NONVOL
    dw 116
    db 8, 4 | (3 << 4) ; SAVE_NONVOL
    dw 115
    TARGET_RVA L_0e9e0
    TARGET_RVA L_0ea3d
    TARGET_RVA Unwind_1b250

align 4, db 0
Unwind_1b288:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0e9e0
    TARGET_RVA L_0ea3d
    TARGET_RVA Unwind_1b250

align 4, db 0
Unwind_1b298:
    db 1 | (4 << 3), 0, 4, 0 | (0 << 4)
    db 0, 4 | (13 << 4) ; SAVE_NONVOL
    dw 116
    db 0, 4 | (3 << 4) ; SAVE_NONVOL
    dw 115
    TARGET_RVA L_0e9e0
    TARGET_RVA L_0ea3d
    TARGET_RVA Unwind_1b250

align 4, db 0
Unwind_1b2b0:
    db 1 | (0 << 3), 20, 8, 0 | (0 << 4)
    db 20, 4 | (6 << 4) ; SAVE_NONVOL
    dw 8
    db 20, 4 | (5 << 4) ; SAVE_NONVOL
    dw 7
    db 20, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 20, 2 | (3 << 4) ; ALLOC_SMALL
    db 16, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b2c4:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b2cc:
    db 1 | (3 << 3), 31, 6, 0 | (0 << 4)
    db 13, 1 | (0 << 4) ; ALLOC_LARGE
    dw 67
    db 6, 0 | (15 << 4) ; PUSH_NONVOL
    db 4, 0 | (7 << 4) ; PUSH_NONVOL
    db 3, 0 | (5 << 4) ; PUSH_NONVOL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL
    TARGET_RVA L_14fe8
    dd 496 ; GS cookie slot

align 4, db 0
Unwind_1b2e4:
    db 1 | (4 << 3), 8, 2, 0 | (0 << 4)
    db 8, 4 | (13 << 4) ; SAVE_NONVOL
    dw 65
    TARGET_RVA L_0ede0
    TARGET_RVA L_0ee34
    TARGET_RVA Unwind_1b2cc

align 4, db 0
Unwind_1b2f8:
    db 1 | (4 << 3), 8, 2, 0 | (0 << 4)
    db 8, 4 | (12 << 4) ; SAVE_NONVOL
    dw 66
    TARGET_RVA L_0ee34
    TARGET_RVA L_0ee52
    TARGET_RVA Unwind_1b2e4

align 4, db 0
Unwind_1b30c:
    db 1 | (4 << 3), 16, 4, 0 | (0 << 4)
    db 16, 4 | (6 << 4) ; SAVE_NONVOL
    dw 75
    db 8, 4 | (14 << 4) ; SAVE_NONVOL
    dw 64
    TARGET_RVA L_0ee52
    TARGET_RVA L_0ee9c
    TARGET_RVA Unwind_1b2f8

align 4, db 0
Unwind_1b324:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0ee52
    TARGET_RVA L_0ee9c
    TARGET_RVA Unwind_1b2f8

align 4, db 0
Unwind_1b334:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0ee34
    TARGET_RVA L_0ee52
    TARGET_RVA Unwind_1b2e4

align 4, db 0
Unwind_1b344:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0ede0
    TARGET_RVA L_0ee34
    TARGET_RVA Unwind_1b2cc

align 4, db 0
Unwind_1b354:
    db 1 | (0 << 3), 250, 12, 0 | (0 << 4)
    db 250, 4 | (12 << 4) ; SAVE_NONVOL
    dw 12
    db 71, 4 | (14 << 4) ; SAVE_NONVOL
    dw 14
    db 21, 4 | (3 << 4) ; SAVE_NONVOL
    dw 15
    db 21, 2 | (5 << 4) ; ALLOC_SMALL
    db 17, 0 | (15 << 4) ; PUSH_NONVOL
    db 15, 0 | (13 << 4) ; PUSH_NONVOL
    db 13, 0 | (7 << 4) ; PUSH_NONVOL
    db 12, 0 | (6 << 4) ; PUSH_NONVOL
    db 11, 0 | (5 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b370:
    db 1 | (0 << 3), 27, 4, 0 | (0 << 4)
    db 27, 4 | (7 << 4) ; SAVE_NONVOL
    dw 6
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b37c:
    db 1 | (0 << 3), 14, 2, 0 | (0 << 4)
    db 14, 2 | (3 << 4) ; ALLOC_SMALL
    db 10, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b384:
    db 1 | (4 << 3), 13, 4, 0 | (0 << 4)
    db 13, 4 | (7 << 4) ; SAVE_NONVOL
    dw 7
    db 5, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0f300
    TARGET_RVA L_0f30e
    TARGET_RVA Unwind_1b37c

align 4, db 0
Unwind_1b39c:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0f300
    TARGET_RVA L_0f30e
    TARGET_RVA Unwind_1b37c

align 4, db 0
Unwind_1b3ac:
    db 1 | (0 << 3), 15, 6, 0 | (0 << 4)
    db 15, 4 | (6 << 4) ; SAVE_NONVOL
    dw 8
    db 15, 4 | (5 << 4) ; SAVE_NONVOL
    dw 7
    db 15, 2 | (3 << 4) ; ALLOC_SMALL
    db 11, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b3bc:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_0f430
    TARGET_RVA L_0f459
    TARGET_RVA Unwind_1b3ac

align 4, db 0
Unwind_1b3d0:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0f430
    TARGET_RVA L_0f459
    TARGET_RVA Unwind_1b3ac

align 4, db 0
Unwind_1b3e0:
    db 1 | (0 << 3), 28, 12, 0 | (0 << 4)
    db 28, 4 | (6 << 4) ; SAVE_NONVOL
    dw 12
    db 28, 4 | (5 << 4) ; SAVE_NONVOL
    dw 11
    db 28, 4 | (3 << 4) ; SAVE_NONVOL
    dw 10
    db 28, 2 | (3 << 4) ; ALLOC_SMALL
    db 24, 0 | (15 << 4) ; PUSH_NONVOL
    db 22, 0 | (14 << 4) ; PUSH_NONVOL
    db 20, 0 | (13 << 4) ; PUSH_NONVOL
    db 18, 0 | (12 << 4) ; PUSH_NONVOL
    db 16, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b3fc:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b404:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b40c:
    db 1 | (0 << 3), 26, 10, 0 | (0 << 4)
    db 26, 4 | (7 << 4) ; SAVE_NONVOL
    dw 9
    db 26, 4 | (6 << 4) ; SAVE_NONVOL
    dw 8
    db 26, 4 | (5 << 4) ; SAVE_NONVOL
    dw 7
    db 26, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 26, 2 | (3 << 4) ; ALLOC_SMALL
    db 22, 0 | (14 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b424:
    db 1 | (0 << 3), 10, 4, 0 | (0 << 4)
    db 10, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 10, 2 | (3 << 4) ; ALLOC_SMALL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b430:
    db 1 | (0 << 3), 10, 4, 0 | (0 << 4)
    db 10, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 10, 2 | (3 << 4) ; ALLOC_SMALL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b43c:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b444:
    db 1 | (3 << 3), 28, 7, 0 | (0 << 4)
    db 13, 2 | (12 << 4) ; ALLOC_SMALL
    db 9, 0 | (15 << 4) ; PUSH_NONVOL
    db 7, 0 | (14 << 4) ; PUSH_NONVOL
    db 5, 0 | (7 << 4) ; PUSH_NONVOL
    db 4, 0 | (6 << 4) ; PUSH_NONVOL
    db 3, 0 | (5 << 4) ; PUSH_NONVOL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot
    TARGET_RVA L_14fe8
    dd 88 ; GS cookie slot

align 4, db 0
Unwind_1b460:
    db 1 | (4 << 3), 13, 4, 0 | (0 << 4)
    db 13, 4 | (13 << 4) ; SAVE_NONVOL
    dw 12
    db 8, 4 | (12 << 4) ; SAVE_NONVOL
    dw 20
    TARGET_RVA L_0f9b0
    TARGET_RVA L_0fa19
    TARGET_RVA Unwind_1b444

align 4, db 0
Unwind_1b478:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0f9b0
    TARGET_RVA L_0fa19
    TARGET_RVA Unwind_1b444

align 4, db 0
Unwind_1b488:
    db 1 | (4 << 3), 0, 4, 0 | (0 << 4)
    db 0, 4 | (13 << 4) ; SAVE_NONVOL
    dw 12
    db 0, 4 | (12 << 4) ; SAVE_NONVOL
    dw 20
    TARGET_RVA L_0f9b0
    TARGET_RVA L_0fa19
    TARGET_RVA Unwind_1b444

align 4, db 0
Unwind_1b4a0:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_0f9b0
    TARGET_RVA L_0fa19
    TARGET_RVA Unwind_1b444

align 4, db 0
Unwind_1b4b0:
    db 1 | (3 << 3), 40, 10, 0 | (0 << 4)
    db 26, 4 | (3 << 4) ; SAVE_NONVOL
    dw 24
    db 26, 2 | (15 << 4) ; ALLOC_SMALL
    db 16, 0 | (15 << 4) ; PUSH_NONVOL
    db 14, 0 | (14 << 4) ; PUSH_NONVOL
    db 12, 0 | (13 << 4) ; PUSH_NONVOL
    db 10, 0 | (12 << 4) ; PUSH_NONVOL
    db 8, 0 | (7 << 4) ; PUSH_NONVOL
    db 7, 0 | (6 << 4) ; PUSH_NONVOL
    db 6, 0 | (5 << 4) ; PUSH_NONVOL
    TARGET_RVA L_14fe8
    dd 112 ; GS cookie slot

align 4, db 0
Unwind_1b4d0:
    db 1 | (0 << 3), 21, 8, 0 | (0 << 4)
    db 21, 4 | (7 << 4) ; SAVE_NONVOL
    dw 10
    db 21, 4 | (6 << 4) ; SAVE_NONVOL
    dw 9
    db 21, 4 | (3 << 4) ; SAVE_NONVOL
    dw 8
    db 21, 2 | (5 << 4) ; ALLOC_SMALL
    db 17, 0 | (14 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b4e4:
    db 1 | (0 << 3), 8, 4, 0 | (0 << 4)
    db 8, 2 | (3 << 4) ; ALLOC_SMALL
    db 4, 0 | (6 << 4) ; PUSH_NONVOL
    db 3, 0 | (5 << 4) ; PUSH_NONVOL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b4f0:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (15 << 4) ; SAVE_NONVOL
    dw 10
    TARGET_RVA L_10dc0
    TARGET_RVA L_10df2
    TARGET_RVA Unwind_1b4e4

align 4, db 0
Unwind_1b504:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (15 << 4) ; SAVE_NONVOL
    dw 10
    TARGET_RVA L_10dc0
    TARGET_RVA L_10df2
    TARGET_RVA Unwind_1b4e4

align 4, db 0
Unwind_1b518:
    db 1 | (4 << 3), 12, 6, 0 | (0 << 4)
    db 12, 4 | (14 << 4) ; SAVE_NONVOL
    dw 9
    db 7, 4 | (7 << 4) ; SAVE_NONVOL
    dw 8
    db 0, 4 | (15 << 4) ; SAVE_NONVOL
    dw 10
    TARGET_RVA L_10dc0
    TARGET_RVA L_10df2
    TARGET_RVA Unwind_1b4e4

align 4, db 0
Unwind_1b534:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (15 << 4) ; SAVE_NONVOL
    dw 10
    TARGET_RVA L_10dc0
    TARGET_RVA L_10df2
    TARGET_RVA Unwind_1b4e4

align 4, db 0
Unwind_1b548:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_10dc0
    TARGET_RVA L_10df2
    TARGET_RVA Unwind_1b4e4

align 4, db 0
Unwind_1b558:
    db 1 | (3 << 3), 31, 8, 0 | (0 << 4)
    db 16, 4 | (3 << 4) ; SAVE_NONVOL
    dw 21
    db 16, 2 | (11 << 4) ; ALLOC_SMALL
    db 12, 0 | (15 << 4) ; PUSH_NONVOL
    db 10, 0 | (14 << 4) ; PUSH_NONVOL
    db 8, 0 | (7 << 4) ; PUSH_NONVOL
    db 7, 0 | (6 << 4) ; PUSH_NONVOL
    db 6, 0 | (5 << 4) ; PUSH_NONVOL
    TARGET_RVA L_14fe8
    dd 80 ; GS cookie slot

align 4, db 0
Unwind_1b574:
    db 1 | (4 << 3), 8, 2, 0 | (0 << 4)
    db 8, 4 | (13 << 4) ; SAVE_NONVOL
    dw 20
    TARGET_RVA L_10ec0
    TARGET_RVA L_110a6
    TARGET_RVA Unwind_1b558

align 4, db 0
Unwind_1b588:
    db 1 | (4 << 3), 8, 2, 0 | (0 << 4)
    db 8, 4 | (12 << 4) ; SAVE_NONVOL
    dw 18
    TARGET_RVA L_110a6
    TARGET_RVA L_110c3
    TARGET_RVA Unwind_1b574

align 4, db 0
Unwind_1b59c:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_110a6
    TARGET_RVA L_110c3
    TARGET_RVA Unwind_1b574

align 4, db 0
Unwind_1b5ac:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_10ec0
    TARGET_RVA L_110a6
    TARGET_RVA Unwind_1b558

align 4, db 0
Unwind_1b5bc:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (13 << 4) ; SAVE_NONVOL
    dw 20
    TARGET_RVA L_10ec0
    TARGET_RVA L_110a6
    TARGET_RVA Unwind_1b558

align 4, db 0
Unwind_1b5d0:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_10ec0
    TARGET_RVA L_110a6
    TARGET_RVA Unwind_1b558

align 4, db 0
Unwind_1b5e0:
    db 1 | (0 << 3), 14, 2, 0 | (0 << 4)
    db 14, 2 | (3 << 4) ; ALLOC_SMALL
    db 10, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b5e8:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_11730
    TARGET_RVA L_11741
    TARGET_RVA Unwind_1b5e0

align 4, db 0
Unwind_1b5fc:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_11730
    TARGET_RVA L_11741
    TARGET_RVA Unwind_1b5e0

align 4, db 0
Unwind_1b60c:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b614:
    db 1 | (0 << 3), 15, 4, 0 | (0 << 4)
    db 15, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 15, 2 | (3 << 4) ; ALLOC_SMALL
    db 11, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b620:
    db 1 | (3 << 3), 54, 15, 0 | (0 << 4)
    db 40, 8 | (6 << 4) ; SAVE_XMM128
    dw 22
    db 36, 4 | (7 << 4) ; SAVE_NONVOL
    dw 55
    db 36, 4 | (6 << 4) ; SAVE_NONVOL
    dw 54
    db 36, 4 | (3 << 4) ; SAVE_NONVOL
    dw 53
    db 36, 1 | (0 << 4) ; ALLOC_LARGE
    dw 46
    db 24, 0 | (15 << 4) ; PUSH_NONVOL
    db 22, 0 | (14 << 4) ; PUSH_NONVOL
    db 20, 0 | (13 << 4) ; PUSH_NONVOL
    db 18, 0 | (12 << 4) ; PUSH_NONVOL
    db 16, 0 | (5 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot
    TARGET_RVA L_14fe8
    dd 344 ; GS cookie slot

align 4, db 0
Unwind_1b64c:
    db 1 | (3 << 3), 39, 4, 0 | (0 << 4)
    db 25, 1 | (0 << 4) ; ALLOC_LARGE
    dw 45
    db 14, 0 | (7 << 4) ; PUSH_NONVOL
    db 13, 0 | (5 << 4) ; PUSH_NONVOL
    TARGET_RVA L_14fe8
    dd 288 ; GS cookie slot

align 4, db 0
Unwind_1b660:
    db 1 | (4 << 3), 11, 4, 0 | (0 << 4)
    db 11, 4 | (14 << 4) ; SAVE_NONVOL
    dw 41
    db 4, 4 | (12 << 4) ; SAVE_NONVOL
    dw 43
    TARGET_RVA L_12220
    TARGET_RVA L_12247
    TARGET_RVA Unwind_1b64c

align 4, db 0
Unwind_1b678:
    db 1 | (4 << 3), 23, 4, 0 | (0 << 4)
    db 23, 4 | (6 << 4) ; SAVE_NONVOL
    dw 44
    db 8, 4 | (3 << 4) ; SAVE_NONVOL
    dw 50
    TARGET_RVA L_12247
    TARGET_RVA L_122ab
    TARGET_RVA Unwind_1b660

align 4, db 0
Unwind_1b690:
    db 1 | (4 << 3), 8, 2, 0 | (0 << 4)
    db 8, 4 | (15 << 4) ; SAVE_NONVOL
    dw 40
    TARGET_RVA L_122ab
    TARGET_RVA L_12305
    TARGET_RVA Unwind_1b678

align 4, db 0
Unwind_1b6a4:
    db 1 | (4 << 3), 18, 4, 0 | (0 << 4)
    db 18, 8 | (6 << 4) ; SAVE_XMM128
    dw 19
    db 8, 4 | (13 << 4) ; SAVE_NONVOL
    dw 42
    TARGET_RVA L_12305
    TARGET_RVA L_1239d
    TARGET_RVA Unwind_1b690

align 4, db 0
Unwind_1b6bc:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_12305
    TARGET_RVA L_1239d
    TARGET_RVA Unwind_1b690

align 4, db 0
Unwind_1b6cc:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_122ab
    TARGET_RVA L_12305
    TARGET_RVA Unwind_1b678

align 4, db 0
Unwind_1b6dc:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_12247
    TARGET_RVA L_122ab
    TARGET_RVA Unwind_1b660

align 4, db 0
Unwind_1b6ec:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_12220
    TARGET_RVA L_12247
    TARGET_RVA Unwind_1b64c

align 4, db 0
Unwind_1b6fc:
    db 1 | (4 << 3), 0, 14, 0 | (0 << 4)
    db 0, 8 | (6 << 4) ; SAVE_XMM128
    dw 19
    db 0, 4 | (15 << 4) ; SAVE_NONVOL
    dw 40
    db 0, 4 | (14 << 4) ; SAVE_NONVOL
    dw 41
    db 0, 4 | (13 << 4) ; SAVE_NONVOL
    dw 42
    db 0, 4 | (12 << 4) ; SAVE_NONVOL
    dw 43
    db 0, 4 | (6 << 4) ; SAVE_NONVOL
    dw 44
    db 0, 4 | (3 << 4) ; SAVE_NONVOL
    dw 50
    TARGET_RVA L_12220
    TARGET_RVA L_12247
    TARGET_RVA Unwind_1b64c

align 4, db 0
Unwind_1b728:
    db 1 | (3 << 3), 34, 8, 0 | (0 << 4)
    db 16, 1 | (0 << 4) ; ALLOC_LARGE
    dw 33
    db 9, 0 | (14 << 4) ; PUSH_NONVOL
    db 7, 0 | (13 << 4) ; PUSH_NONVOL
    db 5, 0 | (7 << 4) ; PUSH_NONVOL
    db 4, 0 | (6 << 4) ; PUSH_NONVOL
    db 3, 0 | (5 << 4) ; PUSH_NONVOL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL
    TARGET_RVA L_14fe8
    dd 240 ; GS cookie slot

align 4, db 0
Unwind_1b744:
    db 1 | (4 << 3), 8, 2, 0 | (0 << 4)
    db 8, 4 | (15 << 4) ; SAVE_NONVOL
    dw 32
    TARGET_RVA L_12a80
    TARGET_RVA L_12b30
    TARGET_RVA Unwind_1b728

align 4, db 0
Unwind_1b758:
    db 1 | (4 << 3), 8, 2, 0 | (0 << 4)
    db 8, 4 | (12 << 4) ; SAVE_NONVOL
    dw 42
    TARGET_RVA L_12b30
    TARGET_RVA L_12d3e
    TARGET_RVA Unwind_1b744

align 4, db 0
Unwind_1b76c:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_12a80
    TARGET_RVA L_12b30
    TARGET_RVA Unwind_1b728

align 4, db 0
Unwind_1b77c:
    db 1 | (4 << 3), 0, 2, 0 | (0 << 4)
    db 0, 4 | (15 << 4) ; SAVE_NONVOL
    dw 32
    TARGET_RVA L_12a80
    TARGET_RVA L_12b30
    TARGET_RVA Unwind_1b728

align 4, db 0
Unwind_1b790:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1b798:
    db 1 | (0 << 3), 10, 2, 0 | (0 << 4)
    db 10, 2 | (3 << 4) ; ALLOC_SMALL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b7a0:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    TARGET_RVA L_12fe0
    TARGET_RVA L_12fed
    TARGET_RVA Unwind_1b798

align 4, db 0
Unwind_1b7b4:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_12fe0
    TARGET_RVA L_12fed
    TARGET_RVA Unwind_1b798

align 4, db 0
Unwind_1b7c4:
    db 1 | (0 << 3), 10, 4, 0 | (0 << 4)
    db 10, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 10, 2 | (3 << 4) ; ALLOC_SMALL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b7d0:
    db 1 | (0 << 3), 33, 12, 0 | (0 << 4)
    db 33, 4 | (6 << 4) ; SAVE_NONVOL
    dw 12
    db 33, 4 | (5 << 4) ; SAVE_NONVOL
    dw 11
    db 33, 4 | (3 << 4) ; SAVE_NONVOL
    dw 10
    db 33, 2 | (3 << 4) ; ALLOC_SMALL
    db 29, 0 | (15 << 4) ; PUSH_NONVOL
    db 27, 0 | (14 << 4) ; PUSH_NONVOL
    db 25, 0 | (13 << 4) ; PUSH_NONVOL
    db 23, 0 | (12 << 4) ; PUSH_NONVOL
    db 21, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b7ec:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b7f4:
    db 1 | (3 << 3), 34, 7, 0 | (0 << 4)
    db 16, 1 | (0 << 4) ; ALLOC_LARGE
    dw 74
    db 9, 0 | (15 << 4) ; PUSH_NONVOL
    db 7, 0 | (13 << 4) ; PUSH_NONVOL
    db 5, 0 | (12 << 4) ; PUSH_NONVOL
    db 3, 0 | (6 << 4) ; PUSH_NONVOL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot
    TARGET_RVA L_14fe8
    dd 560 ; GS cookie slot

align 4, db 0
Unwind_1b810:
    db 1 | (4 << 3), 8, 2, 0 | (0 << 4)
    db 8, 4 | (7 << 4) ; SAVE_NONVOL
    dw 73
    TARGET_RVA L_13240
    TARGET_RVA L_1328b
    TARGET_RVA Unwind_1b7f4

align 4, db 0
Unwind_1b824:
    db 1 | (4 << 3), 8, 2, 0 | (0 << 4)
    db 8, 4 | (5 << 4) ; SAVE_NONVOL
    dw 81
    TARGET_RVA L_1328b
    TARGET_RVA L_132e8
    TARGET_RVA Unwind_1b810

align 4, db 0
Unwind_1b838:
    db 1 | (4 << 3), 8, 2, 0 | (0 << 4)
    db 8, 4 | (14 << 4) ; SAVE_NONVOL
    dw 72
    TARGET_RVA L_132e8
    TARGET_RVA L_13302
    TARGET_RVA Unwind_1b824

align 4, db 0
Unwind_1b84c:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_132e8
    TARGET_RVA L_13302
    TARGET_RVA Unwind_1b824

align 4, db 0
Unwind_1b85c:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_1328b
    TARGET_RVA L_132e8
    TARGET_RVA Unwind_1b810

align 4, db 0
Unwind_1b86c:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_13240
    TARGET_RVA L_1328b
    TARGET_RVA Unwind_1b7f4

align 4, db 0
Unwind_1b87c:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (5 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b884:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (5 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b88c:
    db 1 | (0 << 3), 18, 8, 0 | (0 << 4)
    db 18, 4 | (5 << 4) ; SAVE_NONVOL
    dw 10
    db 18, 4 | (3 << 4) ; SAVE_NONVOL
    dw 9
    db 18, 2 | (3 << 4) ; ALLOC_SMALL
    db 14, 0 | (14 << 4) ; PUSH_NONVOL
    db 12, 0 | (7 << 4) ; PUSH_NONVOL
    db 11, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b8a0:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (15 << 4) ; SAVE_NONVOL
    dw 8
    TARGET_RVA L_13900
    TARGET_RVA L_13967
    TARGET_RVA Unwind_1b88c

align 4, db 0
Unwind_1b8b4:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_13900
    TARGET_RVA L_13967
    TARGET_RVA Unwind_1b88c

align 4, db 0
Unwind_1b8c4:
    db 1 | (0 << 3), 65, 8, 0 | (0 << 4)
    db 65, 4 | (14 << 4) ; SAVE_NONVOL
    dw 11
    db 58, 4 | (5 << 4) ; SAVE_NONVOL
    dw 10
    db 8, 2 | (5 << 4) ; ALLOC_SMALL
    db 4, 0 | (7 << 4) ; PUSH_NONVOL
    db 3, 0 | (6 << 4) ; PUSH_NONVOL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b8d8:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (15 << 4) ; SAVE_NONVOL
    dw 12
    TARGET_RVA L_13a50
    TARGET_RVA L_13ade
    TARGET_RVA Unwind_1b8c4

align 4, db 0
Unwind_1b8ec:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_13a50
    TARGET_RVA L_13ade
    TARGET_RVA Unwind_1b8c4

align 4, db 0
Unwind_1b8fc:
    db 1 | (0 << 3), 15, 6, 0 | (0 << 4)
    db 15, 4 | (6 << 4) ; SAVE_NONVOL
    dw 7
    db 15, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 15, 2 | (3 << 4) ; ALLOC_SMALL
    db 11, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b90c:
    db 1 | (0 << 3), 10, 4, 0 | (0 << 4)
    db 10, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 10, 2 | (3 << 4) ; ALLOC_SMALL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b918:
    db 1 | (0 << 3), 24, 5, 0 | (0 << 4)
    db 24, 2 | (6 << 4) ; ALLOC_SMALL
    db 20, 0 | (14 << 4) ; PUSH_NONVOL
    db 18, 0 | (12 << 4) ; PUSH_NONVOL
    db 16, 0 | (6 << 4) ; PUSH_NONVOL
    db 15, 0 | (3 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1b928:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (7 << 4) ; SAVE_NONVOL
    dw 14
    TARGET_RVA L_13d20
    TARGET_RVA L_13d3b
    TARGET_RVA Unwind_1b918

align 4, db 0
Unwind_1b93c:
    db 1 | (4 << 3), 5, 2, 0 | (0 << 4)
    db 5, 4 | (13 << 4) ; SAVE_NONVOL
    dw 15
    TARGET_RVA L_13d3b
    TARGET_RVA L_13d80
    TARGET_RVA Unwind_1b928

align 4, db 0
Unwind_1b950:
    db 1 | (4 << 3), 14, 4, 0 | (0 << 4)
    db 14, 4 | (15 << 4) ; SAVE_NONVOL
    dw 6
    db 5, 4 | (5 << 4) ; SAVE_NONVOL
    dw 13
    TARGET_RVA L_13d80
    TARGET_RVA L_13d92
    TARGET_RVA Unwind_1b93c

align 4, db 0
Unwind_1b968:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_13d80
    TARGET_RVA L_13d92
    TARGET_RVA Unwind_1b93c

align 4, db 0
Unwind_1b978:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_13d3b
    TARGET_RVA L_13d80
    TARGET_RVA Unwind_1b928

align 4, db 0
Unwind_1b988:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_13d20
    TARGET_RVA L_13d3b
    TARGET_RVA Unwind_1b918

align 4, db 0
Unwind_1b998:
    db 1 | (3 << 3), 41, 11, 0 | (0 << 4)
    db 23, 4 | (3 << 4) ; SAVE_NONVOL
    dw 83
    db 23, 1 | (0 << 4) ; ALLOC_LARGE
    dw 74
    db 16, 0 | (15 << 4) ; PUSH_NONVOL
    db 14, 0 | (14 << 4) ; PUSH_NONVOL
    db 12, 0 | (13 << 4) ; PUSH_NONVOL
    db 10, 0 | (12 << 4) ; PUSH_NONVOL
    db 8, 0 | (7 << 4) ; PUSH_NONVOL
    db 7, 0 | (6 << 4) ; PUSH_NONVOL
    db 6, 0 | (5 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot
    TARGET_RVA L_14fe8
    dd 576 ; GS cookie slot

align 4, db 0
Unwind_1b9bc:
    db 1 | (0 << 3), 22, 4, 0 | (0 << 4)
    db 22, 1 | (0 << 4) ; ALLOC_LARGE
    dw 17
    db 15, 0 | (15 << 4) ; PUSH_NONVOL
    db 13, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1b9c8:
    db 1 | (4 << 3), 11, 4, 0 | (0 << 4)
    db 11, 4 | (14 << 4) ; SAVE_NONVOL
    dw 16
    db 4, 4 | (3 << 4) ; SAVE_NONVOL
    dw 20
    TARGET_RVA L_145a0
    TARGET_RVA L_145b6
    TARGET_RVA Unwind_1b9bc

align 4, db 0
Unwind_1b9e0:
    db 1 | (4 << 3), 16, 4, 0 | (0 << 4)
    db 16, 4 | (6 << 4) ; SAVE_NONVOL
    dw 22
    db 8, 4 | (5 << 4) ; SAVE_NONVOL
    dw 21
    TARGET_RVA L_145b6
    TARGET_RVA L_14639
    TARGET_RVA Unwind_1b9c8

align 4, db 0
Unwind_1b9f8:
    db 1 | (4 << 3), 108, 10, 0 | (0 << 4)
    db 108, 8 | (10 << 4) ; SAVE_XMM128
    dw 3
    db 97, 8 | (9 << 4) ; SAVE_XMM128
    dw 4
    db 86, 8 | (8 << 4) ; SAVE_XMM128
    dw 5
    db 19, 8 | (7 << 4) ; SAVE_XMM128
    dw 6
    db 5, 8 | (6 << 4) ; SAVE_XMM128
    dw 7
    TARGET_RVA L_14639
    TARGET_RVA L_14664
    TARGET_RVA Unwind_1b9e0

align 4, db 0
Unwind_1ba1c:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_14639
    TARGET_RVA L_14664
    TARGET_RVA Unwind_1b9e0

align 4, db 0
Unwind_1ba2c:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_145b6
    TARGET_RVA L_14639
    TARGET_RVA Unwind_1b9c8

align 4, db 0
Unwind_1ba3c:
    db 1 | (4 << 3), 0, 0, 0 | (0 << 4)
    TARGET_RVA L_145a0
    TARGET_RVA L_145b6
    TARGET_RVA Unwind_1b9bc

align 4, db 0
Unwind_1a940:
    db 1 | (0 << 3), 20, 8, 0 | (0 << 4)
    db 20, 4 | (6 << 4) ; SAVE_NONVOL
    dw 10
    db 20, 4 | (5 << 4) ; SAVE_NONVOL
    dw 9
    db 20, 4 | (3 << 4) ; SAVE_NONVOL
    dw 8
    db 20, 2 | (5 << 4) ; ALLOC_SMALL
    db 16, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a960:
    db 1 | (0 << 3), 20, 8, 0 | (0 << 4)
    db 20, 4 | (6 << 4) ; SAVE_NONVOL
    dw 10
    db 20, 4 | (5 << 4) ; SAVE_NONVOL
    dw 9
    db 20, 4 | (3 << 4) ; SAVE_NONVOL
    dw 8
    db 20, 2 | (5 << 4) ; ALLOC_SMALL
    db 16, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a954:
    db 1 | (0 << 3), 22, 4, 0 | (0 << 4)
    db 22, 2 | (5 << 4) ; ALLOC_SMALL
    db 18, 0 | (7 << 4) ; PUSH_NONVOL
    db 17, 0 | (6 << 4) ; PUSH_NONVOL
    db 16, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1a974:
    db 1 | (0 << 3), 22, 4, 0 | (0 << 4)
    db 22, 2 | (5 << 4) ; ALLOC_SMALL
    db 18, 0 | (7 << 4) ; PUSH_NONVOL
    db 17, 0 | (6 << 4) ; PUSH_NONVOL
    db 16, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1ba4c:
    db 1 | (0 << 3), 7, 1, 0 | (0 << 4)
    db 7, 2 | (6 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1ba54:
    db 1 | (0 << 3), 8, 2, 0 | (0 << 4)
    db 8, 2 | (7 << 4) ; ALLOC_SMALL
    db 4, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1ba5c:
    db 1 | (4 << 3), 18, 6, 0 | (0 << 4)
    db 18, 4 | (14 << 4) ; SAVE_NONVOL
    dw 6
    db 13, 4 | (6 << 4) ; SAVE_NONVOL
    dw 7
    db 5, 4 | (3 << 4) ; SAVE_NONVOL
    dw 10
    TARGET_RVA L_14ad0
    TARGET_RVA L_14b15
    TARGET_RVA Unwind_1ba54

align 4, db 0
Unwind_1ba78:
    db 1 | (4 << 3), 0, 4, 0 | (0 << 4)
    db 0, 4 | (14 << 4) ; SAVE_NONVOL
    dw 6
    db 0, 4 | (6 << 4) ; SAVE_NONVOL
    dw 7
    TARGET_RVA L_14ad0
    TARGET_RVA L_14b15
    TARGET_RVA Unwind_1ba54

align 4, db 0
Unwind_1bac8:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1baa8:
    db 1 | (0 << 3), 9, 1, 0 | (0 << 4)
    db 9, 2 | (6 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1baa0:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1ba90:
    db 1 | (0 << 3), 8, 1, 0 | (0 << 4)
    db 8, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1ba98:
    db 1 | (0 << 3), 17, 1, 0 | (0 << 4)
    db 17, 2 | (6 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bab0:
    db 1 | (0 << 3), 10, 4, 0 | (0 << 4)
    db 10, 4 | (3 << 4) ; SAVE_NONVOL
    dw 13
    db 10, 2 | (7 << 4) ; ALLOC_SMALL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1babc:
    db 1 | (0 << 3), 8, 4, 0 | (0 << 4)
    db 8, 2 | (7 << 4) ; ALLOC_SMALL
    db 4, 0 | (7 << 4) ; PUSH_NONVOL
    db 3, 0 | (6 << 4) ; PUSH_NONVOL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bad8:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bad0:
    db 1 | (0 << 3), 2, 1, 0 | (0 << 4)
    db 2, 0 | (3 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bae0:
    db 1 | (0 << 3), 0, 0, 0 | (0 << 4)

align 4, db 0
Unwind_1bae4:
    db 1 | (0 << 3), 21, 8, 0 | (0 << 4)
    db 21, 4 | (6 << 4) ; SAVE_NONVOL
    dw 8
    db 21, 4 | (3 << 4) ; SAVE_NONVOL
    dw 7
    db 21, 2 | (1 << 4) ; ALLOC_SMALL
    db 14, 0 | (14 << 4) ; PUSH_NONVOL
    db 12, 0 | (7 << 4) ; PUSH_NONVOL
    db 11, 0 | (5 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bba0:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1baf8:
    db 1 | (2 << 3), 21, 8, 0 | (0 << 4)
    db 21, 4 | (7 << 4) ; SAVE_NONVOL
    dw 9
    db 21, 4 | (6 << 4) ; SAVE_NONVOL
    dw 7
    db 21, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 21, 2 | (3 << 4) ; ALLOC_SMALL
    db 17, 0 | (14 << 4) ; PUSH_NONVOL
    TARGET_RVA L_17cfe
    dd 2 ; scope count
    TARGET_RVA L_153f4
    TARGET_RVA L_15463
    TARGET_RVA L_17f59
    dd 0 ; termination scope
    TARGET_RVA L_154c6
    TARGET_RVA L_154d1
    TARGET_RVA L_17f59
    dd 0 ; termination scope

align 4, db 0
Unwind_1bb3c:
    db 1 | (2 << 3), 10, 4, 0 | (0 << 4)
    db 10, 4 | (3 << 4) ; SAVE_NONVOL
    dw 8
    db 10, 2 | (5 << 4) ; ALLOC_SMALL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL
    TARGET_RVA L_17cfe
    dd 4 ; scope count
    TARGET_RVA L_1550b
    TARGET_RVA L_1552a
    TARGET_RVA L_17f70
    dd 0 ; termination scope
    TARGET_RVA L_15500
    TARGET_RVA L_1553e
    TARGET_RVA L_17f89
    dd 0 ; termination scope
    TARGET_RVA L_15547
    TARGET_RVA L_15552
    TARGET_RVA L_17f70
    dd 0 ; termination scope
    TARGET_RVA L_15547
    TARGET_RVA L_15553
    TARGET_RVA L_17f89
    dd 0 ; termination scope

align 4, db 0
Unwind_1bba8:
    db 1 | (1 << 3), 26, 6, 0 | (0 << 4)
    db 26, 4 | (3 << 4) ; SAVE_NONVOL
    dw 15
    db 26, 2 | (7 << 4) ; ALLOC_SMALL
    db 22, 0 | (14 << 4) ; PUSH_NONVOL
    db 20, 0 | (7 << 4) ; PUSH_NONVOL
    db 19, 0 | (6 << 4) ; PUSH_NONVOL
    TARGET_RVA L_17cfe
    dd 1 ; scope count
    TARGET_RVA L_15589
    TARGET_RVA L_15666
    TARGET_RVA L_17f9d
    TARGET_RVA L_15666

align 4, db 0
Unwind_1bbd8:
    db 1 | (0 << 3), 15, 6, 0 | (0 << 4)
    db 15, 4 | (6 << 4) ; SAVE_NONVOL
    dw 7
    db 15, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 15, 2 | (3 << 4) ; ALLOC_SMALL
    db 11, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bbf4:
    db 1 | (0 << 3), 9, 2, 0 | (0 << 4)
    db 9, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (5 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bbe8:
    db 1 | (0 << 3), 13, 4, 0 | (0 << 4)
    db 13, 4 | (3 << 4) ; SAVE_NONVOL
    dw 10
    db 13, 2 | (5 << 4) ; ALLOC_SMALL
    db 6, 0 | (5 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bbfc:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bc04:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bcb0:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bc44:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bc88:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bc80:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bca0:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bca8:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bc6c:
    db 1 | (0 << 3), 20, 8, 0 | (0 << 4)
    db 20, 4 | (6 << 4) ; SAVE_NONVOL
    dw 8
    db 20, 4 | (5 << 4) ; SAVE_NONVOL
    dw 7
    db 20, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 20, 2 | (3 << 4) ; ALLOC_SMALL
    db 16, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bc90:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bc98:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bc54:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bc64:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bc1c:
    db 1 | (1 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (2 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot
    TARGET_RVA L_17cfe
    dd 1 ; scope count
    TARGET_RVA L_15b33
    TARGET_RVA L_15bbd
    TARGET_RVA L_17fd3
    TARGET_RVA L_15bbd

align 4, db 0
Unwind_1bc4c:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bc5c:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bc14:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (3 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bc0c:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bcc8:
    db 1 | (0 << 3), 21, 5, 0 | (0 << 4)
    db 21, 4 | (3 << 4) ; SAVE_NONVOL
    dw 186
    db 21, 1 | (0 << 4) ; ALLOC_LARGE
    dw 184
    db 6, 0 | (5 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bcb8:
    db 1 | (0 << 3), 7, 2, 0 | (0 << 4)
    db 7, 1 | (0 << 4) ; ALLOC_LARGE
    dw 19

align 4, db 0
Unwind_1bcc0:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bcd8:
    db 1 | (0 << 3), 10, 4, 0 | (0 << 4)
    db 10, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 10, 2 | (3 << 4) ; ALLOC_SMALL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bce4:
    db 1 | (0 << 3), 10, 4, 0 | (0 << 4)
    db 10, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 10, 2 | (3 << 4) ; ALLOC_SMALL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bcf0:
    db 1 | (0 << 3), 10, 4, 0 | (0 << 4)
    db 10, 4 | (3 << 4) ; SAVE_NONVOL
    dw 6
    db 10, 2 | (3 << 4) ; ALLOC_SMALL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bd0c:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bcfc:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bd14:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bd04:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bd1c:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bd24:
    db 1 | (0 << 3), 4, 1, 0 | (0 << 4)
    db 4, 2 | (4 << 4) ; ALLOC_SMALL
    dw 0 ; unused alignment slot

align 4, db 0
Unwind_1bd30:
    db 1 | (0 << 3), 0, 0, 0 | (0 << 4)

align 4, db 0
Unwind_1bd38:
    db 1 | (0 << 3), 0, 0, 0 | (0 << 4)

align 4, db 0
Unwind_1be1c:
    db 1 | (0 << 3), 5, 2, 0 | (0 << 4)
    db 5, 2 | (7 << 4) ; ALLOC_SMALL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1be48:
    db 1 | (0 << 3), 7, 4, 0 | (0 << 4)
    db 7, 2 | (7 << 4) ; ALLOC_SMALL
    db 3, 0 | (3 << 4) ; PUSH_NONVOL
    db 2, 0 | (7 << 4) ; PUSH_NONVOL
    db 1, 0 | (6 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1be54:
    db 1 | (0 << 3), 11, 6, 0 | (0 << 4)
    db 11, 2 | (5 << 4) ; ALLOC_SMALL
    db 7, 0 | (3 << 4) ; PUSH_NONVOL
    db 6, 0 | (7 << 4) ; PUSH_NONVOL
    db 5, 0 | (6 << 4) ; PUSH_NONVOL
    db 4, 0 | (14 << 4) ; PUSH_NONVOL
    db 2, 0 | (15 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bb34:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (5 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bb90:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (5 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bb98:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (3 << 4) ; ALLOC_SMALL
    db 2, 0 | (5 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bbd0:
    db 1 | (0 << 3), 6, 2, 0 | (0 << 4)
    db 6, 2 | (5 << 4) ; ALLOC_SMALL
    db 2, 0 | (5 << 4) ; PUSH_NONVOL

align 4, db 0
Unwind_1bc3c:
    db 1 | (0 << 3), 2, 1, 0 | (0 << 4)
    db 2, 0 | (5 << 4) ; PUSH_NONVOL
    dw 0 ; unused alignment slot
%endmacro
