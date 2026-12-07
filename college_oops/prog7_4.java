class SharedBuffer{
    private int data;
    private boolean available=false;
    
    public synchronized void produce(int value) throws InterruptedException{
        while(available){
            wait();
        }
        
        data=value;
        available=true;
        
        System.out.println("PRODUCED: "+data);
        notify();
    }
    
    public synchronized void consume() throws InterruptedException{
        while(!available){
            wait();
        }
        
        System.out.println("CONSUMED: "+data);
        
        available=false;
        notify();
    }
}

class producer extends Thread{
    private SharedBuffer buffer;
    
    producer(SharedBuffer buffer){
        this.buffer=buffer;
    }
    
    @Override
    public void run(){
        int i=1;
        
        try{
            for(int k=0;k<5;k++){
                buffer.produce(i++);
                Thread.sleep(1000);
            }
        }
        catch(InterruptedException e){
            Thread.currentThread().interrupt();
        }
    }
}

class consumer extends Thread{
    private SharedBuffer buffer;
    
    consumer(SharedBuffer buffer){
        this.buffer=buffer;
    }
    
    @Override
    public void run(){
        try{
            for(int k=0;k<5;k++){
                buffer.consume();
                Thread.sleep(1000);
            }
        }
        catch(InterruptedException e){
            Thread.currentThread().interrupt();
        }
    }
}

public class prog7_4{
    public static void main(String []args){
        SharedBuffer buffer = new SharedBuffer();
        
        producer p = new producer(buffer);
        consumer c = new consumer(buffer);
        
        p.start();
        c.start();
    }
}
