# Embedded AI 与 LVGL 交互界面 Demo

本仓库整理了嵌入式人工智能课程项目中的两部分代码：RK3568/Linux 端的 DeepSeek Ollama 请求客户端，以及 LVGL 智能交互界面逻辑。

## 目录

### `deepseek-client`

- 使用 C 语言 Socket 连接 Ollama HTTP 接口。
- 请求本地 `deepseek-r1:1.5b` 模型，关闭流式输出。
- 使用 cJSON 解析 JSON 响应。
- 处理 HTTP 响应体定位、Unicode 转义、思考标签清理、接收长度限制和异常返回。
- 默认连接 `127.0.0.1:11434`，可通过编译宏调整。

构建：

```bash
cd deepseek-client
make
```

交叉编译示例：

```bash
make CC=aarch64-linux-gcc
```

### `lvgl-ui`

- LVGL v9.4 智能问答交互界面。
- 包含登录、注册、找回密码、问答页面等屏幕事件与状态管理。
- 保留 `src/main.c`、`src/mydemo.c`、`src/lib`、`src/UI` 和 LVGL 配置。
- `UI/fonts` 与 `UI/images` 为 SquareLine/LVGL 生成的大体积资源数组，未放入仓库；可从原始工程重新生成。
- 完整 LVGL 框架未重复提交，构建前需将 LVGL v9.4 放在 `lvgl-ui/lvgl`。

预览：

![LVGL UI preview](docs/ui-preview.png)

## 技术点

C、Linux Socket、HTTP、JSON、Ollama、AArch64 交叉编译、LVGL、SquareLine Studio、状态管理与设备交互。

## 课程项目说明

本项目为嵌入式人工智能课程原型，适用于学习与展示。示例登录账号仅用于界面演示，不代表生产认证方案。

