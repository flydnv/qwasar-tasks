function my_spaceship(input){
    const directions = ["up","right","down","left"];
    let dir = 0;
    let x = 0;
    let y  = 0;
    for(const i of input){
        if(i==="R"){
            dir = (dir + 1) % 4;
        }else if(i==="L"){
            dir = (dir + 3) % 4;
        }else if(i==="A"){
            if(dir===0){
                y--;
            }else if(dir===1){
                x++;
            }else if(dir===2){
                y++;
            }else if(dir===3){
                x--;
            }
        }
    }
    return `{x: ${x}, y: ${y}, direction: '${directions[dir]}'}`;
}