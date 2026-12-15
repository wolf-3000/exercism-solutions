namespace hellmath {
    enum AccountStatus{
    troll,
    guest,
    user, 
    mod
    };
   enum Action{
    read,
    write,
    remove
   };
  bool display_post(AccountStatus poster,AccountStatus viewer){
      if (poster == AccountStatus::troll) {
        return viewer == AccountStatus::troll;
    }
    return true;
}
 bool permission_check(Action action,AccountStatus account){
     if (account == AccountStatus::guest && action == Action::read){
         return true;
     } else if 
         ((account == AccountStatus::user || account == AccountStatus::troll) && (action == Action::read || action == Action::write)){
             return true;
         }else if 
             ((account == AccountStatus::mod) && (action == Action::read || action == Action::write || action == Action::remove) ){
                 return true;
             }else return false;
     
 }
bool valid_player_combination(AccountStatus player1,AccountStatus player2){
    if (player1 == AccountStatus::guest || player2 == AccountStatus::guest)
        return false;

    if (player1 == AccountStatus::troll || player2 == AccountStatus::troll)
        return (player1 == AccountStatus::troll && player2 == AccountStatus::troll);

    return true;   
}
bool has_priority(AccountStatus player1,AccountStatus player2){
    if (player1 > player2){
        return true;
    }else return false;
    }
}  
