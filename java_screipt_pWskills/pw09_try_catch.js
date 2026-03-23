try{
    let x=undefined;
    console.log(x[0]);

}
catch{
    console.log("err handling in catch") 

}
finally{
    console.log("finally always get executed")
}