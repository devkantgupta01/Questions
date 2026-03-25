// linear Search
// Search for a given element (linear search ) - Node.js version

const readline = require('readline');
const rl = readline.createInterface({
    input: process.stdin,
    output: process.stdout,
});

function searchElement(n, a, s){
    let found = false;

    for(let i=0; i<n; i++){
        if(a[i] == s){
            console.log(`Found at Index ${i} (value : ${a[i]})`);
            found = true;
        }
    }
    if(!found){
        console.log(`Element ${s} not found in the arrray`);
    }
}

function searchElementWithIndex(n,a,s){
    for(let i=0; i<n; i++){
        if(a[i] == s){
            return i;
        }
    }
    return -1;
}

function main() {
    rl.question('Enter number of elements : ', (nInput) => {
        const n = parseInt(nInput);
        
        if(n <= 0) {
            console.log("Invalid array size!!!");
            rl.close();
            return;
        }

        const a = [];
        console.log(`Enter ${n} elements : `);
        
        let count = 0;
        
        function getElement() {
            if(count < n) {
                rl.question(`Element ${count + 1}: `, (value) => {
                    a.push(parseInt(value));
                    count++;
                    getElement();
                });
            } else {
                rl.question('Enter element which have to search : ', (sInput) => {
                    const s = parseInt(sInput);
                    
                    console.log("\n--------Answer :- ---------");
                    searchElement(n, a, s);
                    
                    console.log("\n--- Alternative approach ---");
                    const index = searchElementWithIndex(n, a, s);
                    if(index !== -1) {
                        console.log(`Element found at index: ${index}`);
                    } else {
                        console.log("Element not found!");
                    }
                    
                    rl.close();
                });
            }
        }
        
        getElement();
    });
}

// Run the program
main();