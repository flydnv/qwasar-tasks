function my_average_mark(param_1) {
    let total = 0;
    param_1.forEach((item)=> total+= +item["integer"]);
    return (total/param_1.length).toFixed(1);
};