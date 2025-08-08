# import matplotlib.pyplot as plt
# import numpy as np

# # Generate random monthly electricity bills for a year (assuming in dollars)
# np.random.seed(0)  # for reproducibility
# months = np.arange(1, 13)
# bills = np.random.uniform(50, 200, size=12)  # random bills between $50 and $200

# # Plotting using different chart types
# plt.figure(figsize=(14, 5))

# # Line chart
# plt.subplot(1, 3, 1)
# plt.plot(months, bills, marker='o', color='b', linestyle='-', linewidth=2)
# plt.title('Monthly Electricity Bills (Line Chart)')
# plt.xlabel('Month')
# plt.ylabel('Electricity Bill ($)')

# # Bar chart
# plt.subplot(1, 3, 2)
# plt.bar(months, bills, color='g')
# plt.title('Monthly Electricity Bills (Bar Chart)')
# plt.xlabel('Month')
# plt.ylabel('Electricity Bill ($)')

# # Pie chart
# plt.subplot(1, 3, 3)
# plt.pie(bills, labels=months, autopct='%1.1f%%', startangle=140)
# plt.axis('equal')  # Equal aspect ratio ensures that pie is drawn as a circle.
# plt.title('Monthly Electricity Bills (Pie Chart)')

# plt.tight_layout()
# plt.show()

import matplotlib.pyplot as plt
import numpy as np
np.random.seed(0)
month=np.arange(1,13)
bills=np.random.uniform(50,200,size=12)
plt.figure(figsize=(14,5))
plt.subplot(1,3,1)
plt.plot(month,bills,color='blue',linestyle='-',linewidth=2)
plt.title('Monthly Electricity Bills (Line Chart)')
plt.xlabel('month')
plt.ylabel('bills')




# bar 
plt.subplot(1,3,2)
plt.bar(month,bills,color='r')
plt.title('Elet')
plt.xlabel('month')
plt.ylabel('bills')

plt.subplot(1,3,3)
plt.pie(bills,autopct='%1.1f%%')
plt.axis('equal')
plt.title('Elet')

plt.tight_layout()
plt.show()