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

node* insertinbst(node* root,int d)
{
    // base case
    if(root==NULL)
    {
        root=new node(d);
            return root;

    }

    if(d>root->data)
    {
        // right part mea insurt 
        root->right=insertinbst(root->right,d);
    }

    else
    {
        // left part mea insurt
        root->left=insertinbst(root->left,d);
    }
    return root;
}

void takainput(node* &root)
{
    int data;
    cin>>data;

    while(data!=-1)
    {
        root= insertinbst(root,data);
        cin>>data;
    }
}

node* minvalue(node* root)
{
    node* temp=root;

    while(temp->left!=NULL)
    {
        temp=temp->left;

    }
    return temp;
}

node* maxvalue(node* root)
{
    node* temp=root;

    while(temp->right!=NULL)
    {
        temp=temp->right;

    }
    return temp;
}

node* deletefrombst(node* root,int val)
{
    // base case
    if(root==NULL)
    {
        return root;
    }

    if(root->data==val)
    {
        // 0 child
        if(root->left==NULL && root->right==NULL)
        {
            delete root;
            return NULL;
        }
        // 1 child

        // left part
        if(root->left!=NULL && root->right==NULL)
        {
            node* temp=root->left;
            delete root;
            return temp;
        }

        // rigt part
        if(root->left==NULL && root->right!=NULL)
        {
            node* temp=root->right;
            delete root;
            return temp;
        }

        // 2 child
        if(root->left!=NULL && root->right!=NULL)
        {
            int min=minvalue(root->right)->data;
            root->data=min;
            root->right=deletefrombst(root->right,min);
            return root;
        }
        

    }

    else if(root->data > val)
    {
        // left part mea jau
        root->left=deletefrombst(root->left,val);
        return root;
    }

    else
    {
        // right part mea jao
        root->right=deletefrombst(root->right,val);
        return root;
    }
}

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

int main()
{
    node* root=NULL;
    cout<<"Enter data to creat BST"<<endl;
    takainput(root);
    levelofrootorder(root);

    cout<<"min value"<<minvalue(root)->data<<endl;
    cout<<"max value"<<maxvalue(root)->data<<endl;

    inorder(root);
    cout<<endl;
    root=deletefrombst(root,7);
    inorder(root);
    return 0;
}