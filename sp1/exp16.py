import numpy as np
import matplotlib.pyplot as plt

# インパルス応答の読み込み
data = np.loadtxt("DSP/mihon.imp")
n = data[:, 0]
h = data[:, 1]

# サンプリング周波数
Fs = 44100

# 周波数
f = np.linspace(0, Fs/2, 5000)

# 周波数応答の計算
H = np.zeros(len(f), dtype=complex)

for i in range(len(h)):
    H += h[i] * np.exp(-1j * 2*np.pi*f*n[i]/Fs)

# 振幅特性
gain = np.abs(H)

# グラフの作成
plt.figure(figsize=(8, 5))
plt.plot(f, gain)

plt.xlabel("Frequency [Hz]")
plt.ylabel("|H(w)|")
plt.title("Frequency Response of FIR Filter")

plt.xlim(0, 22050)
plt.ylim(0, 1.1)
plt.xticks(np.arange(0, 22001, 2000))
plt.grid()
plt.tight_layout()

plt.savefig("exp16.png", dpi=300)
plt.show()