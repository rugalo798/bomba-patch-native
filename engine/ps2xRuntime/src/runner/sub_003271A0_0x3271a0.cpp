#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_003271A0
// Address: 0x3271a0 - 0x3274c0
void sub_003271A0_0x3271a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003271A0_0x3271a0");
#endif

    switch (ctx->pc) {
        case 0x3271d0u: goto label_3271d0;
        case 0x3271e0u: goto label_3271e0;
        case 0x3271f0u: goto label_3271f0;
        case 0x327200u: goto label_327200;
        case 0x327218u: goto label_327218;
        case 0x327238u: goto label_327238;
        case 0x32724cu: goto label_32724c;
        case 0x32727cu: goto label_32727c;
        case 0x3272acu: goto label_3272ac;
        case 0x3272bcu: goto label_3272bc;
        case 0x3272dcu: goto label_3272dc;
        case 0x32733cu: goto label_32733c;
        case 0x327350u: goto label_327350;
        case 0x32735cu: goto label_32735c;
        case 0x327364u: goto label_327364;
        case 0x32737cu: goto label_32737c;
        case 0x327384u: goto label_327384;
        case 0x327394u: goto label_327394;
        case 0x3273a8u: goto label_3273a8;
        case 0x3273d8u: goto label_3273d8;
        case 0x3273e4u: goto label_3273e4;
        case 0x3273f4u: goto label_3273f4;
        case 0x327444u: goto label_327444;
        case 0x327450u: goto label_327450;
        case 0x327478u: goto label_327478;
        case 0x32748cu: goto label_32748c;
        case 0x327494u: goto label_327494;
        default: break;
    }

    ctx->pc = 0x3271a0u;

    // 0x3271a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3271a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3271a4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x3271a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x3271a8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3271a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x3271ac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3271acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3271b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3271b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3271b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3271b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3271b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3271b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3271bc: 0x27a4008f  addiu       $a0, $sp, 0x8F
    ctx->pc = 0x3271bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    // 0x3271c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3271c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3271c4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x3271c4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x3271c8: 0xc0bcef0  jal         func_2F3BC0
    ctx->pc = 0x3271C8u;
    SET_GPR_U32(ctx, 31, 0x3271D0u);
    ctx->pc = 0x3271CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3271C8u;
    // 0x3271cc: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BC0u, 0x3271C8u, 0x3271D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3271D0u;
label_3271d0:
    // 0x3271d0: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x3271D0u;
    {
        const bool branch_taken_0x3271d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3271d0) {
            ctx->pc = 0x327364u;
            goto label_327364;
        }
    }
    ctx->pc = 0x3271D8u;
    // 0x3271d8: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x3271D8u;
    SET_GPR_U32(ctx, 31, 0x3271E0u);
    ctx->pc = 0x3271DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3271D8u;
    // 0x3271dc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x3271D8u, 0x3271E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3271E0u;
label_3271e0:
    // 0x3271e0: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x3271E0u;
    {
        const bool branch_taken_0x3271e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3271e0) {
            ctx->pc = 0x327364u;
            goto label_327364;
        }
    }
    ctx->pc = 0x3271E8u;
    // 0x3271e8: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x3271E8u;
    SET_GPR_U32(ctx, 31, 0x3271F0u);
    ctx->pc = 0x3271ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3271E8u;
    // 0x3271ec: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x3271E8u, 0x3271F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3271F0u;
label_3271f0:
    // 0x3271f0: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x3271F0u;
    {
        const bool branch_taken_0x3271f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3271f0) {
            ctx->pc = 0x327364u;
            goto label_327364;
        }
    }
    ctx->pc = 0x3271F8u;
    // 0x3271f8: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x3271F8u;
    SET_GPR_U32(ctx, 31, 0x327200u);
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x3271F8u, 0x327200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327200u;
label_327200:
    // 0x327200: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x327200u;
    {
        const bool branch_taken_0x327200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327200) {
            ctx->pc = 0x327364u;
            goto label_327364;
        }
    }
    ctx->pc = 0x327208u;
    // 0x327208: 0x93a6008f  lbu         $a2, 0x8F($sp)
    ctx->pc = 0x327208u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x32720c: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x32720cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x327210: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x327210u;
    SET_GPR_U32(ctx, 31, 0x327218u);
    ctx->pc = 0x327214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327210u;
    // 0x327214: 0x27a50084  addiu       $a1, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x327210u, 0x327218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327218u;
label_327218:
    // 0x327218: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x327218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x32721c: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x32721Cu;
    {
        const bool branch_taken_0x32721c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32721c) {
            ctx->pc = 0x327350u;
            goto label_327350;
        }
    }
    ctx->pc = 0x327224u;
    // 0x327224: 0x93b0008f  lbu         $s0, 0x8F($sp)
    ctx->pc = 0x327224u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x327228: 0xc7b40084  lwc1        $f20, 0x84($sp)
    ctx->pc = 0x327228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x32722c: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x32722cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x327230: 0xc0bcc4c  jal         func_2F3130
    ctx->pc = 0x327230u;
    SET_GPR_U32(ctx, 31, 0x327238u);
    ctx->pc = 0x327234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327230u;
    // 0x327234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3130u, 0x327230u, 0x327238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327238u;
label_327238:
    // 0x327238: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x327238u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32723c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x32723cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x327240: 0x27a5007c  addiu       $a1, $sp, 0x7C
    ctx->pc = 0x327240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x327244: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x327244u;
    SET_GPR_U32(ctx, 31, 0x32724Cu);
    ctx->pc = 0x327248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327244u;
    // 0x327248: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x327244u, 0x32724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32724Cu;
label_32724c:
    // 0x32724c: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x32724cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x327250: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x327250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x327254: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x327254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x327258: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x327258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32725c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x32725cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x327260: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x327260u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x327264: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x327264u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x327268: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x327268u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x32726c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x32726cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x327270: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x327270u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x327274: 0xc0c9198  jal         func_324660
    ctx->pc = 0x327274u;
    SET_GPR_U32(ctx, 31, 0x32727Cu);
    ctx->pc = 0x327278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327274u;
    // 0x327278: 0xe7a0007c  swc1        $f0, 0x7C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324660u, 0x327274u, 0x32727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32727Cu;
label_32727c:
    // 0x32727c: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x32727cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x327280: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x327280u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x327284: 0x3c0243c0  lui         $v0, 0x43C0
    ctx->pc = 0x327284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17344 << 16));
    // 0x327288: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x327288u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x32728c: 0x0  nop
    ctx->pc = 0x32728cu;
    // NOP
    // 0x327290: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x327290u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x327294: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x327294u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x327298: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x327298u;
    {
        const bool branch_taken_0x327298 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x32729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327298u;
        // 0x32729c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327298) {
            ctx->pc = 0x3272A4u;
            goto label_3272a4;
        }
    }
    ctx->pc = 0x3272A0u;
    // 0x3272a0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3272a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3272a4:
    // 0x3272a4: 0xc0bcfc4  jal         func_2F3F10
    ctx->pc = 0x3272A4u;
    SET_GPR_U32(ctx, 31, 0x3272ACu);
    ctx->pc = 0x3272A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3272A4u;
    // 0x3272a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3F10u, 0x3272A4u, 0x3272ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3272ACu;
label_3272ac:
    // 0x3272ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3272acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3272b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3272b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3272b4: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x3272B4u;
    SET_GPR_U32(ctx, 31, 0x3272BCu);
    ctx->pc = 0x3272B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3272B4u;
    // 0x3272b8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x3272B4u, 0x3272BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3272BCu;
label_3272bc:
    // 0x3272bc: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x3272bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3272c0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x3272C0u;
    {
        const bool branch_taken_0x3272c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x3272C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3272C0u;
        // 0x3272c4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3272c0) {
            ctx->pc = 0x3272CCu;
            goto label_3272cc;
        }
    }
    ctx->pc = 0x3272C8u;
    // 0x3272c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3272c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3272cc:
    // 0x3272cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3272ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3272d0: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x3272d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x3272d4: 0xc0c9550  jal         func_325540
    ctx->pc = 0x3272D4u;
    SET_GPR_U32(ctx, 31, 0x3272DCu);
    ctx->pc = 0x3272D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3272D4u;
    // 0x3272d8: 0x3406e000  ori         $a2, $zero, 0xE000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
    ctx->in_delay_slot = false;
    ctx->pc = 0x325540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325540u, 0x3272D4u, 0x3272DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3272DCu;
label_3272dc:
    // 0x3272dc: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x3272dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3272e0: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x3272e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x3272e4: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x3272e4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x3272e8: 0x2901824  and         $v1, $s4, $s0
    ctx->pc = 0x3272e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & GPR_U64(ctx, 16));
    // 0x3272ec: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x3272ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x3272f0: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x3272f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x3272f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3272f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3272f8: 0x0  nop
    ctx->pc = 0x3272f8u;
    // NOP
    // 0x3272fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x3272fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x327300: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x327300u;
    {
        const bool branch_taken_0x327300 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x327304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327300u;
        // 0x327304: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327300) {
            ctx->pc = 0x32730Cu;
            goto label_32730c;
        }
    }
    ctx->pc = 0x327308u;
    // 0x327308: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x327308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32730c:
    // 0x32730c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x32730cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x327310: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x327310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x327314: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x327314u;
    {
        const bool branch_taken_0x327314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327314) {
            ctx->pc = 0x327350u;
            goto label_327350;
        }
    }
    ctx->pc = 0x32731Cu;
    // 0x32731c: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x32731cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x327320: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x327320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x327324: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x327324u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x327328: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x327328u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32732c: 0x24a57100  addiu       $a1, $a1, 0x7100
    ctx->pc = 0x32732cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28928));
    // 0x327330: 0x34440060  ori         $a0, $v0, 0x60
    ctx->pc = 0x327330u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)96);
    // 0x327334: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x327334u;
    SET_GPR_U32(ctx, 31, 0x32733Cu);
    ctx->pc = 0x327338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327334u;
    // 0x327338: 0x24e76a98  addiu       $a3, $a3, 0x6A98 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x327334u, 0x32733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32733Cu;
label_32733c:
    // 0x32733c: 0x93a3008f  lbu         $v1, 0x8F($sp)
    ctx->pc = 0x32733cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x327340: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x327340u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x327344: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x327344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x327348: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x327348u;
    {
        const bool branch_taken_0x327348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327348u;
        // 0x32734c: 0xae62002c  sw          $v0, 0x2C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327348) {
            ctx->pc = 0x327494u;
            goto label_327494;
        }
    }
    ctx->pc = 0x327350u;
label_327350:
    // 0x327350: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x327350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x327354: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x327354u;
    {
        const bool branch_taken_0x327354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327354) {
            ctx->pc = 0x327358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327354u;
            // 0x327358: 0x93b0008f  lbu         $s0, 0x8F($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327384u;
            goto label_327384;
        }
    }
    ctx->pc = 0x32735Cu;
label_32735c:
    // 0x32735c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x32735Cu;
    {
        const bool branch_taken_0x32735c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32735Cu;
        // 0x327360: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32735c) {
            ctx->pc = 0x327494u;
            goto label_327494;
        }
    }
    ctx->pc = 0x327364u;
label_327364:
    // 0x327364: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x327364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x327368: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x327368u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x32736c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32736cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327370: 0x24a574c0  addiu       $a1, $a1, 0x74C0
    ctx->pc = 0x327370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29888));
    // 0x327374: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x327374u;
    SET_GPR_U32(ctx, 31, 0x32737Cu);
    ctx->pc = 0x327378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327374u;
    // 0x327378: 0x24c66a98  addiu       $a2, $a2, 0x6A98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x327374u, 0x32737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32737Cu;
label_32737c:
    // 0x32737c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x32737Cu;
    {
        const bool branch_taken_0x32737c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32737Cu;
        // 0x327380: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32737c) {
            ctx->pc = 0x327494u;
            goto label_327494;
        }
    }
    ctx->pc = 0x327384u;
label_327384:
    // 0x327384: 0xc7b50084  lwc1        $f21, 0x84($sp)
    ctx->pc = 0x327384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x327388: 0xc7b40088  lwc1        $f20, 0x88($sp)
    ctx->pc = 0x327388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x32738c: 0xc0bcc4c  jal         func_2F3130
    ctx->pc = 0x32738Cu;
    SET_GPR_U32(ctx, 31, 0x327394u);
    ctx->pc = 0x327390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32738Cu;
    // 0x327390: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3130u, 0x32738Cu, 0x327394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327394u;
label_327394:
    // 0x327394: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x327394u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x327398: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x327398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x32739c: 0x27a50074  addiu       $a1, $sp, 0x74
    ctx->pc = 0x32739cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x3273a0: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x3273A0u;
    SET_GPR_U32(ctx, 31, 0x3273A8u);
    ctx->pc = 0x3273A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3273A0u;
    // 0x3273a4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x3273A0u, 0x3273A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3273A8u;
label_3273a8:
    // 0x3273a8: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x3273a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3273ac: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x3273acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x3273b0: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x3273b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3273b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3273b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3273b8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x3273b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x3273bc: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x3273bcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x3273c0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x3273c0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x3273c4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x3273c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x3273c8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x3273c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x3273cc: 0xe7a10078  swc1        $f1, 0x78($sp)
    ctx->pc = 0x3273ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x3273d0: 0xc0c9198  jal         func_324660
    ctx->pc = 0x3273D0u;
    SET_GPR_U32(ctx, 31, 0x3273D8u);
    ctx->pc = 0x3273D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3273D0u;
    // 0x3273d4: 0xe7a00074  swc1        $f0, 0x74($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324660u, 0x3273D0u, 0x3273D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3273D8u;
label_3273d8:
    // 0x3273d8: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x3273d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x3273dc: 0xc0bcfc4  jal         func_2F3F10
    ctx->pc = 0x3273DCu;
    SET_GPR_U32(ctx, 31, 0x3273E4u);
    ctx->pc = 0x3273E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3273DCu;
    // 0x3273e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3F10u, 0x3273DCu, 0x3273E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3273E4u;
label_3273e4:
    // 0x3273e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3273e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3273e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3273e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3273ec: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x3273ECu;
    SET_GPR_U32(ctx, 31, 0x3273F4u);
    ctx->pc = 0x3273F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3273ECu;
    // 0x3273f0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x3273ECu, 0x3273F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3273F4u;
label_3273f4:
    // 0x3273f4: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x3273f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3273f8: 0x3c024400  lui         $v0, 0x4400
    ctx->pc = 0x3273f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17408 << 16));
    // 0x3273fc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x3273fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x327400: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x327400u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x327404: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x327404u;
    {
        const bool branch_taken_0x327404 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x327408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327404u;
        // 0x327408: 0x46001000  add.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x327404) {
            ctx->pc = 0x32748Cu;
            goto label_32748c;
        }
    }
    ctx->pc = 0x32740Cu;
    // 0x32740c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x32740cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x327410: 0x4501001e  bc1t        . + 4 + (0x1E << 2)
    ctx->pc = 0x327410u;
    {
        const bool branch_taken_0x327410 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x327410) {
            ctx->pc = 0x32748Cu;
            goto label_32748c;
        }
    }
    ctx->pc = 0x327418u;
    // 0x327418: 0x3c0245d0  lui         $v0, 0x45D0
    ctx->pc = 0x327418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17872 << 16));
    // 0x32741c: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x32741cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x327420: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x327420u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x327424: 0x0  nop
    ctx->pc = 0x327424u;
    // NOP
    // 0x327428: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x327428u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32742c: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x32742Cu;
    {
        const bool branch_taken_0x32742c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32742c) {
            ctx->pc = 0x32748Cu;
            goto label_32748c;
        }
    }
    ctx->pc = 0x327434u;
    // 0x327434: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x327434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327438: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x327438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x32743c: 0xc0c9550  jal         func_325540
    ctx->pc = 0x32743Cu;
    SET_GPR_U32(ctx, 31, 0x327444u);
    ctx->pc = 0x327440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32743Cu;
    // 0x327440: 0x3406e000  ori         $a2, $zero, 0xE000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
    ctx->in_delay_slot = false;
    ctx->pc = 0x325540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325540u, 0x32743Cu, 0x327444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327444u;
label_327444:
    // 0x327444: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x327444u;
    {
        const bool branch_taken_0x327444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327444) {
            ctx->pc = 0x32748Cu;
            goto label_32748c;
        }
    }
    ctx->pc = 0x32744Cu;
    // 0x32744c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32744cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_327450:
    // 0x327450: 0x1040ffc2  beqz        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x327450u;
    {
        const bool branch_taken_0x327450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327450) {
            ctx->pc = 0x32735Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32735c;
        }
    }
    ctx->pc = 0x327458u;
    // 0x327458: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x327458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x32745c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x32745cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x327460: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x327460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x327464: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x327464u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x327468: 0x24a57060  addiu       $a1, $a1, 0x7060
    ctx->pc = 0x327468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28768));
    // 0x32746c: 0x3444005f  ori         $a0, $v0, 0x5F
    ctx->pc = 0x32746cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)95);
    // 0x327470: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x327470u;
    SET_GPR_U32(ctx, 31, 0x327478u);
    ctx->pc = 0x327474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327470u;
    // 0x327474: 0x24e76a98  addiu       $a3, $a3, 0x6A98 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x327470u, 0x327478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327478u;
label_327478:
    // 0x327478: 0x93a3008f  lbu         $v1, 0x8F($sp)
    ctx->pc = 0x327478u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x32747c: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x32747cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x327480: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x327480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x327484: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x327484u;
    {
        const bool branch_taken_0x327484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327484u;
        // 0x327488: 0xae620030  sw          $v0, 0x30($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327484) {
            ctx->pc = 0x327494u;
            goto label_327494;
        }
    }
    ctx->pc = 0x32748Cu;
label_32748c:
    // 0x32748c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x32748Cu;
    {
        const bool branch_taken_0x32748c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32748Cu;
        // 0x327490: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32748c) {
            ctx->pc = 0x327450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327450;
        }
    }
    ctx->pc = 0x327494u;
label_327494:
    // 0x327494: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x327494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x327498: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x327498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x32749c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x32749cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3274a0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x3274a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x3274a4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3274a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3274a8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3274a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3274ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3274acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3274b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3274b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3274b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3274B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3274B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3274B4u;
        // 0x3274b8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3274B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3274BCu;
    // 0x3274bc: 0x0  nop
    ctx->pc = 0x3274bcu;
    // NOP
    ctx->pc = 0x3274c0u;
}
