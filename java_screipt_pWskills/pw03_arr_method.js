// arry method in js.
let arr=[1,2,3,4,5]
// element adding at last index.
arr.push(6,7)
console.log(arr)

// element remove from last index
arr.pop()
arr.pop()
console.log(arr)

//element removing at first index
let f=arr.shift()
console.log(f)
console.log(arr)

//elememt adding at first element
arr.unshift(9)
console.log(arr) 

// adding of two arr(concat)
let ar1=[1,2,3]
let ar2=[4,5,6]
let ar3=ar1.concat(ar2)
console.log(ar1,ar2,ar3)
console.log(ar3);

// adding string in between the two number 
let s=ar3.join("#")
console.log(s)

//reverse pf the arry
let rev=ar3.reverse()
console.log(rev)

//finding the index of the element
console.log(rev.indexOf(5))

// for geting element from arr 
let a1=[2,3,4,5,6,7,8]
console.log(a1.slice(1,5))

//addind ememnt in between the array using (splice)
//1-not removing only adding
a1.splice(1,0,15)
console.log(a1)
//2-removing after that adding
a1.splice(1,3,18)
console.log(a1)
