function my_downcase(param_1) {
    let result = "";
    for(let i=0; i<param_1.length; i++){
        let charCode = param_1.charCodeAt(i);
        if(charCode>=65 && charCode<=90){
            charCode += 32;
            result += String.fromCharCode(charCode);
        }else{
            result+= param_1[i];
        }
    }
    return result;
};