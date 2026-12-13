class FoodRatings {
    struct FoodClass {
        string name;
        string cuisine;
        int rating;
        FoodClass(string a, string b, int c): name(a), cuisine(b), rating(c) {}
    };
    struct cmp {
        bool operator()(FoodClass* a, FoodClass* b){
            if (a->rating==b->rating) return a->name > b->name;
            return a->rating < b->rating;
        }
    };
    unordered_map<string,vector<FoodClass*>>
     hashmap_of_heaps;
    unordered_map<string,FoodClass*> hashmap;
public:
    FoodRatings(vector<string>& foods, vector<string>& cuisines, vector<int>& ratings) {
        for (int i=0; i<foods.size(); i++) {
            FoodClass* noveau = new FoodClass(foods[i], cuisines[i], ratings[i]);
            hashmap_of_heaps[cuisines[i]].push_back(noveau);
            hashmap[foods[i]] = noveau;
        }
        for (auto& [a, b]: hashmap_of_heaps) make_heap(b.begin(), b.end(), cmp());
    }
    
    void changeRating(string food, int newRating) {
        FoodClass* temp = hashmap[food];
        temp->rating = newRating;
        make_heap(hashmap_of_heaps[temp->cuisine].begin(), hashmap_of_heaps[temp->cuisine].end(), cmp());
    }

    string highestRated(string cuisine) {
        return hashmap_of_heaps[cuisine].front()->name;
    }
};
