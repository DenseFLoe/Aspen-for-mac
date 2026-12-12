# zedistu.dll.可回编源码.zip 交付说明

- 原件 <code>zedistu.dll</code>
- 产品 <code>Plus</code>
- 原路径 <code>[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/zedistu.dll</code>
- 原件 SHA-256 <code>61f95510350afd2520bcf068bafb49c34fd6c06bd6bf717991959d257feaf0da</code>
- 作业标识 <code>round-20261211-blank</code>
- 生成时间 <code>2026-12-11T05:25:10+08:00</code>
- 派工表 <code>work/round-20261211-blank/dispatch.json</code>
- 交付清单 <code>work/round-20261211-blank/61f95510350afd2520bcf068bafb49c34fd6c06bd6bf717991959d257feaf0da/manifest.json</code>
- 交付清单 SHA-256 <code>643b3b081aab6b717ed8840b7e9db116db86b2bbd3172e4bff66612bea5aa3bb</code>
- 固定验收器版本 <code>1.12</code>
- 验收器源码树 SHA-256 <code>bbfd3e7dad36911a0b4f2194afe23d551eeb2afde7d42315249d11102912e8c5</code>

## 交付与证据

- source <code>work/round-20261211-blank/61f95510350afd2520bcf068bafb49c34fd6c06bd6bf717991959d257feaf0da/交付/zedistu.dll.可回编源码.zip · SHA-256 d80c74395ebf2e1f2bb696d6304a71e5dfca44685d3e2a1e6e3fcd2dea60fff4</code>
- evidence <code>work/round-20261211-blank/61f95510350afd2520bcf068bafb49c34fd6c06bd6bf717991959d257feaf0da/交付/zedistu.dll.可回编源码.zip.md · SHA-256 d14016d6540d5e79e0154ed4283f468a4ab73e0039f4a4a81270a3b07f6a3043</code>
- evidence <code>work/round-20261211-blank/61f95510350afd2520bcf068bafb49c34fd6c06bd6bf717991959d257feaf0da/报告/空目录回编静态复验核对报告.json · SHA-256 7760e4b1036bba8a1a7a792fb624ea113ede1577b727811c2012858246e9f1ff</code>
- evidence <code>work/round-20261211-blank/61f95510350afd2520bcf068bafb49c34fd6c06bd6bf717991959d257feaf0da/报告/空目录回编静态复验核对报告.md · SHA-256 493809d4a723ebf8775a972e840f95b676a56090bee1a4f160e4fb21f6fc21b2</code>
- evidence <code>work/round-20261211-blank/61f95510350afd2520bcf068bafb49c34fd6c06bd6bf717991959d257feaf0da/报告/源码包核验记录.json · SHA-256 48b2867eb73956a143f32581eba6aa303c4106664ec19af6b6292105f33f62a2</code>
- evidence <code>work/round-20261211-blank/61f95510350afd2520bcf068bafb49c34fd6c06bd6bf717991959d257feaf0da/报告/verify-item-20261211T053500Z.json · SHA-256 2975a13e0cc2e906ed979ed4908f504cd3570b5b85692dc1b6e8d394d54f2ccb</code>

交付路径和指纹来自冻结清单，归档预检按路径实读核对。

## 验收器实测

本次无对应验收回执。

## 本次修改

> 本轮只在本件派工目录内补件，按 2A 与阶段成果既有材料接续，未从头重做。
> 1) 复用 逐文件逆向成果（2A）/zedistu.dll/逆向成果/阶段成果/Engine-Xeq-e98852566a/zedistu.dll.native-source.zip 的 6 个类型化源码成员（layout、x64.asm.jsonl、unsigned-pe-header、read-only-data、initialized-data、版本资源 16/1/1033），逐成员核对指纹后原样使用，未改动任何字节；该压缩件指纹 bb724b420320b84f6ec46be674ca488e80718bc14695e1fef33a7744ebe93a28。
> 2) 补齐既有材料缺的构建入口与输入绑定：包根新增 verify_static.py（先自校验 9 个固定工具脚本指纹、6 个源码成员指纹和 iced-x86 1.21.0 / pefile 2024.8.26 依赖，再调用固定工具 native_source_x64_v4 的 source_members/build 冷汇编镜像）和 README.md（成员职责、构建命令、差异边界）。为不破坏固定路线对包根成员的约束，包内只放 6 个源码成员加该路线允许的 README.md、verify_static.py，不放入 build-config.json 或 compiler/ 之类额外文件。
> 3) 冻结交付 交付/zedistu.dll.可回编源码.zip（1,677,336 字节，SHA-256 d80c74395ebf2e1f2bb696d6304a71e5dfca44685d3e2a1e6e3fcd2dea60fff4），从该 ZIP 解压到空目录实际写出单独目标文件，再与安装原件做逐字节规范化比对，写 报告/空目录回编静态复验核对报告.json/.md 与 报告/源码包核验记录.json。
> 4) 冷构建产物另存 回编产物/zedistu.dll（SHA-256 44e84d67c1450343a225a4a56e9304a63c0f20cf36cf156f87986e12fac71d03，1,052,160 字节），构建现场为本轮一次性目录。
> 5) 按任务卡 verifier.readme 指向的固定版说明跑固定验收器 1.12 取回执（报告/verify-item-20261211T053500Z.json，退出码 2，inconclusive/whole_item_proof_outstanding）。

## 分析结论

> 回编结论 通过（沿用项目同类原生件既有口径）。冷构建未签名镜像 1,052,160 字节；安装原件 1,062,440 字节 = 冷构建 + 10,280 字节 Authenticode 签名。把 PE 校验和（4 字节）和安全目录（8 字节）清零后，原件与回编件同为 713f75af52a41bc8c348a6f6a6025af4cc0b490f585eba00a1c2dbde8f739805，比较的 1,052,160 字节全部相同；签名证明记录 algorithm sha256、image_digest 649e8ba5e85265360653a26dde06b5339bbe0d1a12e37895f1ccc0ec681703a0。固定工具 native_source_x64_v4.check(pinned=True) 判 pass，无 findings；交付树指纹 c79f3fbfeff6315da9c8c9e873fa3abd8e97c581220417c56f089b4b1ab5aefc。
> 覆盖：.text 912,384 字节全部由 161,810 条类型化 AMD64 指令行重新汇编，属可编辑指令源而非 .byte 回放，也没有用覆盖表或历史回执替代；.pdata 229 条运行时函数、.reloc 5 页 658 项、.rsrc 三层目录加版本资源（16/1/1033，800 字节）、_RDATA 576 个绝对分派槽全部按 layout 重建。576 个槽中序号 161、571 声明为 null，原件对应 qword 为 0，与冷构建一致，因此这 2 个槽不是缺口。
> 之前 2A 判「静态验收未通过」的直接原因（缺可复现的构建入口、配置或输入绑定，压缩件未确认含完整可编辑源码）本轮已闭合：输入成员未改，新增入口只读包内成员和固定工具，不读安装原件、旧产物或基线二进制；包内确为 6 个可编辑源码成员，非仅覆盖表。
> 固定验收器 1.12 的 item 只识别 coverage.csv、calls.csv、s5/、native-asm/ 等有限协议文件，没有 typed-source 原生源码路线，对本次交付返回 inconclusive/whole_item_proof_outstanding（退出码 2，与预期一致）。该回执只表示 1.12 未受理此交付形式，不代表回编失败；整件结论以上述空目录回编与固定工具实测为准。前一次 1.9 回执（20261206T051330Z）的 unresolved_destinations 属 calls.csv 控制流登记口径，与本轮字节级复现结论不冲突。

## 剩余缺口

> - 固定验收器 1.12 没有 typed-source 原生源码整件回编路线（verify.py item 不识别 &lt;文件名&gt;.layout.json + &lt;文件名&gt;.x64.asm.jsonl + unsigned-pe-header.bin 组合），本件整件结论只能由固定工具 native_source_x64_v4.check 加空目录回编证据支撑，回执状态为 inconclusive。建议登记 verifier-capability 阻塞，不要在同一档位重复探测。
> - 旧 1.9 回执记录的寄存器间接 CALL 目标（site_rva 0x4ac3 等，见阶段成果 control-gaps.csv）仍未提交 target-evidence.json 逐址依据；该专项属 calls.csv 路线，本轮按不重复探测同一档位处理，保留待核。
> - 2A 状态仍为「静态验收未通过」，文件夹仍指向 逆向成果/待静态验收/Plus/…，需要主控按本件证据回写状态与文件夹。

## 后续建议

> - 主控按本报告与 报告/空目录回编静态复验核对报告.json 用 dsh_update_2a.py 回写本件状态与文件夹（依据同 ACMOtf380.dll、oomfutils.dll、zepetrofrac.dll 的空目录回编口径），并把冻结包、同名说明、核验记录和回执一并归档。
> - 建议先登记 verifier-capability 阻塞：待固定验收器新增 typed-source 原生源码路线后，用同一原件指纹 61f955…、同一交付树指纹 c79f3fbf…（若重新冻结则按新指纹）和固定工具树源码树指纹 bbfd3e7d… 复验；届时应能得到有结论的回执。
> - 若要同时闭合 calls.csv 未决间接目标，按固定版说明「下游如何提交间接 CALL 的目标依据」补 target-evidence.json（guard_dispatch / readonly_slot 见证）；该项不改变本轮整件字节级结论。
