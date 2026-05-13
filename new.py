import sys, shutil, os

if len(sys.argv) < 2:
    print("Usage: python3 new_problem.py <letter>")
    sys.exit(1)

problem = sys.argv[1].lower()
dst = os.path.join(os.getcwd(), f"{problem}.cpp")

# Get absolute path of this script (where template.cpp lives)
script_dir = os.path.dirname(os.path.abspath(__file__))
template_path = os.path.join(script_dir, "template.cpp")

if not os.path.exists(template_path):
    print(f"❌ template.cpp not found at {template_path}")
    sys.exit(1)

shutil.copy(template_path, dst)
print(f"✅ Created {dst}")