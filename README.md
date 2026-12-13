# -web-tools 作品集合

> 个人作品集合：两个网页小工具 + 一个 AI 智能体配置，均由 AI 辅助开发（Vibe Coding），用于实践大模型应用与 Web 开发。

## 📁 作品列表

### 1. 📐 单位换算器（index.html）

- **功能**：支持米 ↔ 英尺、摄氏 ↔ 华氏双向换算；输入校验、错误提示、回车快捷换算
- **技术**：原生 HTML / CSS / JavaScript，卡片式 UI + 响应式布局
- **在线体验**：<https://sa05060411.github.io/-web-tools/>（开启 GitHub Pages 后生效）

### 2. 📚 我的阅读清单（tracker.html）

- **功能**：添加书籍、已读/未读标记、删除、阅读进度统计；数据保存在浏览器本地（localStorage），无需服务器
- **技术**：原生 HTML / CSS / JavaScript（含输入校验、XSS 转义、事件委托）
- **在线体验**：<https://sa05060411.github.io/-web-tools/tracker.html>

### 3. 🩺 医生助手——全科症状分诊 AI 智能体（医生助手.json）

- **说明**：基于 FastGPT 平台搭建的 AI 智能体配置（DeepSeek 大模型），用户描述症状后给出初步风险分级与就医指引
- **使用**：在 FastGPT「工作室 → 应用」中导入本 JSON 文件，重新绑定自己的模型账号后即可使用
- **提示词设计亮点**：角色设定、症状信息提取、红旗症状识别、风险分级（急诊/门诊/短期观察）、安全边界（急重症优先引导就医、与医疗无关问题固定拒答）

## 🛠️ 技术栈

FastGPT · DeepSeek · HTML · CSS · JavaScript · Git / GitHub · VS Code · Claude Code

## 📮 联系我

【邮箱】2177206315 【电话】13384782029
