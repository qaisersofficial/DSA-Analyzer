import os
import re

# Mapping of module README dir to src directory
# ... (same mapping)
mapping = {
    "01-BubbleSort": "src/linear/array/sorting",
    "02-SelectionSort": "src/linear/array/sorting",
    "03-InsertionSort": "src/linear/array/sorting",
    "04-MergeSort": "src/linear/array/sorting",
    "05-QuickSort": "src/linear/array/sorting",
    "06-HeapSort": "src/linear/array/sorting",
    "07-ShellSort": "src/linear/array/sorting",
    "08-LinearSearch": "src/linear/array/searching",
    "09-BinarySearch": "src/linear/array/searching",
    "10-SinglyLinkedList": "src/linear/linkedlist",
    "11-DoublyLinkedList": "src/linear/linkedlist",
    "12-CircularLinkedList": "src/linear/linkedlist",
    "13-Stack": "src/linear/stack",
    "14-Queue": "src/linear/queue",
    "15-BinaryTree": "src/nonlinear/tree",
    "16-BinarySearchTree": "src/nonlinear/tree",
    "17-AVLTree": "src/nonlinear/tree",
    "18-MinHeap": "src/nonlinear/tree",
    "19-MaxHeap": "src/nonlinear/tree",
    "20-GraphMatrix": "src/nonlinear/graph",
    "21-GraphList": "src/nonlinear/graph",
    "22-DataManager": "src/core",
    "23-PerfStats": "src/core",
    "24-Application": "src/core"
}

def fix_file(filepath, root, module_dir=None):
    with open(filepath, 'r') as f:
        content = f.read()

    def replace_link(match):
        text = match.group(1)
        path = match.group(2)
        # Extract filename from path
        filename = os.path.basename(path)
        
        if root.startswith("./docs/module-readmes/"):
            new_path = f"./{filename}"
        else: # in src/
            new_path = f"../../../docs/module-readmes/{module_dir}/{filename}"
        
        return f"[{text}]({new_path})"

    # Fix link like [Drawio](path/to/file.drawio)
    content = re.sub(r'\[(.*?)\]\((.*?)\.(drawio)\)', replace_link, content)

    with open(filepath, 'w') as f:
        f.write(content)

# Process all READMEs
for root, dirs, files in os.walk("."):
    for file in files:
        if file == "README.md":
            filepath = os.path.join(root, file)
            if root == ".": continue
            
            if root.startswith("./docs/module-readmes/"):
                parts = root.split('/')
                module_dir = parts[3] if len(parts) > 3 else None
                fix_file(filepath, root, None)
            elif root.startswith("./src/"):
                module_dir = None
                for mod, src_path in mapping.items():
                    if root.startswith(f"./{src_path}"):
                        module_dir = mod
                        break
                if module_dir:
                    fix_file(filepath, root, module_dir)
