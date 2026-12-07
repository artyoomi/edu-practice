#!/bin/sh

. ./config.sh

[ -z "`grep safe-path ~/.gdbinit`" ] && echo 'Add "set auto-load safe-path /" to your ~/.gdbinit (or limit to this directory)'

# Arch
sudo pacman -S base-devel ncurses perl-extutils-makemaker ninja glib2 pixman libslirp perl-ipc-run lz4 gawk mpc gmp python-setuptools

# Download the Bootling "bleeding edge" toolchain, and unpack it to the /opt/toolchains:
wget "https://toolchains.bootlin.com/downloads/releases/toolchains/riscv64-lp64d/tarballs/riscv64-lp64d--glibc--bleeding-edge-2025.08-1.tar.xz"

git clone https://github.com/buildroot/buildroot.git
cd buildroot; git checkout 2026.08; cd ..
git clone https://github.com/torvalds/linux.git
cd linux; git checkout v7.2; cd ..
git clone https://github.com/riscv-software-src/opensbi.git
cd opensbi; git checkout v1.9; cd ..
git clone https://github.com/qemu/qemu.git
cd qemu; git checkout v11.1.1; cd ..
git clone https://github.com/u-boot/u-boot.git
cd u-boot; git checkout v2026.07; cd ..
git clone https://github.com/hugsy/gef.git
git clone https://github.com/dwks/pagemap.git demos/pagemap
sed -i 's/CC = gcc/CC ?= gcc/' demos/pagemap/Makefile

mkdir -p output
mkdir -p $ROOTFS_OVERLAY
