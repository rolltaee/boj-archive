import os
import re

# 집계할 티어 폴더 이름 (실제 저장소의 폴더명과 대소문자가 정확히 일치해야 함)
TIERS = ["Bronze", "Silver", "Gold", "Platinum"]

counts = {}
total = 0

for tier in TIERS:
    count = 0
    if os.path.isdir(tier):
        # 하위 폴더가 있어도 모두 탐색하여 .cpp 파일 개수 집계
        for root, _, files in os.walk(tier):
            count += sum(1 for f in files if f.endswith(".cpp"))
    counts[tier] = count
    total += count

# README.md에 들어갈 마크다운 표 생성
lines = [
    "| 티어 | 풀이 수 |",
    "| :--- | :--- |",
]
for tier in TIERS:
    lines.append(f"| {tier} | {counts[tier]} |")
lines.append(f"| **총합** | **{total}** |")

new_table = "\n".join(lines)

# README.md 읽고 마커 사이만 교체
with open("README.md", "r", encoding="utf-8") as f:
    readme = f.read()

pattern = r"(<!-- STATS_START -->)(.*?)(<!-- STATS_END -->)"
updated_readme = re.sub(
    pattern,
    f"\\1\n{new_table}\n\\3",
    readme,
    flags=re.DOTALL,
)

with open("README.md", "w", encoding="utf-8") as f:
    f.write(updated_readme)