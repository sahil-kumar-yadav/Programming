# Linux Commands: Interview Preparation

A practical reference to common Linux commands. Examples use `$` to show a shell prompt; do not type the `$` itself. Many commands accept options, and `command --help` or `man command` explains them in detail.

## 1. Getting help and identifying your environment

| Command | What it does | Example |
| --- | --- | --- |
| `man` | Opens the manual page for a command. | `man grep` |
| `command --help` | Prints a short usage summary. | `ls --help` |
| `pwd` | Prints the current working directory. | `pwd` |
| `whoami` | Prints the current username. | `whoami` |
| `id` | Shows your user ID, group ID, and groups. | `id` |
| `uname` | Shows kernel and system information. | `uname -a` |
| `hostname` | Prints the machine's host name. | `hostname` |
| `date` | Prints the current date and time. | `date` |
| `history` | Shows recent commands in your shell history. | `history` |
| `which` / `command -v` | Finds a command in `PATH`; `command -v` is a shell built-in and often more portable. | `command -v python3` |

## 2. Moving around and managing files

| Command | What it does | Example |
| --- | --- | --- |
| `ls` | Lists directory contents. `-l` shows details and `-a` includes hidden entries. | `ls -lah` |
| `cd` | Changes the current directory. `..` means parent and `~` means home. | `cd ~/projects` |
| `mkdir` | Creates a directory; `-p` also creates missing parent directories. | `mkdir -p app/src` |
| `touch` | Creates an empty file if absent, or updates its timestamps. | `touch notes.txt` |
| `cp` | Copies files; `-r` copies a directory tree. | `cp report.txt report.bak` |
| `mv` | Moves or renames files and directories. | `mv old.txt archive/old.txt` |
| `rm` | Removes files; `-r` removes directories recursively. Use carefully because removal usually bypasses a trash bin. | `rm draft.txt` |
| `rmdir` | Removes an empty directory. | `rmdir empty-dir` |
| `file` | Identifies a file's type from its contents. | `file download.bin` |
| `stat` | Shows file metadata such as size, permissions, and timestamps. | `stat report.txt` |
| `ln` | Creates links. `-s` creates a symbolic link. | `ln -s /var/log/app.log app.log` |
| `basename` / `dirname` | Extracts the final path component or its parent directory. | `dirname /home/sam/a.txt` |

## 3. Finding files and searching text

| Command | What it does | Example |
| --- | --- | --- |
| `find` | Searches directories by name, type, time, size, and other properties. | `find . -type f -name '*.cpp'` |
| `locate` | Searches a filename index quickly; the index may need updating and may be stale. | `locate nginx.conf` |
| `grep` | Searches text for a pattern. `-i` ignores case, `-n` prints line numbers, `-r` searches recursively. | `grep -rin 'error' ./logs` |
| `which` / `command -v` | Locates an executable through the shell's command search path. | `which gcc` |
| `tree` | Displays directories in a tree format (may need installation). | `tree -L 2` |

Quote wildcard patterns when passing them to `find`, such as `'*.cpp'`, so the shell does not expand them first.

## 4. Reading and editing text files

| Command | What it does | Example |
| --- | --- | --- |
| `cat` | Prints or concatenates files. | `cat config.txt` |
| `less` | Reads long output one screen at a time; press `q` to quit. | `less /var/log/syslog` |
| `head` | Prints the first lines; `-n` sets the count. | `head -n 20 access.log` |
| `tail` | Prints the last lines; `-f` follows new lines as a file grows. | `tail -f app.log` |
| `wc` | Counts lines, words, and bytes; `-l` counts lines. | `wc -l users.txt` |
| `sort` | Sorts lines; `-n` sorts numerically and `-r` reverses the order. | `sort -nr scores.txt` |
| `uniq` | Collapses adjacent duplicate lines; sort first if duplicates are not already together. | `sort names.txt \| uniq -c` |
| `cut` | Selects fields or character ranges from each line. | `cut -d: -f1 /etc/passwd` |
| `tr` | Translates or deletes characters. | `tr '[:lower:]' '[:upper:]' < names.txt` |
| `sed` | Streams text transformations, commonly substitutions. | `sed 's/old/new/g' file.txt` |
| `awk` | Processes text by fields and patterns. | `awk -F: '{print $1}' /etc/passwd` |
| `nano` / `vim` | Terminal text editors. | `nano notes.txt` |

## 5. Redirection, pipes, and command composition

- `>` sends standard output to a file and replaces its contents: `ls > files.txt`
- `>>` appends standard output: `date >> history.txt`
- `<` supplies a file as standard input: `sort < names.txt`
- `2>` redirects standard error: `grep 'x' missing.txt 2> errors.txt`
- `|` sends one command's output to the next command: `ps aux | grep nginx`
- `&&` runs the next command only when the previous one succeeds: `mkdir build && cd build`
- `;` runs the next command regardless of the previous command's result: `date; pwd`
- `*`, `?`, and `[]` are shell filename patterns: `ls *.txt`
- `$(...)` substitutes a command's output: `echo "Today is $(date +%F)"`

A common interview example combines several tools: `grep -i 'failed' app.log | sort | uniq -c | sort -nr` searches matching lines and counts repeated lines.

## 6. Users, groups, and permissions

Linux permissions apply to the file owner (`u`), group (`g`), and others (`o`). Each can have read (`r` = 4), write (`w` = 2), and execute (`x` = 1). For a directory, execute means users can traverse it.

| Command | What it does | Example |
| --- | --- | --- |
| `chmod` | Changes permission bits. Numeric mode combines `r=4`, `w=2`, and `x=1`. | `chmod 755 script.sh` |
| `chmod` (symbolic) | Adds or removes selected permissions. | `chmod u+x script.sh` |
| `chown` | Changes a file's owner; `-R` applies recursively. | `sudo chown sam:developers app.log` |
| `chgrp` | Changes a file's group. | `chgrp developers shared.txt` |
| `umask` | Shows or sets the default permission mask for newly created files and directories. | `umask 027` |
| `sudo` | Runs a command with elevated privileges when allowed by policy. | `sudo systemctl status ssh` |
| `su` | Starts a shell as another user (subject to authentication and system policy). | `su - sam` |
| `useradd` / `adduser` | Creates a user; exact behavior differs between distributions. | `sudo useradd -m sam` |
| `passwd` | Changes a user's password. | `passwd` |
| `groups` | Lists a user's group memberships. | `groups sam` |

`chmod 755 script.sh` means owner can read, write, and execute; group and others can read and execute. `chmod 644 file.txt` gives the owner read/write and everyone else read access.

## 7. Processes and jobs

| Command | What it does | Example |
| --- | --- | --- |
| `ps` | Shows process information. | `ps aux` |
| `top` | Interactive view of CPU and memory use by processes. | `top` |
| `htop` | Friendlier interactive process viewer, if installed. | `htop` |
| `pgrep` | Finds process IDs by name or other criteria. | `pgrep -a sshd` |
| `kill` | Sends a signal to a process ID; the default is `TERM` (request to stop). | `kill 1234` |
| `pkill` | Sends a signal to processes matched by name. | `pkill -TERM myapp` |
| `kill -9` | Sends `KILL`, which cannot be caught or handled. Use only when a normal stop fails. | `kill -9 1234` |
| `jobs` | Lists jobs started in the current shell. | `jobs` |
| `bg` / `fg` | Resumes a shell job in the background or foreground. | `fg %1` |
| `command &` | Starts a command in the background. | `./worker.sh &` |
| `nohup` | Keeps a command running after shell logout, commonly with redirected output. | `nohup ./worker.sh > worker.log 2>&1 &` |
| `nice` / `renice` | Starts or changes a process's scheduling priority. | `nice -n 10 ./batch.sh` |

`kill` sends a signal; it does not necessarily terminate a process immediately. Try the default `TERM` signal before `KILL` (`-9`).

## 8. System services and logs

On many current distributions, `systemctl` manages services with systemd. Some commands require `sudo`.

| Command | What it does | Example |
| --- | --- | --- |
| `systemctl status` | Shows service status. | `systemctl status ssh` |
| `systemctl start` / `stop` | Starts or stops a service. | `sudo systemctl restart nginx` |
| `systemctl enable` | Configures a service to start at boot. | `sudo systemctl enable nginx` |
| `systemctl disable` | Removes its start-at-boot configuration. | `sudo systemctl disable nginx` |
| `journalctl` | Reads systemd journal logs. | `journalctl -u nginx --since today` |
| `dmesg` | Shows kernel ring-buffer messages, useful for boot and device diagnostics. | `dmesg -T \| tail -n 30` |
| `logger` | Writes a message to the system log. | `logger 'deployment started'` |

Service names and logging setup can vary by distribution. `service name status` may exist as a compatibility command on some systems.

## 9. Disk, memory, and system resource checks

| Command | What it does | Example |
| --- | --- | --- |
| `df` | Shows free and used space on mounted filesystems; `-h` uses readable units. | `df -h` |
| `du` | Estimates disk usage for files and directories. | `du -sh ~/projects` |
| `free` | Shows memory and swap usage. | `free -h` |
| `lsblk` | Lists block devices and partitions. | `lsblk -f` |
| `mount` | Shows mounted filesystems or mounts a filesystem with suitable privileges. | `mount \| column -t` |
| `uptime` | Shows how long the system has been up and its load averages. | `uptime` |
| `lscpu` | Shows CPU architecture and processor details. | `lscpu` |
| `vmstat` | Reports process, memory, paging, and CPU statistics. | `vmstat 1 5` |
| `iostat` | Reports CPU and storage I/O statistics; may require the `sysstat` package. | `iostat -xz 1 3` |
| `du` with `sort` | Helps find large immediate subdirectories. | `du -h --max-depth=1 . \| sort -h` |

`df` reports filesystem space; `du` estimates space used by files under a path. These can differ due to deleted-but-open files, mount points, and filesystem metadata.

## 10. Networking and connectivity

| Command | What it does | Example |
| --- | --- | --- |
| `ip addr` | Shows network interfaces and IP addresses. | `ip addr show` |
| `ip route` | Shows the routing table and default gateway. | `ip route` |
| `ping` | Checks reachability with ICMP echo requests; some hosts or networks block them. | `ping -c 4 example.com` |
| `curl` | Makes HTTP requests and transfers data. | `curl -I https://example.com` |
| `wget` | Downloads files from URLs. | `wget https://example.com/file.tar.gz` |
| `ss` | Shows sockets and listening ports; `-lntp` is a common TCP listener view (process details may need privilege). | `ss -lntp` |
| `dig` | Queries DNS records; may need the `dnsutils` or `bind-utils` package. | `dig example.com` |
| `nslookup` | Performs a basic DNS lookup. | `nslookup example.com` |
| `traceroute` / `tracepath` | Shows the route toward a host; availability and network filtering vary. | `tracepath example.com` |
| `ssh` | Connects securely to a remote machine. | `ssh sam@server.example.com` |
| `scp` | Copies files over SSH. | `scp report.txt sam@server:/tmp/` |
| `rsync` | Efficiently synchronizes files, often over SSH. | `rsync -av project/ sam@server:project/` |

Modern distributions use `ip` and `ss`; older references may show `ifconfig` and `netstat`, which might not be installed.

## 11. Archives and compression

| Command | What it does | Example |
| --- | --- | --- |
| `tar` | Creates or extracts archive files; `-z` handles gzip compression. | `tar -czf backup.tar.gz project/` |
| `tar` (extract) | Extracts an archive into the current directory. | `tar -xzf backup.tar.gz` |
| `gzip` / `gunzip` | Compresses or decompresses files using gzip. | `gzip access.log` |
| `zip` / `unzip` | Creates or extracts ZIP archives (may need installation). | `zip -r source.zip src/` |
| `file` | Identifies an archive or compression format. | `file backup.tar.gz` |

## 12. Packages and software installation

Package commands depend on the distribution. Installing or removing software normally requires administrator privileges.

| Distribution family | Update package index / metadata | Install a package | Remove a package |
| --- | --- | --- | --- |
| Debian / Ubuntu | `sudo apt update` | `sudo apt install curl` | `sudo apt remove curl` |
| Fedora / RHEL family | `sudo dnf check-update` | `sudo dnf install curl` | `sudo dnf remove curl` |
| Arch Linux | `sudo pacman -Sy` | `sudo pacman -S curl` | `sudo pacman -R curl` |

Package names and available commands vary by release. On Debian and Ubuntu, `apt update` refreshes package metadata; it does not itself upgrade installed packages.

## 13. Environment and shell variables

| Command | What it does | Example |
| --- | --- | --- |
| `echo` | Prints text or a variable's value. | `echo "$HOME"` |
| `env` | Prints environment variables or runs a command with an adjusted environment. | `env` |
| `export` | Makes a shell variable available to child processes. | `export APP_ENV=development` |
| `printenv` | Prints environment variables. | `printenv PATH` |
| `PATH` | Colon-separated directories searched for commands. | `echo "$PATH"` |
| `alias` | Defines a short shell command name (usually for the current shell). | `alias ll='ls -lah'` |
| `clear` | Clears the terminal display. | `clear` |

## 14. Common interview questions

### What is the difference between `grep`, `find`, and `locate`?

`grep` searches file contents. `find` walks directories and evaluates file properties such as name or type. `locate` searches a prebuilt filename database, so it is fast but may be out of date.

### What is the difference between a hard link and a symbolic link?

A hard link is another directory entry for the same inode and generally cannot cross filesystems. A symbolic link stores a path to its target and can cross filesystems; it can become dangling if the target is moved or deleted. Create a symbolic link with `ln -s target linkname`.

### What do `rwx` and `755` mean?

`rwx` are read, write, and execute permissions. `755` gives the owner `rwx` (`4+2+1`) and the group and others `r-x` (`4+1`).

### What is the difference between `>` and `>>`?

`>` replaces a file's contents with command output. `>>` appends output to the end of the file.

### How do you find a process using a port?

Use `sudo ss -lntp` to inspect listening TCP sockets and process details, then identify the local port. For example: `sudo ss -lntp | grep ':8080'`.

### How do you inspect a log while it is being written?

Use `tail -f app.log`. Use `tail -F app.log` when the file may be rotated or recreated and your implementation supports `-F`.

### How do you check disk and memory usage?

Use `df -h` for filesystem space, `du -sh path` for a directory's estimated usage, and `free -h` for memory and swap.

### What is a pipe?

A pipe (`|`) connects the standard output of one process to the standard input of another, so commands can be combined without an intermediate file. Example: `ps aux | grep nginx`.

### What does exit status mean?

A process returns an exit status when it finishes. By convention, `0` means success and a nonzero value indicates an error or other condition. In Bash, `$?` contains the last command's exit status: `grep 'root' /etc/passwd; echo $?`.

## 15. Useful habits

- Read command help before using unfamiliar options: `command --help` or `man command`.
- Use `pwd` and `ls -la` to orient yourself before working in a directory.
- Quote paths that contain spaces: `cat 'my notes.txt'`.
- Use `sudo` only when a command needs administrator privileges and you understand what it will change.
- For scripts, use explicit paths and check exit statuses when later steps depend on success.

