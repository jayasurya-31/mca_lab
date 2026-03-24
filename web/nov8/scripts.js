function evaluate(){
    const answers= {q1:"q1a1",q2:"q2a1",q3:"q3a1"};
    let score = 0;
    for (let q in answers){
        const selected = document.querySelector(`input[name="\${q}"]:checked`);
        if(selected?.value === answers[q]) score++;
    }
    document.getElementById("dispan").textContent=`Your score is \${score} out of \${Object.keys(answers).length}.`;
    return false;
}
    document.querySelector('form')?.addEventListener('submit',e =>{
        e.preventDefault();
        evaluate();
    });



     