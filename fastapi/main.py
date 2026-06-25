from fastapi import FastAPI

# This variable name MUST match the 'app' in 'main:app'
app = FastAPI()

@app.get("/{id}")
def read_root(id:int):
    return {"message": f"Hello fastAPI with id {id}"}

