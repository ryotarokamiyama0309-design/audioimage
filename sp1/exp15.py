import numpy as np
import matplotlib.pyplot as plt

# FIRフィルタの係数を読み込む
data = np.loadtxt("DSP/mihon.imp")
h = data[:, 1]

# 零点を求める
z = np.roots(h)

# 単位円
theta = np.linspace(0, 2*np.pi, 500)

plt.figure(figsize=(6, 6))

plt.plot(np.cos(theta), np.sin(theta),
         color="black", label="Unit circle")

# 零点を表示
plt.scatter(z.real, z.imag,
            facecolors="none", edgecolors="blue",
            label="Zeros")

plt.axhline(0, color="gray")
plt.axvline(0, color="gray")

plt.xlabel("Real")
plt.ylabel("Imaginary")
plt.title("Zeros of FIR Filter")

plt.axis("equal")
plt.grid()
plt.legend()

plt.savefig("exp15.png", dpi=300)
plt.show()