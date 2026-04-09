function countDown(){

    let number = document.getElementById("num").value;
    let result = document.getElementById("result");

    let i = number;

    let timer = setInterval(function(){

        result.innerHTML = i;

        i--;

        if(i==0){
            clearInterval(timer);
            result.innerHTML = "Time Over";
        }

    },1000);

}