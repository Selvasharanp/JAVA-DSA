import java.util.*;
class Node{
    int data;
    Node next;
    Node(int data)
    {
        this.data=data;
        this.next=null;
    }
}
class SinglyLinkedlist
{
    private Node head;
    public void insertatend(int data)
    {
        Node newNode=new Node(data);
        if(head==null)
        {
            head=newNode;
            return;
        }
        Node current=head;
        while(current.next!=null)
        {
            current=current.next;
        }
        current.next=newNode;
    }
    public void insertatbeg(int data)
    {
        Node newNode=new Node(data);
        newNode.next=head;
        head=newNode;
    }
    public boolean search(int data)
    {
        if(head.data==data)
        {
            return true;
        }
        Node current=head;
        while(current.next!=null)
        {
            if(current.data==data)
            {
                return true;
            }
            current=current.next;
        }
        return false;
    }
    public void delete(int data)
    {
        Node newNode=new Node(data);
        if(head.data==data)
        {
            head=head.next;
            return;
        }
        Node current=head;
        while(current.next!=null && current.next.data!=data)
        {
            if(current.data==data)
            {
                current=current.next;
                return;
            }
            current.next=current.next.next;
        }
    }
    public void display()
    {
        Node current=head;
        while(current!=null)
        {
            System.out.print(current.data+"->");
            current=current.next;
        }
        System.out.println("null");
    }
}
public class SLL{
    public static void main(String[] args) {
        SinglyLinkedlist sl=new SinglyLinkedlist();
        sl.insertatbeg(10);
        sl.insertatbeg(20);
        sl.insertatbeg(30);
        sl.insertatbeg(40);
        sl.insertatbeg(50);
        sl.display();
    }
}