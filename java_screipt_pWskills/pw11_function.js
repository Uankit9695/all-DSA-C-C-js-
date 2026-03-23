function product(n, p, r){
    this.name=n;
    this.price=p;
    this.rating=r;
}

const p =new product("iphone",50000,5);
console.log(p);

let x= {
    p:product
}
x.p("airpods",200,5)
console.log(x);


