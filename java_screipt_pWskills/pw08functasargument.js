
const pawerTwo= (n) =>{
    return n **2;
}
function powerCube(pawerTwo ,n){
    return pawerTwo(n) *n;
}
// console.log(powerCube(pawerTwo,2));

function SayHello(){
    return ()=>{
        console.log("hello Ankit")
    }
}
let guessValue = SayHello()
// console.log(guessValue);
// guessValue()

const hiherorder = n=>{
    const onefun= m=>{
        const twofun =p=>{
            return m+n+p;
        }
        return twofun

    }
    return onefun
}

// console.log(hiherorder(2)(4)(3))
const myNums=[2,3,4,5]
const sumArray = arr => {
    let total =0
    arr.forEach(function(elememt) {
        total += elememt
    });
    return total;
}
// console.log(sumArray(myNums))

function onemorehello(){
    console.log("hello Ankit!");
}
// setInterval(onemorehello ,1000);
setTimeout(onemorehello ,2000);