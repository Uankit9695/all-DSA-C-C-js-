function add(x,y){
    console.log(x+y)
}
add(4,5);

// funtion declaration
function sumofallparameters(){
    let sum=0;
    for(var i=0;i<arguments.length;i++){
        sum +=arguments[i];
        return sum;
    }
}
let rsult=sumofallparameters(1,2,3,4,5);
console.log(rsult);

// Arrow funtion.
// 1-one paramete , and a single return statement
const square=(x)=>x*x;

// 2. multiple paramenter , and a single return expression.
const sumoftwonumber=(x,y)=>x+y;

// 3- Multipe ststement in funtion expression
const sum=(x,y)=>{
    console.log('Adding ${x} and ${y}');
    return x+y;
}

// returing object
const sumanddiffrence=(x,y)=>({sum:x+y,difference:x-y});

console.log(square(4));
console.log(sumoftwonumber(4,9));
console.log(sum(5,6));
console.log(sumanddiffrence(9,3));


sum(5,6);

// anonfuntion funtion

let x=function(){
    console.log("hi")
}
x();

// invoke funtion-which we can't use in other program.
(function exe(){
    console.log("name")
})();

(function(x){
    console.log(x*x);
})(5);

// Object.

let obj={id:101,name:"ankit",sallary:1000};
console.log(obj);

let emp=new Object();
emp.id=102;
emp.name="Aman";
emp.sallary=100000;
console.log(emp);

function Emp(i,n,s){
    this.id=i;
    this.name=n;
    this.salary=s;
}
const e=new Emp(103,"Sakti",85000);
console.log(e);

// object value finding.
console.log(emp.id);
console.log(emp['name']);

// assining new value in funtion
emp.address="deoria";
// update the value.
emp.sallary=130000;
emp['name']="mr Ankt";
console.log(emp);

// delete the value
delete emp.address;
console.log(emp);

// object method.
let emp1={
    id:101,
    name:"Amandeep",
    age:18

}
// for finding keys
let keys= Object.keys(emp1);
console.log(keys);

// for finding values
let values=Object.values(emp1);
console.log(values);

// for finding keys and values.
let entries= Object.entries(emp1);
console.log(entries);
emp1.age=24;
console.log(emp1);
// if we do not want chenge our values .
//Object.freeze(emp1);
emp1.age=18;
console.log(emp1);

// if only we want to update but add or delete .
Object.seal(emp1)
emp1.age=38;
console.log(emp1);

// if we want to copy one ojectto another new object .
let newone=Object.assign({},emp1);
console.log(newone);
let newone1=Object.assign({x:89},emp1);
console.log(newone1);

