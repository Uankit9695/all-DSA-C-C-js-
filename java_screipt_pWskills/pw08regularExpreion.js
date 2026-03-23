// it use for pattern

let pattern ='pw'
let regExone=new RegExp(pattern)

let flag= 'gi'
let regExoneTwo= new RegExp(pattern,flag)

let regExthree= /pw/gi

const strtoCheck='pw is  grwoing at a rapind speed recently they are working on pwskills to create skills based pwconstent'

const result= regExthree.test(strtoCheck)
console.log(result);

const anotherresult = strtoCheck.match(regExthree)
console.log(anotherresult);

const onemoreresult =strtoCheck.replace(regExthree,'p-w')
console.log(onemoreresult);

const webur="https://pwskills.com/hitesh%20choudhary"

// const useableUrl= webur.replace(/%20/ , '-')
// console.log(useableUrl)

const useableUrl= webur.replace(/%\d0/ , '-')
console.log(useableUrl)