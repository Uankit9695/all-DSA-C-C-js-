let arr=[2,3,4]

arr.forEach(function(elememt, index,arr){
    console.log(index,elememt,arr);
})

arr.forEach((elememt,index,arr) =>{
    console.log("arow",elememt,index,arr);

})

const heroes=["nagraj","doga","dharuva","maniraj"]

heroes.forEach((el)=>{
    console.log(el.toUpperCase());
})

arr.map(function(elememt,index,arr){
    console.log(elememt,index,arr);
})

heroes.map((el)=>{
    console.log(el.toUpperCase());
})

// filters
const heroeswuthraj = heroes.filter((h)=>{
    return h.endsWith("raj")
})
console.log(heroeswuthraj);

// shoping cart
const cartbill=[20,30,48]
const sumofcartbill=cartbill.reduce((prev,curr)=>prev+curr,0);
console.log(sumofcartbill);

const gamescore=[200,300,310,250,150]
// check if all value are number
const gamescorecheck=gamescore.every((v)=> typeof v==='number')
console.log("check:",gamescorecheck);

// find all score above 200
const above200=gamescore.find((score)=> score>200)
console.log(above200);


// H.W
// findindex
// some
// short
