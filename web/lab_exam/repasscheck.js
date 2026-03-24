function validateForm(){
    //variables 
    var pass = document.myform.pass.value;
    var repass = document.myform.repass.value;
    const len = 8;

    var repassalert = document.getElementById("repassalert")
    var passalert = document.getElementById("passalert")

    if(pass==""||pass==null){
        passalert.textContent="Password can't be empty";
        return false;
    }else if(pass.length<len){
        passalert.textContent="Password should be atleast 8 characters long";
        return false;
    }else if(pass!=repass){
        repassalert.textContent="Passwords dont match re enter password"
        return false;
    }else{
        return true;
    }
}