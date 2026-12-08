# AdsComparer.exe

Plus · 实装文件版本 `1.0.0.0` · **本地静态复核通过，待总控裁定及发布**。

原件位于 `C:\Program Files\Common Files\AspenTech Shared\Aspen Data Share V15.0\AdsComparer.exe`，大小 48,248 B，SHA-256 为 `a2e1d9e2f9633a6030d6afef011f76280c0a435b01db53361282d3a60591544d`。固定主干 `5317b56991c84490370497960978cef6c2b5c66c` 的对象状态为「待静态验收」。

冻结源码包 `AdsComparer.exe.source-v8.zip` 含 11 个文件，SHA-256 为 `9f93828f9f88b754e86f03dd29fd126fa91040ceb5aede4fd2934131c3a678c9`。文件树 SHA-256 为 `bbdde1390a820a03d287b264999557a45d76ed1aefb78413127c3ddf877683e6`。包内包括可编辑的主程序 C#、三份资源载荷、可编辑的编译期参考契约、构建和比较入口。随件保留的 BAML 用于核对静态绑定。

## 直接回编与核验

| 范围 | 独立实测 |
| --- | --- |
| CIL 和声明 | 109 个方法完整配对。核对 3,087 条指令、8,933 B CIL、154 个局部槽和 11 个异常区域。71 个方法的原始 CIL 字节相同，其余 38 个方法的 114 处 token 重排均指向原目标。微软 `ildasm /raweh` 交叉确认 109 个完整方法块。 |
| 外部绑定 | 编译期参考契约构建的 9 个 AssemblyRef、164 个 TypeRef 和 270 个 MemberRef 按完整作用域相同。契约以 `/refonly` 生成 `CompareAds 1.0.0.0`，只表达原件消费的七个成员。使用实装 `CompareAds 41.0.0.0` 的对照构建保留版本变化，涉及七个方法中的 16 处指令操作数和一项方法声明。 |
| CLR 元数据 | 15 个类型、74 个字段、20 个属性、1 个事件和 22 张有行 CLR 表已核对。唯一 sequential 类型 `RunnerArg` 的字段顺序一致。元数据布局、MVID 及压缩签名编码有构建差异，`#Strings` 和 `#US` 逐字节一致。 |
| PE、资源与 WPF | PE32、启动标志、CLR `0x20003`、托管入口、原生导入跳转及重定位一致。两项 Win32 和两项托管资源逐字节吻合，核对了四份 BAML 和十个 WPF 初始化或连接方法。 |

从冻结包在独立空目录复跑得到两个 43,008 B 的直接回编件。编译期参考契约构建的 SHA-256 为 `35b72dc07eb3908f0860987372591fc66768e9c0870270e0f0a06182130c65c4`，实装依赖构建为 `1437bc14981427c02dd34c363d73a9e36a4242df44cfa03fc3a8b99e240ef745`。两者均为无签名的编译输出，时间戳、校验和、CodeView 和部分物理位置有差异。

旧 v7 路线单独以 `--original` 终检。接回原件元数据、资源、调试信息和证书等布局数据后，48,248 B 产物与原件逐字节一致。本轮裁定依据上表的源码直接回编。固定验收器的直接对照仍返回待核，令牌诊断的实测复现见 [Issue #594](https://github.com/DenseFLoe/Aspen-for-mac/issues/594)。

## 证据与下一步

复现命令、输入与输出指纹见 [独立复核命令](review/COMMANDS.md)、[复核报告](review/REVIEW.json) 和 [独立指纹清单](review/FINGERPRINTS.json)。制作方原始记录见 [制作回执](make/MAKER-RESULT.json)，旧路线实测见 [回放终检](make/evidence/legacy-replay.json)。

总控可按冻结包及独立复核指纹核定归档。实际加载的 CompareAds 提供方、原厂签名策略、界面交互及文件比较结果留待 Windows 阶段。

