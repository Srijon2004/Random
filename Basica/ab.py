# import matplotlib.pyplot as plt
# import numpy as np

# np.random.seed(0)
# x=np.random.uniform(20,200,20)
# y=np.random.uniform(20,200,20)

# plt.figure(figsize=(10,5))
# plt.scatter(x,y,color='blue',edgecolors='black',s=50)
# plt.title('ppp')
# plt.xlabel('kkj')
# plt.ylabel('hjbh')
# plt.grid(True,linestyle='--',linewidth=2)
# plt.tight_layout()
# plt.show()

# import matplotlib.pyplot as plt
# import numpy as np

# x=np.linspace(0,2*np.pi,500)
# sin_y=np.sin(x)
# cos_y=np.cos(x)

# plt.figure(figsize=(10,5))

# plt.plot(x,sin_y,color='red',label='six_y')
# plt.plot(x,cos_y,color='black',label='six_y')
# plt.title('ppp')
# plt.xlabel('kkj')
# plt.ylabel('hjbh')
# plt.axvline(0,color='black',linewidth=2,linestyle='--')
# plt.axhline(0,color='black',linewidth=2,linestyle='--')
# plt.legend()
# plt.grid(True,linestyle='--',linewidth='0.7')
# plt.show()

import numpy as np
import matplotlib.pyplot as plt

# Generate x values (from 0 to 2π)
x = np.linspace(0, 2 * np.pi, 500)

# Calculate y values for sin(x) and cos(x)
sin_y = np.sin(x)
cos_y = np.cos(x)

# Plot sin(x) and cos(x)
plt.figure(figsize=(10, 6))
plt.plot(x, sin_y, label="sin(x)", color="blue", linewidth=2)
plt.plot(x, cos_y, label="cos(x)", color="red", linewidth=2)
plt.title("Sine and Cosine Curves")
plt.xlabel("x (radians)")
plt.ylabel("y")
plt.axhline(0, color="black", linewidth=0.8, linestyle="--")  # Add x-axis
plt.axvline(0, color="black", linewidth=0.8, linestyle="--")  # Add y-axis
# plt.legend()
plt.grid(True, linestyle='--', alpha=0.7)
plt.show()

