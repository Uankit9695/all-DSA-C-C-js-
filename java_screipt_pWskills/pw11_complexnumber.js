class complex{
    #real;
    #image;
    constructor(r,i){
        this.#real=r;
        this.#image=i;
    }
    display(){
        console.log(this.#real,"+ i",this.#image)
    }
    get real(){
        return this.#real;
    }
    get image(){
        return this.#image;
    }
    addcomplexnumber(c){
        this.#real+=c.real;
        this.#image+=c.image;

    }
}
const c1=new complex(3,4);
c1.display();
const c2= new complex(4,5);
c1.addcomplexnumber(c2);
c1.display();