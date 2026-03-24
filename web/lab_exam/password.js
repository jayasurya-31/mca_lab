function validateForm(){
    //variables
    var pass=document.myform.pass.value;
    const le=8;
    var passalert =document.getElementById("passalert");

    if(pass==""||pass==null){

        passalert.textContent="Password cant be empty";
        return false;

    }else if(pass.length<le){

        passalert.textContent="Password should be atleast 8 characters long";
        return false;

    }else{

        return true;

    }

}