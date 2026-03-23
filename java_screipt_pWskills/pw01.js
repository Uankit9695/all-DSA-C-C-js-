//desion meking using java Script
//more use in java script
let age=18
if(age<18)
{
    console.log("yor are aligible for vote")
}
else{
    console.log("you are not aligible for vote")
}

//switch case
//less use 
let user="student"
switch(user)
{
    case "Admin":
        console.log("he is admin")
        break;
    case "student":
        console.log("he is student")
        break;
    case "mentor":
        console.log("he is mentor")
        break;
    default:
        console.log("i am defult")

}
// loop stetment.
//there is three trpe 1-do while 2-while 3-for loop.

for(let i=0;i<6;i++)
{
    console.log(i)
}
let i=0
while(i<10)
{
    console.log(i)
    i++
}

do{
    console.log("hello ankit")
    i++
}
while(i<5);

isloggedin=false;
isloggedin?console.log("HOME PAGE"):console.log("login page");