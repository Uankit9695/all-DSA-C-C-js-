const btn=document.getElementById("button");
const randomcolour=() =>{
    let val ="0123456789ABCDEF";
    let cons="#";
    for( let i=0;i<6;i++){
        cons= cons+val[[Math.floor(Math.random() *16)]]
    }
    return cons;

};

//console.log(cons);

function changeRandomColor(){
    document.body.style.backgroundColor = randomcolour();

}
btn.addEventListener("click", changeRandomColor);