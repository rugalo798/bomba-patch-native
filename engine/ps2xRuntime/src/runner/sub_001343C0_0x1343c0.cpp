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

// Function: sub_001343C0
// Address: 0x1343c0 - 0x134610
void sub_001343C0_0x1343c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001343C0_0x1343c0");
#endif

    switch (ctx->pc) {
        case 0x134430u: goto label_134430;
        case 0x134440u: goto label_134440;
        case 0x134458u: goto label_134458;
        case 0x134490u: goto label_134490;
        case 0x1344c0u: goto label_1344c0;
        case 0x134508u: goto label_134508;
        case 0x134598u: goto label_134598;
        case 0x1345e0u: goto label_1345e0;
        default: break;
    }

    ctx->pc = 0x1343c0u;

    // 0x1343c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1343c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1343c4: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1343c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1343c8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1343c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1343cc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1343ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1343d0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1343d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1343d4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1343d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1343d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1343d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1343dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1343dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1343e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1343e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1343e4: 0x1100006a  beqz        $t0, . + 4 + (0x6A << 2)
    ctx->pc = 0x1343E4u;
    {
        const bool branch_taken_0x1343e4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x1343E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1343E4u;
        // 0x1343e8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1343e4) {
            ctx->pc = 0x134590u;
            goto label_134590;
        }
    }
    ctx->pc = 0x1343ECu;
    // 0x1343ec: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x1343ecu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x1343f0: 0x3c135100  lui         $s3, 0x5100
    ctx->pc = 0x1343f0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20736 << 16));
    // 0x1343f4: 0x35950006  ori         $s5, $t4, 0x6
    ctx->pc = 0x1343f4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)6);
    // 0x1343f8: 0xc683c  dsll32      $t5, $t4, 0
    ctx->pc = 0x1343f8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) << (32 + 0));
    // 0x1343fc: 0x240c0004  addiu       $t4, $zero, 0x4
    ctx->pc = 0x1343fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x134400: 0x248b0008  addiu       $t3, $a0, 0x8
    ctx->pc = 0x134400u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x134404: 0x18d9025  or          $s2, $t4, $t5
    ctx->pc = 0x134404u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x134408: 0x24037ff8  addiu       $v1, $zero, 0x7FF8
    ctx->pc = 0x134408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32760));
    // 0x13440c: 0x3c0c0800  lui         $t4, 0x800
    ctx->pc = 0x13440cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)2048 << 16));
    // 0x134410: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x134410u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x134414: 0x36740006  ori         $s4, $s3, 0x6
    ctx->pc = 0x134414u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)6);
    // 0x134418: 0x2411000e  addiu       $s1, $zero, 0xE
    ctx->pc = 0x134418u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x13441c: 0x24100050  addiu       $s0, $zero, 0x50
    ctx->pc = 0x13441cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x134420: 0x24190051  addiu       $t9, $zero, 0x51
    ctx->pc = 0x134420u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x134424: 0x24170052  addiu       $s7, $zero, 0x52
    ctx->pc = 0x134424u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x134428: 0x241e0053  addiu       $fp, $zero, 0x53
    ctx->pc = 0x134428u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x13442c: 0xcc03c  dsll32      $t8, $t4, 0
    ctx->pc = 0x13442cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 12) << (32 + 0));
label_134430:
    // 0x134430: 0x2d017ff8  sltiu       $at, $t0, 0x7FF8
    ctx->pc = 0x134430u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)32760) ? 1 : 0);
    // 0x134434: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x134434u;
    {
        const bool branch_taken_0x134434 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x134434) {
            ctx->pc = 0x1344B8u;
            goto label_1344b8;
        }
    }
    ctx->pc = 0x13443Cu;
    // 0x13443c: 0x100602d  daddu       $t4, $t0, $zero
    ctx->pc = 0x13443cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_134440:
    // 0x134440: 0x152a000f  bne         $t1, $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x134440u;
    {
        const bool branch_taken_0x134440 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 10));
        if (branch_taken_0x134440) {
            ctx->pc = 0x134480u;
            goto label_134480;
        }
    }
    ctx->pc = 0x134448u;
    // 0x134448: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x134448u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13444c: 0x31cd000c  andi        $t5, $t6, 0xC
    ctx->pc = 0x13444cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)12);
    // 0x134450: 0x11a0001b  beqz        $t5, . + 4 + (0x1B << 2)
    ctx->pc = 0x134450u;
    {
        const bool branch_taken_0x134450 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x134450) {
            ctx->pc = 0x1344C0u;
            goto label_1344c0;
        }
    }
    ctx->pc = 0x134458u;
label_134458:
    // 0x134458: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x134458u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x13445c: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x13445cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x134460: 0x31cd000c  andi        $t5, $t6, 0xC
    ctx->pc = 0x134460u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)12);
    // 0x134464: 0x0  nop
    ctx->pc = 0x134464u;
    // NOP
    // 0x134468: 0x0  nop
    ctx->pc = 0x134468u;
    // NOP
    // 0x13446c: 0x15a0fffa  bnez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13446Cu;
    {
        const bool branch_taken_0x13446c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x13446c) {
            ctx->pc = 0x134458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134458;
        }
    }
    ctx->pc = 0x134474u;
    // 0x134474: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x134474u;
    {
        const bool branch_taken_0x134474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134474) {
            ctx->pc = 0x1344C0u;
            goto label_1344c0;
        }
    }
    ctx->pc = 0x13447Cu;
    // 0x13447c: 0x0  nop
    ctx->pc = 0x13447cu;
    // NOP
label_134480:
    // 0x134480: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x134480u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x134484: 0x31cd000c  andi        $t5, $t6, 0xC
    ctx->pc = 0x134484u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)12);
    // 0x134488: 0x11a00043  beqz        $t5, . + 4 + (0x43 << 2)
    ctx->pc = 0x134488u;
    {
        const bool branch_taken_0x134488 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x134488) {
            ctx->pc = 0x134598u;
            goto label_134598;
        }
    }
    ctx->pc = 0x134490u;
label_134490:
    // 0x134490: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x134490u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x134494: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x134494u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x134498: 0x31cd000c  andi        $t5, $t6, 0xC
    ctx->pc = 0x134498u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)12);
    // 0x13449c: 0x0  nop
    ctx->pc = 0x13449cu;
    // NOP
    // 0x1344a0: 0x0  nop
    ctx->pc = 0x1344a0u;
    // NOP
    // 0x1344a4: 0x15a0fffa  bnez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1344A4u;
    {
        const bool branch_taken_0x1344a4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x1344a4) {
            ctx->pc = 0x134490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134490;
        }
    }
    ctx->pc = 0x1344ACu;
    // 0x1344ac: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1344ACu;
    {
        const bool branch_taken_0x1344ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1344B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1344ACu;
        // 0x1344b0: 0x8d6d0000  lw          $t5, 0x0($t3) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1344ac) {
            ctx->pc = 0x13459Cu;
            goto label_13459c;
        }
    }
    ctx->pc = 0x1344B4u;
    // 0x1344b4: 0x0  nop
    ctx->pc = 0x1344b4u;
    // NOP
label_1344b8:
    // 0x1344b8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1344B8u;
    {
        const bool branch_taken_0x1344b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1344BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1344B8u;
        // 0x1344bc: 0x60602d  daddu       $t4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1344b8) {
            ctx->pc = 0x134440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134440;
        }
    }
    ctx->pc = 0x1344C0u;
label_1344c0:
    // 0x1344c0: 0x8d6d0000  lw          $t5, 0x0($t3)
    ctx->pc = 0x1344c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1344c4: 0x11a0000a  beqz        $t5, . + 4 + (0xA << 2)
    ctx->pc = 0x1344C4u;
    {
        const bool branch_taken_0x1344c4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1344c4) {
            ctx->pc = 0x1344F0u;
            goto label_1344f0;
        }
    }
    ctx->pc = 0x1344CCu;
    // 0x1344cc: 0x1cdb023  subu        $s6, $t6, $t5
    ctx->pc = 0x1344ccu;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1344d0: 0x6c10003  bgez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1344D0u;
    {
        const bool branch_taken_0x1344d0 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x1344D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1344D0u;
        // 0x1344d4: 0x167903  sra         $t7, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1344d0) {
            ctx->pc = 0x1344E0u;
            goto label_1344e0;
        }
    }
    ctx->pc = 0x1344D8u;
    // 0x1344d8: 0x26cf000f  addiu       $t7, $s6, 0xF
    ctx->pc = 0x1344d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), 15));
    // 0x1344dc: 0xf7903  sra         $t7, $t7, 4
    ctx->pc = 0x1344dcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 4));
label_1344e0:
    // 0x1344e0: 0x25f6ffff  addiu       $s6, $t7, -0x1
    ctx->pc = 0x1344e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1344e4: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1344e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1344e8: 0x1f67821  addu        $t7, $t7, $s6
    ctx->pc = 0x1344e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 22)));
    // 0x1344ec: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1344ecu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
label_1344f0:
    // 0x1344f0: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x1344f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x1344f4: 0xad600000  sw          $zero, 0x0($t3)
    ctx->pc = 0x1344f4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 0));
    // 0x1344f8: 0x8c960000  lw          $s6, 0x0($a0)
    ctx->pc = 0x1344f8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1344fc: 0x26cd0080  addiu       $t5, $s6, 0x80
    ctx->pc = 0x1344fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 22), 128));
    // 0x134500: 0xac8d0000  sw          $t5, 0x0($a0)
    ctx->pc = 0x134500u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 13));
    // 0x134504: 0x0  nop
    ctx->pc = 0x134504u;
    // NOP
label_134508:
    // 0x134508: 0x7ec00000  sq          $zero, 0x0($s6)
    ctx->pc = 0x134508u;
    WRITE128(ADD32(GPR_U32(ctx, 22), 0), GPR_VEC(ctx, 0));
    // 0x13450c: 0xaed50000  sw          $s5, 0x0($s6)
    ctx->pc = 0x13450cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 21));
    // 0x134510: 0x10c6826  xor         $t5, $t0, $t4
    ctx->pc = 0x134510u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 8) ^ GPR_U64(ctx, 12));
    // 0x134514: 0xaed4000c  sw          $s4, 0xC($s6)
    ctx->pc = 0x134514u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 20));
    // 0x134518: 0x2dad0001  sltiu       $t5, $t5, 0x1
    ctx->pc = 0x134518u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x13451c: 0xfed20010  sd          $s2, 0x10($s6)
    ctx->pc = 0x13451cu;
    WRITE64(ADD32(GPR_U32(ctx, 22), 16), GPR_U64(ctx, 18));
    // 0x134520: 0xd73f8  dsll        $t6, $t5, 15
    ctx->pc = 0x134520u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) << 15);
    // 0x134524: 0xfed10018  sd          $s1, 0x18($s6)
    ctx->pc = 0x134524u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 24), GPR_U64(ctx, 17));
    // 0x134528: 0xc683c  dsll32      $t5, $t4, 0
    ctx->pc = 0x134528u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) << (32 + 0));
    // 0x13452c: 0xfec50020  sd          $a1, 0x20($s6)
    ctx->pc = 0x13452cu;
    WRITE64(ADD32(GPR_U32(ctx, 22), 32), GPR_U64(ctx, 5));
    // 0x134530: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x134530u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x134534: 0xfed00028  sd          $s0, 0x28($s6)
    ctx->pc = 0x134534u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 40), GPR_U64(ctx, 16));
    // 0x134538: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x134538u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x13453c: 0xfec00030  sd          $zero, 0x30($s6)
    ctx->pc = 0x13453cu;
    WRITE64(ADD32(GPR_U32(ctx, 22), 48), GPR_U64(ctx, 0));
    // 0x134540: 0x1b87825  or          $t7, $t5, $t8
    ctx->pc = 0x134540u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 24));
    // 0x134544: 0xfed90038  sd          $t9, 0x38($s6)
    ctx->pc = 0x134544u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 56), GPR_U64(ctx, 25));
    // 0x134548: 0x3c0d3000  lui         $t5, 0x3000
    ctx->pc = 0x134548u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)12288 << 16));
    // 0x13454c: 0xfec60040  sd          $a2, 0x40($s6)
    ctx->pc = 0x13454cu;
    WRITE64(ADD32(GPR_U32(ctx, 22), 64), GPR_U64(ctx, 6));
    // 0x134550: 0x18d7021  addu        $t6, $t4, $t5
    ctx->pc = 0x134550u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x134554: 0xfed70048  sd          $s7, 0x48($s6)
    ctx->pc = 0x134554u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 72), GPR_U64(ctx, 23));
    // 0x134558: 0x1936825  or          $t5, $t4, $s3
    ctx->pc = 0x134558u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) | GPR_U64(ctx, 19));
    // 0x13455c: 0xfec00050  sd          $zero, 0x50($s6)
    ctx->pc = 0x13455cu;
    WRITE64(ADD32(GPR_U32(ctx, 22), 80), GPR_U64(ctx, 0));
    // 0x134560: 0x10c4023  subu        $t0, $t0, $t4
    ctx->pc = 0x134560u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 12)));
    // 0x134564: 0xfede0058  sd          $fp, 0x58($s6)
    ctx->pc = 0x134564u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 88), GPR_U64(ctx, 30));
    // 0x134568: 0xc6100  sll         $t4, $t4, 4
    ctx->pc = 0x134568u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x13456c: 0xfecf0060  sd          $t7, 0x60($s6)
    ctx->pc = 0x13456cu;
    WRITE64(ADD32(GPR_U32(ctx, 22), 96), GPR_U64(ctx, 15));
    // 0x134570: 0xfec00068  sd          $zero, 0x68($s6)
    ctx->pc = 0x134570u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 104), GPR_U64(ctx, 0));
    // 0x134574: 0xaece0070  sw          $t6, 0x70($s6)
    ctx->pc = 0x134574u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 112), GPR_U32(ctx, 14));
    // 0x134578: 0xaec70074  sw          $a3, 0x74($s6)
    ctx->pc = 0x134578u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 116), GPR_U32(ctx, 7));
    // 0x13457c: 0xaec00078  sw          $zero, 0x78($s6)
    ctx->pc = 0x13457cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 120), GPR_U32(ctx, 0));
    // 0x134580: 0xec3821  addu        $a3, $a3, $t4
    ctx->pc = 0x134580u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x134584: 0x1500ffaa  bnez        $t0, . + 4 + (-0x56 << 2)
    ctx->pc = 0x134584u;
    {
        const bool branch_taken_0x134584 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x134588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134584u;
        // 0x134588: 0xaecd007c  sw          $t5, 0x7C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 124), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134584) {
            ctx->pc = 0x134430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134430;
        }
    }
    ctx->pc = 0x13458Cu;
    // 0x13458c: 0x0  nop
    ctx->pc = 0x13458cu;
    // NOP
label_134590:
    // 0x134590: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x134590u;
    {
        const bool branch_taken_0x134590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134590) {
            ctx->pc = 0x1345E0u;
            goto label_1345e0;
        }
    }
    ctx->pc = 0x134598u;
label_134598:
    // 0x134598: 0x8d6d0000  lw          $t5, 0x0($t3)
    ctx->pc = 0x134598u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_13459c:
    // 0x13459c: 0x11a0000a  beqz        $t5, . + 4 + (0xA << 2)
    ctx->pc = 0x13459Cu;
    {
        const bool branch_taken_0x13459c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x13459c) {
            ctx->pc = 0x1345C8u;
            goto label_1345c8;
        }
    }
    ctx->pc = 0x1345A4u;
    // 0x1345a4: 0x1cdb023  subu        $s6, $t6, $t5
    ctx->pc = 0x1345a4u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1345a8: 0x6c10003  bgez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1345A8u;
    {
        const bool branch_taken_0x1345a8 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x1345ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345A8u;
        // 0x1345ac: 0x167903  sra         $t7, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1345a8) {
            ctx->pc = 0x1345B8u;
            goto label_1345b8;
        }
    }
    ctx->pc = 0x1345B0u;
    // 0x1345b0: 0x26cf000f  addiu       $t7, $s6, 0xF
    ctx->pc = 0x1345b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), 15));
    // 0x1345b4: 0xf7903  sra         $t7, $t7, 4
    ctx->pc = 0x1345b4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 4));
label_1345b8:
    // 0x1345b8: 0x25f6ffff  addiu       $s6, $t7, -0x1
    ctx->pc = 0x1345b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1345bc: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1345bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1345c0: 0x1f67821  addu        $t7, $t7, $s6
    ctx->pc = 0x1345c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 22)));
    // 0x1345c4: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1345c4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
label_1345c8:
    // 0x1345c8: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x1345c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x1345cc: 0xad600000  sw          $zero, 0x0($t3)
    ctx->pc = 0x1345ccu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 0));
    // 0x1345d0: 0x8c960000  lw          $s6, 0x0($a0)
    ctx->pc = 0x1345d0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1345d4: 0x26cd0080  addiu       $t5, $s6, 0x80
    ctx->pc = 0x1345d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 22), 128));
    // 0x1345d8: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1345D8u;
    {
        const bool branch_taken_0x1345d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1345DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345D8u;
        // 0x1345dc: 0xac8d0000  sw          $t5, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1345d8) {
            ctx->pc = 0x134508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134508;
        }
    }
    ctx->pc = 0x1345E0u;
label_1345e0:
    // 0x1345e0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1345e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1345e4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1345e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1345e8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1345e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1345ec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1345ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1345f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1345f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1345f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1345f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1345f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1345f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1345fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1345fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x134600: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x134600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x134604: 0x3e00008  jr          $ra
    ctx->pc = 0x134604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134604u;
        // 0x134608: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13460Cu;
    // 0x13460c: 0x0  nop
    ctx->pc = 0x13460cu;
    // NOP
    ctx->pc = 0x134610u;
}
