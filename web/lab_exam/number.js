function formValidate(){
    var num = document.myform.number.value;
    if (isNaN(num)){
        document.getElementById("numalert").textContent="Enter a Numeric Value";
        return false;
    }else{
        document.getElementById("numalert").textContent="ok";
        return false;
    }
}