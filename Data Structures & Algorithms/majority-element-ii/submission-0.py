class Solution:
    def majorityElement(self, nums: List[int]) -> List[int]:
        count1=0
        majority1=0
        count2=0
        majority2=0
# assumption part
        for i in nums:
            if majority1==i:
                count1+=1
            elif majority2==i:
                count2+=1
            elif count1==0:
                majority1=i
                count1=1
            elif count2==0:
                majority2=i
                count2=1
            else:
                count1-=1
                count2-=1
# verification part
        res=[]
        counter1=counter2=0
        for i in nums:
            if i==majority1:
                counter1+=1
            elif i==majority2:
                counter2+=1
        if counter1 > len(nums)//3:
            res.append(majority1)
        if counter2 > len(nums)//3:
            res.append(majority2)
        return res