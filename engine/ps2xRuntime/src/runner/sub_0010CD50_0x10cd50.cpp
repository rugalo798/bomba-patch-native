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

// Function: sub_0010CD50
// Address: 0x10cd50 - 0x10cf90
void sub_0010CD50_0x10cd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010CD50_0x10cd50");
#endif

    switch (ctx->pc) {
        case 0x10cd88u: goto label_10cd88;
        case 0x10cd94u: goto label_10cd94;
        case 0x10cdc0u: goto label_10cdc0;
        case 0x10cdc8u: goto label_10cdc8;
        case 0x10ce0cu: goto label_10ce0c;
        case 0x10ce34u: goto label_10ce34;
        case 0x10ce68u: goto label_10ce68;
        case 0x10ce74u: goto label_10ce74;
        case 0x10ceb0u: goto label_10ceb0;
        case 0x10ceb8u: goto label_10ceb8;
        case 0x10cef4u: goto label_10cef4;
        case 0x10cf04u: goto label_10cf04;
        case 0x10cf0cu: goto label_10cf0c;
        case 0x10cf14u: goto label_10cf14;
        case 0x10cf20u: goto label_10cf20;
        case 0x10cf30u: goto label_10cf30;
        case 0x10cf38u: goto label_10cf38;
        case 0x10cf48u: goto label_10cf48;
        case 0x10cf50u: goto label_10cf50;
        case 0x10cf58u: goto label_10cf58;
        case 0x10cf60u: goto label_10cf60;
        default: break;
    }

    ctx->pc = 0x10cd50u;

    // 0x10cd50: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x10cd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x10cd54: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x10cd54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x10cd58: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x10cd58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x10cd5c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x10cd5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cd60: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x10cd60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x10cd64: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x10cd64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cd68: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10cd68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10cd6c: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10cd6cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x10cd70: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10cd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10cd74: 0x2691d800  addiu       $s1, $s4, -0x2800
    ctx->pc = 0x10cd74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4294957056));
    // 0x10cd78: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x10cd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x10cd7c: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x10cd7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10cd80: 0xc042710  jal         func_109C40
    ctx->pc = 0x10CD80u;
    SET_GPR_U32(ctx, 31, 0x10CD88u);
    ctx->pc = 0x10CD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CD80u;
    // 0x10cd84: 0xffb20060  sd          $s2, 0x60($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109C40u, 0x10CD80u, 0x10CD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CD88u;
label_10cd88:
    // 0x10cd88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x10cd88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cd8c: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10CD8Cu;
    SET_GPR_U32(ctx, 31, 0x10CD94u);
    ctx->pc = 0x10CD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CD8Cu;
    // 0x10cd90: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10CD8Cu, 0x10CD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CD94u;
label_10cd94:
    // 0x10cd94: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10cd94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10cd98: 0x8c623c0c  lw          $v0, 0x3C0C($v1)
    ctx->pc = 0x10cd98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10cd9c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CD9Cu;
    {
        const bool branch_taken_0x10cd9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10cd9c) {
            ctx->pc = 0x10CDB8u;
            goto label_10cdb8;
        }
    }
    ctx->pc = 0x10CDA4u;
    // 0x10cda4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10CDA4u;
    {
        const bool branch_taken_0x10cda4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x10cda4) {
            ctx->pc = 0x10CDB8u;
            goto label_10cdb8;
        }
    }
    ctx->pc = 0x10CDACu;
    // 0x10cdac: 0x8e120004  lw          $s2, 0x4($s0)
    ctx->pc = 0x10cdacu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10cdb0: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x10CDB0u;
    {
        const bool branch_taken_0x10cdb0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CDB0u;
        // 0x10cdb4: 0x3c02003d  lui         $v0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cdb0) {
            ctx->pc = 0x10CDC8u;
            goto label_10cdc8;
        }
    }
    ctx->pc = 0x10CDB8u;
label_10cdb8:
    // 0x10cdb8: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10CDB8u;
    SET_GPR_U32(ctx, 31, 0x10CDC0u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10CDB8u, 0x10CDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CDC0u;
label_10cdc0:
    // 0x10cdc0: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x10CDC0u;
    {
        const bool branch_taken_0x10cdc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CDC0u;
        // 0x10cdc4: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cdc0) {
            ctx->pc = 0x10CF64u;
            goto label_10cf64;
        }
    }
    ctx->pc = 0x10CDC8u;
label_10cdc8:
    // 0x10cdc8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x10cdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10cdcc: 0x2442ed00  addiu       $v0, $v0, -0x1300
    ctx->pc = 0x10cdccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962432));
    // 0x10cdd0: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x10cdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x10cdd4: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x10cdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x10cdd8: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x10cdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
    // 0x10cddc: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x10cddcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x10cde0: 0xfe330010  sd          $s3, 0x10($s1)
    ctx->pc = 0x10cde0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 19));
    // 0x10cde4: 0xae350018  sw          $s5, 0x18($s1)
    ctx->pc = 0x10cde4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 21));
    // 0x10cde8: 0x24636c30  addiu       $v1, $v1, 0x6C30
    ctx->pc = 0x10cde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27696));
    // 0x10cdec: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x10cdecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x10cdf0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10cdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10cdf4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10cdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10cdf8: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x10cdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x10cdfc: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x10cdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x10ce00: 0x32508000  andi        $s0, $s2, 0x8000
    ctx->pc = 0x10ce00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32768);
    // 0x10ce04: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10CE04u;
    SET_GPR_U32(ctx, 31, 0x10CE0Cu);
    ctx->pc = 0x10CE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CE04u;
    // 0x10ce08: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10CE04u, 0x10CE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CE0Cu;
label_10ce0c:
    // 0x10ce0c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x10ce0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ce10: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x10ce10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10ce14: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x10ce14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10ce18: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x10ce18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x10ce1c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x10ce1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x10ce20: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x10CE20u;
    {
        const bool branch_taken_0x10ce20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CE20u;
        // 0x10ce24: 0xae93d800  sw          $s3, -0x2800($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4294957056), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ce20) {
            ctx->pc = 0x10CEB8u;
            goto label_10ceb8;
        }
    }
    ctx->pc = 0x10CE28u;
    // 0x10ce28: 0x3c150035  lui         $s5, 0x35
    ctx->pc = 0x10ce28u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)53 << 16));
    // 0x10ce2c: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10CE2Cu;
    SET_GPR_U32(ctx, 31, 0x10CE34u);
    ctx->pc = 0x10CE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CE2Cu;
    // 0x10ce30: 0x8ea43c1c  lw          $a0, 0x3C1C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 15388)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10CE2Cu, 0x10CE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CE34u;
label_10ce34:
    // 0x10ce34: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x10ce34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x10ce38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10ce38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ce3c: 0x8ce33b88  lw          $v1, 0x3B88($a3)
    ctx->pc = 0x10ce3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353B88u));
    // 0x10ce40: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x10ce40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10ce44: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x10CE44u;
    {
        const bool branch_taken_0x10ce44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x10CE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CE44u;
        // 0x10ce48: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ce44) {
            ctx->pc = 0x10CE68u;
            goto label_10ce68;
        }
    }
    ctx->pc = 0x10CE4Cu;
    // 0x10ce4c: 0x8e83d800  lw          $v1, -0x2800($s4)
    ctx->pc = 0x10ce4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294957056)));
    // 0x10ce50: 0x3c16003d  lui         $s6, 0x3D
    ctx->pc = 0x10ce50u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)61 << 16));
    // 0x10ce54: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x10ce54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x10ce58: 0x31023  negu        $v0, $v1
    ctx->pc = 0x10ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x10ce5c: 0xace33b88  sw          $v1, 0x3B88($a3)
    ctx->pc = 0x10ce5cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 15240), GPR_U32(ctx, 3));
    // 0x10ce60: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x10CE60u;
    {
        const bool branch_taken_0x10ce60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CE60u;
        // 0x10ce64: 0xae82d800  sw          $v0, -0x2800($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4294957056), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ce60) {
            ctx->pc = 0x10CEA8u;
            goto label_10cea8;
        }
    }
    ctx->pc = 0x10CE68u;
label_10ce68:
    // 0x10ce68: 0x3c16003d  lui         $s6, 0x3D
    ctx->pc = 0x10ce68u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)61 << 16));
    // 0x10ce6c: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x10ce6cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x10ce70: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x10ce70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_10ce74:
    // 0x10ce74: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x10ce74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x10ce78: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10CE78u;
    {
        const bool branch_taken_0x10ce78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CE78u;
        // 0x10ce7c: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ce78) {
            ctx->pc = 0x10CEA8u;
            goto label_10cea8;
        }
    }
    ctx->pc = 0x10CE80u;
    // 0x10ce80: 0x24e33b88  addiu       $v1, $a3, 0x3B88
    ctx->pc = 0x10ce80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 15240));
    // 0x10ce84: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x10ce84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10ce88: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x10ce88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10ce8c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x10ce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10ce90: 0x1444fff8  bne         $v0, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10CE90u;
    {
        const bool branch_taken_0x10ce90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x10CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CE90u;
        // 0x10ce94: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ce90) {
            ctx->pc = 0x10CE74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ce74;
        }
    }
    ctx->pc = 0x10CE98u;
    // 0x10ce98: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x10ce98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10ce9c: 0x21823  negu        $v1, $v0
    ctx->pc = 0x10ce9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x10cea0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x10cea0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x10cea4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x10cea4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_10cea8:
    // 0x10cea8: 0xc0414e0  jal         func_105380
    ctx->pc = 0x10CEA8u;
    SET_GPR_U32(ctx, 31, 0x10CEB0u);
    ctx->pc = 0x10CEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CEA8u;
    // 0x10ceac: 0x8ea43c1c  lw          $a0, 0x3C1C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 15388)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x10CEA8u, 0x10CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CEB0u;
label_10ceb0:
    // 0x10ceb0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x10CEB0u;
    {
        const bool branch_taken_0x10ceb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CEB0u;
        // 0x10ceb4: 0x2610e440  addiu       $s0, $s0, -0x1BC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ceb0) {
            ctx->pc = 0x10CEC8u;
            goto label_10cec8;
        }
    }
    ctx->pc = 0x10CEB8u;
label_10ceb8:
    // 0x10ceb8: 0x3c16003d  lui         $s6, 0x3D
    ctx->pc = 0x10ceb8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)61 << 16));
    // 0x10cebc: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x10cebcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x10cec0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x10cec0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cec4: 0x2610e440  addiu       $s0, $s0, -0x1BC0
    ctx->pc = 0x10cec4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960192));
label_10cec8:
    // 0x10cec8: 0x26c4ef00  addiu       $a0, $s6, -0x1100
    ctx->pc = 0x10cec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962944));
    // 0x10cecc: 0x2687d800  addiu       $a3, $s4, -0x2800
    ctx->pc = 0x10ceccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4294957056));
    // 0x10ced0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10ced0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10ced4: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x10ced4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x10ced8: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x10ced8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x10cedc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10cedcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cee0: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x10cee0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x10cee4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x10cee4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cee8: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10cee8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10ceec: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10CEECu;
    SET_GPR_U32(ctx, 31, 0x10CEF4u);
    ctx->pc = 0x10CEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CEECu;
    // 0x10cef0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10CEECu, 0x10CEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CEF4u;
label_10cef4:
    // 0x10cef4: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10CEF4u;
    {
        const bool branch_taken_0x10cef4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CEF4u;
        // 0x10cef8: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cef4) {
            ctx->pc = 0x10CF14u;
            goto label_10cf14;
        }
    }
    ctx->pc = 0x10CEFCu;
    // 0x10cefc: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10CEFCu;
    SET_GPR_U32(ctx, 31, 0x10CF04u);
    ctx->pc = 0x10CF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CEFCu;
    // 0x10cf00: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10CEFCu, 0x10CF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CF04u;
label_10cf04:
    // 0x10cf04: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10CF04u;
    SET_GPR_U32(ctx, 31, 0x10CF0Cu);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10CF04u, 0x10CF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CF0Cu;
label_10cf0c:
    // 0x10cf0c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x10CF0Cu;
    {
        const bool branch_taken_0x10cf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CF0Cu;
        // 0x10cf10: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cf0c) {
            ctx->pc = 0x10CF64u;
            goto label_10cf64;
        }
    }
    ctx->pc = 0x10CF14u;
label_10cf14:
    // 0x10cf14: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x10cf14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x10cf18: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10CF18u;
    SET_GPR_U32(ctx, 31, 0x10CF20u);
    ctx->pc = 0x10CF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CF18u;
    // 0x10cf1c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10CF18u, 0x10CF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CF20u;
label_10cf20:
    // 0x10cf20: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10CF20u;
    {
        const bool branch_taken_0x10cf20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10cf20) {
            ctx->pc = 0x10CF38u;
            goto label_10cf38;
        }
    }
    ctx->pc = 0x10CF28u;
    // 0x10cf28: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10CF28u;
    SET_GPR_U32(ctx, 31, 0x10CF30u);
    ctx->pc = 0x10CF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CF28u;
    // 0x10cf2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10CF28u, 0x10CF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CF30u;
label_10cf30:
    // 0x10cf30: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x10CF30u;
    {
        const bool branch_taken_0x10cf30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CF30u;
        // 0x10cf34: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cf30) {
            ctx->pc = 0x10CF64u;
            goto label_10cf64;
        }
    }
    ctx->pc = 0x10CF38u;
label_10cf38:
    // 0x10cf38: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x10CF38u;
    {
        const bool branch_taken_0x10cf38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x10cf38) {
            ctx->pc = 0x10CF50u;
            goto label_10cf50;
        }
    }
    ctx->pc = 0x10CF40u;
    // 0x10cf40: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10CF40u;
    SET_GPR_U32(ctx, 31, 0x10CF48u);
    ctx->pc = 0x10CF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CF40u;
    // 0x10cf44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10CF40u, 0x10CF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CF48u;
label_10cf48:
    // 0x10cf48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10CF48u;
    {
        const bool branch_taken_0x10cf48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CF48u;
        // 0x10cf4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cf48) {
            ctx->pc = 0x10CF64u;
            goto label_10cf64;
        }
    }
    ctx->pc = 0x10CF50u;
label_10cf50:
    // 0x10cf50: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10CF50u;
    SET_GPR_U32(ctx, 31, 0x10CF58u);
    ctx->pc = 0x10CF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CF50u;
    // 0x10cf54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10CF50u, 0x10CF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CF58u;
label_10cf58:
    // 0x10cf58: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10CF58u;
    SET_GPR_U32(ctx, 31, 0x10CF60u);
    ctx->pc = 0x10CF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CF58u;
    // 0x10cf5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10CF58u, 0x10CF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CF60u;
label_10cf60:
    // 0x10cf60: 0xdfa20030  ld          $v0, 0x30($sp)
    ctx->pc = 0x10cf60u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_10cf64:
    // 0x10cf64: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x10cf64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10cf68: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x10cf68u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10cf6c: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x10cf6cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10cf70: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10cf70u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10cf74: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10cf74u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10cf78: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10cf78u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10cf7c: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10cf7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10cf80: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10cf80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10cf84: 0x3e00008  jr          $ra
    ctx->pc = 0x10CF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CF84u;
        // 0x10cf88: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10CF8Cu;
    // 0x10cf8c: 0x0  nop
    ctx->pc = 0x10cf8cu;
    // NOP
    ctx->pc = 0x10cf90u;
}
