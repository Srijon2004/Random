#include<iostream>
#include<queue>
using namespace std;

class node
{
    public:
    int data;
    node* left;
    node* right;

    node(int d)
    {
        this->data=d;
        this->left=NULL;
        this->right=NULL;
    }
};

node* bildtree(node* root)
{
    cout<<"enter a data: "<<endl;
    int data;
    cin>>data;
    root=new node(data);

    if(data==-1)
    {
        return NULL;
    }

    cout<<"enter a data for inserting at left: "<<data<<endl;

    root->left=bildtree(root->left);

    cout<<"enter data for inserting in right of: "<<data<<endl;
    root->right=bildtree(root->right);
    return root;
}

// tree one element is levelorder
// using levelofrootorder tree print showing a tringle

void levelofrootorder(node* root)
{
    queue<node*>q;
    q.push(root);
    q.push(NULL);

    while(!q.empty())
    {
        node* temp=q.front();
        
        q.pop();

        if(temp==NULL)
        {
            // purana level compleate traanverse ho chucaka ha
            cout<<endl;
            if(!q.empty())
            {
                // queue still has some child node
                q.push(NULL);
            }
        }

        else
        {
            cout<<temp->data<<" ";

            if(temp->left)
            {
                q.push(temp->left);
            }

            if(temp->right)
            {
                q.push(temp->right);
            }
        }

       
    }
}

// tree are three types
// inorder,preorder,postorder

void inorder(node* root)
{
    // LNR

    // base case
    if(root==NULL)
    {
        return;
    }

    // L
    inorder(root->left);
    // N-->N means print the vale
    cout<<root->data<<" ";
    // R
    inorder(root->right);
}

void preorder(node* root)
{
    // NLR

    if(root==NULL)
    {
        return;
    }

    // N
    cout<<root->data<<" ";
    // L
    inorder(root->left);
    // R
    inorder(root->right);
}

void postorder(node* root)
{
    // LRN

    if(root==NULL)
    {
        return;
    }

    
    // L
    postorder(root->left);
    // R
    postorder(root->right);
    // N
    cout<<root->data<<" ";
}

void bildfromlevelorder(node* &root)
{
    queue<node*>q;
    cout<<"enter data for root "<<endl;
    int data;
    cin>>data;
    root=new node(data);
    q.push(root);

    while(!q.empty())
    {
        node* temp=q.front();
        q.pop();

        cout<<"enter a left node for: "<<temp->data<<endl;
        int leftdata;
        cin>>leftdata;

        if(leftdata!=-1)
        {
            temp->left=new node(leftdata);
            q.push(temp->left);
        }

        cout<<"enter right node for: "<<temp->data<<endl;
        int rightdata;
        cin>>rightdata;

        if(rightdata!=-1)
        {
            temp->right=new node(rightdata);
            q.push(temp->right);
        }
        
    }
}
int main()
{
    node* root=NULL;

    // // creating a Tree
    // root=bildtree(root);

    // // 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1
    // // level order
    // cout<<"printing value order"<<endl;
    // levelofrootorder(root);

    // cout<<"inorder trelve is "<<endl;
    // inorder(root);

    // cout<<endl;

    // cout<<"preorder trealvel is"<<endl;
    // preorder(root);

    // cout<<endl;

    // cout<<"postorder trealvel is"<<endl;
    // postorder(root);

    bildfromlevelorder(root);
    // 1 3 5 7 11 17 -1 -1 -1 -1 -1 -1 -1
    levelofrootorder(root);


}