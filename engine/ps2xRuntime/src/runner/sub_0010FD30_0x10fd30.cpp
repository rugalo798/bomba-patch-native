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

// Function: sub_0010FD30
// Address: 0x10fd30 - 0x10ff70
void sub_0010FD30_0x10fd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010FD30_0x10fd30");
#endif

    switch (ctx->pc) {
        case 0x10fd6cu: goto label_10fd6c;
        case 0x10fd8cu: goto label_10fd8c;
        case 0x10fda0u: goto label_10fda0;
        case 0x10fdc8u: goto label_10fdc8;
        case 0x10fde0u: goto label_10fde0;
        case 0x10fdf8u: goto label_10fdf8;
        case 0x10fe00u: goto label_10fe00;
        case 0x10fe38u: goto label_10fe38;
        case 0x10fe40u: goto label_10fe40;
        case 0x10fe48u: goto label_10fe48;
        case 0x10fe50u: goto label_10fe50;
        case 0x10fe60u: goto label_10fe60;
        case 0x10fe88u: goto label_10fe88;
        case 0x10febcu: goto label_10febc;
        case 0x10fed4u: goto label_10fed4;
        case 0x10fedcu: goto label_10fedc;
        case 0x10feecu: goto label_10feec;
        case 0x10fefcu: goto label_10fefc;
        case 0x10ff04u: goto label_10ff04;
        case 0x10ff0cu: goto label_10ff0c;
        case 0x10ff24u: goto label_10ff24;
        case 0x10ff40u: goto label_10ff40;
        case 0x10ff5cu: goto label_10ff5c;
        default: break;
    }

    ctx->pc = 0x10fd30u;

    // 0x10fd30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x10fd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x10fd34: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10fd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10fd38: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x10fd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x10fd3c: 0x3c120035  lui         $s2, 0x35
    ctx->pc = 0x10fd3cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)53 << 16));
    // 0x10fd40: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10fd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10fd44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x10fd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x10fd48: 0x26515218  addiu       $s1, $s2, 0x5218
    ctx->pc = 0x10fd48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 21016));
    // 0x10fd4c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x10fd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x10fd50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10fd50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10fd54: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x10fd54u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x355220u));
    // 0x10fd58: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FD58u;
    {
        const bool branch_taken_0x10fd58 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x10FD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD58u;
        // 0x10fd5c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd58) {
            ctx->pc = 0x10FD6Cu;
            goto label_10fd6c;
        }
    }
    ctx->pc = 0x10FD60u;
    // 0x10fd60: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x10fd60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x10fd64: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x10FD64u;
    {
        const bool branch_taken_0x10fd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD64u;
        // 0x10fd68: 0x34428001  ori         $v0, $v0, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd64) {
            ctx->pc = 0x10FE64u;
            goto label_10fe64;
        }
    }
    ctx->pc = 0x10FD6Cu;
label_10fd6c:
    // 0x10fd6c: 0x3c13003d  lui         $s3, 0x3D
    ctx->pc = 0x10fd6cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)61 << 16));
    // 0x10fd70: 0xfe405218  sd          $zero, 0x5218($s2)
    ctx->pc = 0x10fd70u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 21016), GPR_U64(ctx, 0));
    // 0x10fd74: 0x267006c0  addiu       $s0, $s3, 0x6C0
    ctx->pc = 0x10fd74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1728));
    // 0x10fd78: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x10fd78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x10fd7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10fd7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fd80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10fd80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fd84: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x10FD84u;
    SET_GPR_U32(ctx, 31, 0x10FD8Cu);
    ctx->pc = 0x10FD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FD84u;
    // 0x10fd88: 0x24062000  addiu       $a2, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x10FD84u, 0x10FD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FD8Cu;
label_10fd8c:
    // 0x10fd8c: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x10fd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    // 0x10fd90: 0x26032000  addiu       $v1, $s0, 0x2000
    ctx->pc = 0x10fd90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 8192));
    // 0x10fd94: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x10fd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x10fd98: 0x26101fc0  addiu       $s0, $s0, 0x1FC0
    ctx->pc = 0x10fd98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8128));
    // 0x10fd9c: 0x0  nop
    ctx->pc = 0x10fd9cu;
    // NOP
label_10fda0:
    // 0x10fda0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x10fda0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x10fda4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10fda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10fda8: 0x2610ffc0  addiu       $s0, $s0, -0x40
    ctx->pc = 0x10fda8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x10fdac: 0x2463ffc0  addiu       $v1, $v1, -0x40
    ctx->pc = 0x10fdacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
    // 0x10fdb0: 0x0  nop
    ctx->pc = 0x10fdb0u;
    // NOP
    // 0x10fdb4: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10FDB4u;
    {
        const bool branch_taken_0x10fdb4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10fdb4) {
            ctx->pc = 0x10FDA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10fda0;
        }
    }
    ctx->pc = 0x10FDBCu;
    // 0x10fdbc: 0x266206c0  addiu       $v0, $s3, 0x6C0
    ctx->pc = 0x10fdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1728));
    // 0x10fdc0: 0xc044400  jal         func_111000
    ctx->pc = 0x10FDC0u;
    SET_GPR_U32(ctx, 31, 0x10FDC8u);
    ctx->pc = 0x10FDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FDC0u;
    // 0x10fdc4: 0xac401fc0  sw          $zero, 0x1FC0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8128), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111000u, 0x10FDC0u, 0x10FDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FDC8u;
label_10fdc8:
    // 0x10fdc8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10fdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10fdcc: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x10fdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x10fdd0: 0x24a502d0  addiu       $a1, $a1, 0x2D0
    ctx->pc = 0x10fdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 720));
    // 0x10fdd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10fdd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fdd8: 0xc041414  jal         func_105050
    ctx->pc = 0x10FDD8u;
    SET_GPR_U32(ctx, 31, 0x10FDE0u);
    ctx->pc = 0x10FDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FDD8u;
    // 0x10fddc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105050u, 0x10FDD8u, 0x10FDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FDE0u;
label_10fde0:
    // 0x10fde0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x10fde0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fde4: 0x4630004  bgezl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FDE4u;
    {
        const bool branch_taken_0x10fde4 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x10fde4) {
            ctx->pc = 0x10FDE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FDE4u;
            // 0x10fde8: 0x26425218  addiu       $v0, $s2, 0x5218 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 21016));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FDF8u;
            goto label_10fdf8;
        }
    }
    ctx->pc = 0x10FDECu;
    // 0x10fdec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x10fdecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x10fdf0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x10FDF0u;
    {
        const bool branch_taken_0x10fdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDF0u;
        // 0x10fdf4: 0x34429021  ori         $v0, $v0, 0x9021 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36897);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fdf0) {
            ctx->pc = 0x10FE64u;
            goto label_10fe64;
        }
    }
    ctx->pc = 0x10FDF8u;
label_10fdf8:
    // 0x10fdf8: 0xc043d08  jal         func_10F420
    ctx->pc = 0x10FDF8u;
    SET_GPR_U32(ctx, 31, 0x10FE00u);
    ctx->pc = 0x10FDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FDF8u;
    // 0x10fdfc: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x10FDF8u, 0x10FE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FE00u;
label_10fe00:
    // 0x10fe00: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x10fe00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x10fe04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10fe04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fe08: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x10fe08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
    // 0x10fe0c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10fe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10fe10: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x10fe10u;
    SET_GPR_S32(ctx, 16, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u)); // MMIO: 0x10001010
    // 0x10fe14: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x10fe14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x10fe18: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x10fe18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x10fe1c: 0x548025  or          $s0, $v0, $s4
    ctx->pc = 0x10fe1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x10fe20: 0x36100300  ori         $s0, $s0, 0x300
    ctx->pc = 0x10fe20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)768);
    // 0x10fe24: 0x32020080  andi        $v0, $s0, 0x80
    ctx->pc = 0x10fe24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
    // 0x10fe28: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FE28u;
    {
        const bool branch_taken_0x10fe28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE28u;
        // 0x10fe2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe28) {
            ctx->pc = 0x10FE40u;
            goto label_10fe40;
        }
    }
    ctx->pc = 0x10FE30u;
    // 0x10fe30: 0xc043f40  jal         func_10FD00
    ctx->pc = 0x10FE30u;
    SET_GPR_U32(ctx, 31, 0x10FE38u);
    ctx->pc = 0x10FE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FE30u;
    // 0x10fe34: 0x36100c80  ori         $s0, $s0, 0xC80 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3200);
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD00u, 0x10FE30u, 0x10FE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FE38u;
label_10fe38:
    // 0x10fe38: 0xc043f48  jal         func_10FD20
    ctx->pc = 0x10FE38u;
    SET_GPR_U32(ctx, 31, 0x10FE40u);
    ctx->pc = 0x10FE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FE38u;
    // 0x10fe3c: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD20u, 0x10FE38u, 0x10FE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FE40u;
label_10fe40:
    // 0x10fe40: 0xc043f44  jal         func_10FD10
    ctx->pc = 0x10FE40u;
    SET_GPR_U32(ctx, 31, 0x10FE48u);
    ctx->pc = 0x10FE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FE40u;
    // 0x10fe44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD10u, 0x10FE40u, 0x10FE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FE48u;
label_10fe48:
    // 0x10fe48: 0xc0417aa  jal         func_105EA8
    ctx->pc = 0x10FE48u;
    SET_GPR_U32(ctx, 31, 0x10FE50u);
    ctx->pc = 0x10FE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FE48u;
    // 0x10fe4c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105EA8u, 0x10FE48u, 0x10FE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FE50u;
label_10fe50:
    // 0x10fe50: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FE50u;
    {
        const bool branch_taken_0x10fe50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE50u;
        // 0x10fe54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe50) {
            ctx->pc = 0x10FE64u;
            goto label_10fe64;
        }
    }
    ctx->pc = 0x10FE58u;
    // 0x10fe58: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x10FE58u;
    SET_GPR_U32(ctx, 31, 0x10FE60u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x10FE58u, 0x10FE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FE60u;
label_10fe60:
    // 0x10fe60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10fe60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10fe64:
    // 0x10fe64: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x10fe64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10fe68: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x10fe68u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10fe6c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x10fe6cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10fe70: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10fe70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10fe74: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10fe74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10fe78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10fe78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10fe7c: 0x3e00008  jr          $ra
    ctx->pc = 0x10FE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE7Cu;
        // 0x10fe80: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FE84u;
    // 0x10fe84: 0x0  nop
    ctx->pc = 0x10fe84u;
    // NOP
label_10fe88:
    // 0x10fe88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10fe88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10fe8c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10fe8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10fe90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10fe90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10fe94: 0x3c120035  lui         $s2, 0x35
    ctx->pc = 0x10fe94u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)53 << 16));
    // 0x10fe98: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10fe98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10fe9c: 0x26505218  addiu       $s0, $s2, 0x5218
    ctx->pc = 0x10fe9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 21016));
    // 0x10fea0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10fea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10fea4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x10fea4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x355220u));
    // 0x10fea8: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FEA8u;
    {
        const bool branch_taken_0x10fea8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10fea8) {
            ctx->pc = 0x10FEBCu;
            goto label_10febc;
        }
    }
    ctx->pc = 0x10FEB0u;
    // 0x10feb0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x10feb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x10feb4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x10FEB4u;
    {
        const bool branch_taken_0x10feb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FEB4u;
        // 0x10feb8: 0x34428001  ori         $v0, $v0, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10feb4) {
            ctx->pc = 0x10FF28u;
            goto label_10ff28;
        }
    }
    ctx->pc = 0x10FEBCu;
label_10febc:
    // 0x10febc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x10febcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10fec0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FEC0u;
    {
        const bool branch_taken_0x10fec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fec0) {
            ctx->pc = 0x10FED4u;
            goto label_10fed4;
        }
    }
    ctx->pc = 0x10FEC8u;
    // 0x10fec8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x10fec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x10fecc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x10FECCu;
    {
        const bool branch_taken_0x10fecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FECCu;
        // 0x10fed0: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fecc) {
            ctx->pc = 0x10FF28u;
            goto label_10ff28;
        }
    }
    ctx->pc = 0x10FED4u;
label_10fed4:
    // 0x10fed4: 0xc043d08  jal         func_10F420
    ctx->pc = 0x10FED4u;
    SET_GPR_U32(ctx, 31, 0x10FEDCu);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x10FED4u, 0x10FEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FEDCu;
label_10fedc:
    // 0x10fedc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x10fedcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10fee0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10fee0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fee4: 0xc041418  jal         func_105060
    ctx->pc = 0x10FEE4u;
    SET_GPR_U32(ctx, 31, 0x10FEECu);
    ctx->pc = 0x10FEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FEE4u;
    // 0x10fee8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105060u, 0x10FEE4u, 0x10FEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FEECu;
label_10feec:
    // 0x10feec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x10FEECu;
    {
        const bool branch_taken_0x10feec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FEECu;
        // 0x10fef0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10feec) {
            ctx->pc = 0x10FF10u;
            goto label_10ff10;
        }
    }
    ctx->pc = 0x10FEF4u;
    // 0x10fef4: 0xc041790  jal         func_105E40
    ctx->pc = 0x10FEF4u;
    SET_GPR_U32(ctx, 31, 0x10FEFCu);
    ctx->pc = 0x10FEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FEF4u;
    // 0x10fef8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E40u, 0x10FEF4u, 0x10FEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FEFCu;
label_10fefc:
    // 0x10fefc: 0xc043f44  jal         func_10FD10
    ctx->pc = 0x10FEFCu;
    SET_GPR_U32(ctx, 31, 0x10FF04u);
    ctx->pc = 0x10FF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FEFCu;
    // 0x10ff00: 0x24040c00  addiu       $a0, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD10u, 0x10FEFCu, 0x10FF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FF04u;
label_10ff04:
    // 0x10ff04: 0xc043f40  jal         func_10FD00
    ctx->pc = 0x10FF04u;
    SET_GPR_U32(ctx, 31, 0x10FF0Cu);
    ctx->pc = 0x10FF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FF04u;
    // 0x10ff08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD00u, 0x10FF04u, 0x10FF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FF0Cu;
label_10ff0c:
    // 0x10ff0c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x10ff0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_10ff10:
    // 0x10ff10: 0xfe405218  sd          $zero, 0x5218($s2)
    ctx->pc = 0x10ff10u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 21016), GPR_U64(ctx, 0));
    // 0x10ff14: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10FF14u;
    {
        const bool branch_taken_0x10ff14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF14u;
        // 0x10ff18: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff14) {
            ctx->pc = 0x10FF24u;
            goto label_10ff24;
        }
    }
    ctx->pc = 0x10FF1Cu;
    // 0x10ff1c: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x10FF1Cu;
    SET_GPR_U32(ctx, 31, 0x10FF24u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x10FF1Cu, 0x10FF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FF24u;
label_10ff24:
    // 0x10ff24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10ff24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10ff28:
    // 0x10ff28: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10ff28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10ff2c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10ff2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10ff30: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10ff30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10ff34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10ff34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ff38: 0x3e00008  jr          $ra
    ctx->pc = 0x10FF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF38u;
        // 0x10ff3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FF40u;
label_10ff40:
    // 0x10ff40: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10ff40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10ff44: 0x8c435220  lw          $v1, 0x5220($v0)
    ctx->pc = 0x10ff44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x355220u));
    // 0x10ff48: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FF48u;
    {
        const bool branch_taken_0x10ff48 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x10FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF48u;
        // 0x10ff4c: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff48) {
            ctx->pc = 0x10FF5Cu;
            goto label_10ff5c;
        }
    }
    ctx->pc = 0x10FF50u;
    // 0x10ff50: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x10ff50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x10ff54: 0x3e00008  jr          $ra
    ctx->pc = 0x10FF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF54u;
        // 0x10ff58: 0x34428001  ori         $v0, $v0, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FF5Cu;
label_10ff5c:
    // 0x10ff5c: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x10ff5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
    // 0x10ff60: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x10ff60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x10ff64: 0x3e00008  jr          $ra
    ctx->pc = 0x10FF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF64u;
        // 0x10ff68: 0x30420003  andi        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FF6Cu;
    // 0x10ff6c: 0x0  nop
    ctx->pc = 0x10ff6cu;
    // NOP
    ctx->pc = 0x10ff70u;
}
