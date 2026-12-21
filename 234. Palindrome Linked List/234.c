bool isPalindrome(struct ListNode* head) {
  // Phase 1: find the middle node.
  // fast moves two steps for every one step of slow, so when fast
  // reaches the end, slow is at the middle (the start of the second half).
  struct ListNode* slow = head;
  struct ListNode* fast = head;
  while (fast != NULL && fast->next != NULL) {
      slow = slow->next;
      fast = fast->next->next;
  }

  // Phase 2: reverse the second half, starting from slow.
  // prev ends up pointing at the old last node, which is the new head
  // of the reversed half.
  struct ListNode* prev = NULL;
  struct ListNode* curr = slow;
  while (curr != NULL) {
      // Save the rest of the list before changing curr->next.
      struct ListNode* next_temp = curr->next;

      // Point this node backward to the previously processed node.
      curr->next = prev;

      // Advance both pointers one step.
      prev = curr;
      curr = next_temp;
  }

  // Phase 3: compare the first half with the reversed second half.
  // left walks forward from the head, right walks forward from the
  // reversed half's head. right runs out first for odd lengths, since
  // the middle node is not part of the reversed half.
  struct ListNode* left = head;
  struct ListNode* right = prev;
  while (right != NULL) {
      // Any mismatch means the list is not a palindrome.
      if (left->val != right->val) {
          return false;
      }
      left = left->next;
      right = right->next;
  }

  // Every compared pair matched.
  return true;
}