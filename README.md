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
PostgresDataLoggerWindowsServiceCpp/ main.cpp                          Demo usage 
PostgresAccess/ DataAccess.h/.cpp                 Facade 
PostgresDataWriterImpl.h/.cpp     Writer implementation (partial) 
PostgresDataReaderImpl.h/.cpp     Reader implementation 
DataAccessContracts/ IDataWriter.h / IDataReader.h     Interfaces (Other referenced model headers assumed)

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
