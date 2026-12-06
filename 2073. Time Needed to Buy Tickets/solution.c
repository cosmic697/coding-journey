int timeRequiredToBuy(int* tickets, int ticketsSize, int k) {
    int time = 0;
    int x = tickets[k];

    for (int i = 0; i < ticketsSize; i++) {
        if (i <= k) {
            time += (tickets[i] < x) ? tickets[i] : x;
        } else {
            time += (tickets[i] < (x - 1)) ? tickets[i] : (x - 1);
        }
    }

    return time;
}
