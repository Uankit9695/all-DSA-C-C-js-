class product{
    // name;
    // price;
    // rating;
    // constructer bydisfult call
    #rating ;//-> # is use for protected. 

    constructor(n,p,r){
        this.name=n;
        this.price=p;
        this.#rating=r;
    }
    // gater and seter

    get ratinggater(){
        console.log(this.#rating);
    }
    set ratingsenter(r){
        if(r<0) return;
        this.#rating=r;
    }
    static coustum(){
        console.log("calling ststic method");
    }
    // behaviar-> function->member function
    display(){
        console.log("this refers to",this)
        console.log("didpaly cunnert product",this.name,this.price,this.#rating)
    }
}
const p=new product("iphone",5000,5);
console.log(p);
p.display();
p.ratingsenter=10;
p.ratinggater;
product.coustum();
