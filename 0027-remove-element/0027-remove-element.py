class Solution:
    def removeElement(self, nums: List[int], val: int) -> int:
        # a=[]
        # c=0
        # i=0
        # j=len(nums)-1
        # while(i<=j):
        #     if nums[i]==val:
        #         i+=1
        #     else:
        #         a.append(nums[i])
        #         i+=1
        #         c+=1
        #     if nums[j]==val:
        #         j-=1
        #     else:
        #         a.append(nums[j])
        #         j-=1
        #         c+=1
        # return c
        i=0
        while(i<len(nums)):
            if nums[i]==val:
                del nums[i]
            else:
                i+=1
        return (len(nums))