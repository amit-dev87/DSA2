function findNthFibonacci(n) {
    if (n == 1) {
        return 1;
    }
    if(n == 0){
        return 0;
    }
    return findNthFibonacci(n - 1) + findNthFibonacci(n - 2);
}

module.exports.findNthFibonacci = findNthFibonacci;