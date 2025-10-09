# Postgres Data Logger (C++)

A small Visual Studio 2022 C++14 project demonstrating a façade (`DataAccess`) over PostgreSQL for logging and reading simple navigation-related data (folders, blocks, roll samples). Intended as a starting point for a Windows Service that ingests realtime sensor data.

## Features (implemented)
- Connection abstraction (`DataAccess`) delegating to:
  - `PostgresDataWriterImpl` (write operations)
  - `PostgresDataReaderImpl` (read operations)
- Implemented write methods: `DBSaveFolder`, `DBSaveBlockMinimal`, `DBSaveRoll`
- Implemented read method: `GetFirstRoll`
- Safe parameterized inserts using `libpq`
- Basic validation of names (rejects empty / whitespace)

Most other methods in `IDataWriter` are present as stubs for future expansion.

## Project Structure
- Demo usage: PostgresDataLoggerWindowsServiceCpp/ main.cpp
- Facade: PostgresAccess/ DataAccess.h/.cpp
- Writer implementation (partial): PostgresDataWriterImpl.h/.cpp
- Reader implementation: PostgresDataReaderImpl.h/.cpp
- Interfaces (Other referenced model headers assumed): DataAccessContracts/ IDataWriter.h / IDataReader.h     

## Build (Visual Studio 2022)
1. Install PostgreSQL (ensure `libpq` headers & libs are available).
2. Add include path (e.g. `C:\Program Files\PostgreSQL\16\include`)
3. Add library path (e.g. `...\PostgreSQL\16\lib`)
4. Link against (typical on Windows):
   - `libpq.lib`
   - `ws2_32.lib`
   - `secur32.lib`
   - `crypt32.lib`
   - `gssapi32.lib` (if present / needed)
5. Ensure `libpq.dll` (and its dependencies like `libcrypto-*.dll`, `libssl-*.dll`) are:
   - Copied to the output folder, or
   - A directory on the PATH at runtime
6. Confirm the project uses the C++14 standard (__Configuration Properties > C/C++ > Language > C++ Language Standard__).

## Connection String
Example: host=localhost port=5432 dbname=NaviEditPG user=postgres password=secret

## Known Limitations
- No transaction usage yet.
- No retry/backoff logic.
- No schema migration handling.
- No validation of foreign key existence before insert (relies on DB constraints).

# PostgreSQL + pgAdmin Setup on Windows

## 1️⃣ Download

1. Go to the official PostgreSQL website:  
   [https://www.postgresql.org/download/windows/](https://www.postgresql.org/download/windows/)
2. Click **“Download the installer”** — this redirects to **EnterpriseDB**.
3. Download the latest **Windows x86-64** version.

---

## 2️⃣ Install

1. Run the downloaded `.exe` file.
2. Follow the setup wizard:
   - Keep default installation paths.
   - Make sure **pgAdmin 4** is selected.
   - Set a password for the **postgres** user (remember this!).
   - Leave the default port `5432`.
3. Complete the installation.

---

## 3️⃣ Open pgAdmin

1. Launch **pgAdmin 4** from the Start Menu.
2. Set a **master password** (used to store your saved connections securely).
3. In the sidebar, double-click **PostgreSQL 16** (or your version).
4. Enter the password you set for the **postgres** user.

# 🗃️ Create a Database from a `.sql` File using pgAdmin

## 1️⃣ Open pgAdmin

1. Launch **pgAdmin 4** from the Start Menu.  
2. Enter your **master password** (if prompted).  
3. Connect to your PostgreSQL server (e.g., `Docker Postgres`).

---

## 2️⃣ Create a New Database

1. In the **Browser** panel, right-click **Databases → Create → Database…**  
2. Enter a name, e.g. `mydb`.  
3. Click **Save**.  

---

## 3️⃣ Open the Query Tool

1. Expand the new database in the left panel.  
2. Right-click the database (e.g., `mydb`) and select **Query Tool**.  

---

## 4️⃣ Load and Run Your `.sql` File

1. In the Query Tool, click the **folder icon** (📂) in the toolbar.  
2. Browse to your `.sql` file and open it — the SQL contents will appear in the editor.  
3. Click the **execute icon** (▶️) or press **F5** to run the script.  

pgAdmin will execute all SQL commands in your file (such as table creation, inserts, etc.).

---

## 5️⃣ Verify the Database

After execution completes:
- Refresh the database in the **Browser** panel.  
- You should see the new tables, functions, or data defined in your `.sql` file.  
