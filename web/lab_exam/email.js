function validateEmail(){
    var x = document.myform.email.value;
    var atposition =x.indexOf("@");
    var dotposition =x.lastIndexOf(".");
    if (atposition<1||dotposition<atposition+2||dotposition+2>=x.length){
        alert("Please enter a valid email address\n atposition:"+atposition+"\ndotposition:"+dotposition);
        return false;
    }

}