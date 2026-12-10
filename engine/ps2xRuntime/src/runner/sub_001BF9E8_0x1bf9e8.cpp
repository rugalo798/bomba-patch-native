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

// Function: sub_001BF9E8
// Address: 0x1bf9e8 - 0x1bfc48
void sub_001BF9E8_0x1bf9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF9E8_0x1bf9e8");
#endif

    switch (ctx->pc) {
        case 0x1bfa18u: goto label_1bfa18;
        case 0x1bfa2cu: goto label_1bfa2c;
        case 0x1bfa40u: goto label_1bfa40;
        case 0x1bfa64u: goto label_1bfa64;
        case 0x1bfa98u: goto label_1bfa98;
        case 0x1bfaf0u: goto label_1bfaf0;
        case 0x1bfb38u: goto label_1bfb38;
        case 0x1bfb78u: goto label_1bfb78;
        case 0x1bfbb8u: goto label_1bfbb8;
        default: break;
    }

    ctx->pc = 0x1bf9e8u;

    // 0x1bf9e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bf9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bf9ec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bf9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bf9f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bf9f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf9f4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bf9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bf9f8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1bf9f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf9fc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bf9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bfa00: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1bfa00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfa04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bfa04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfa08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bfa08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bfa0c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bfa0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bfa10: 0xc06fe60  jal         func_1BF980
    ctx->pc = 0x1BFA10u;
    SET_GPR_U32(ctx, 31, 0x1BFA18u);
    ctx->pc = 0x1BFA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFA10u;
    // 0x1bfa14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF980u, 0x1BFA10u, 0x1BFA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFA18u;
label_1bfa18:
    // 0x1bfa18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bfa18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfa1c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BFA1Cu;
    {
        const bool branch_taken_0x1bfa1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFA1Cu;
        // 0x1bfa20: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfa1c) {
            ctx->pc = 0x1BFA40u;
            goto label_1bfa40;
        }
    }
    ctx->pc = 0x1BFA24u;
    // 0x1bfa24: 0xc06fc24  jal         func_1BF090
    ctx->pc = 0x1BFA24u;
    SET_GPR_U32(ctx, 31, 0x1BFA2Cu);
    ctx->pc = 0x1BFA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFA24u;
    // 0x1bfa28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF090u, 0x1BFA24u, 0x1BFA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFA2Cu;
label_1bfa2c:
    // 0x1bfa2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bfa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bfa30: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1bfa30u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfa34: 0xad630010  sw          $v1, 0x10($t3)
    ctx->pc = 0x1bfa34u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 3));
    // 0x1bfa38: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1BFA38u;
    {
        const bool branch_taken_0x1bfa38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFA38u;
        // 0x1bfa3c: 0xad600014  sw          $zero, 0x14($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfa38) {
            ctx->pc = 0x1BFB5Cu;
            goto label_1bfb5c;
        }
    }
    ctx->pc = 0x1BFA40u;
label_1bfa40:
    // 0x1bfa40: 0x6030005  bgezl       $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BFA40u;
    {
        const bool branch_taken_0x1bfa40 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x1bfa40) {
            ctx->pc = 0x1BFA44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFA40u;
            // 0x1bfa44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFA58u;
            goto label_1bfa58;
        }
    }
    ctx->pc = 0x1BFA48u;
    // 0x1bfa48: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1bfa48u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfa4c: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1bfa4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfa50: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1bfa50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bfa54: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x1bfa54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1bfa58:
    // 0x1bfa58: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1bfa58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1bfa5c: 0xc06fc24  jal         func_1BF090
    ctx->pc = 0x1BFA5Cu;
    SET_GPR_U32(ctx, 31, 0x1BFA64u);
    ctx->pc = 0x1BFA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFA5Cu;
    // 0x1bfa60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF090u, 0x1BFA5Cu, 0x1BFA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFA64u;
label_1bfa64:
    // 0x1bfa64: 0x26280014  addiu       $t0, $s1, 0x14
    ctx->pc = 0x1bfa64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x1bfa68: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1bfa68u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfa6c: 0x26490014  addiu       $t1, $s2, 0x14
    ctx->pc = 0x1bfa6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x1bfa70: 0xad70000c  sw          $s0, 0xC($t3)
    ctx->pc = 0x1bfa70u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 16));
    // 0x1bfa74: 0x25670014  addiu       $a3, $t3, 0x14
    ctx->pc = 0x1bfa74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), 20));
    // 0x1bfa78: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1bfa78u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfa7c: 0x8e2c0010  lw          $t4, 0x10($s1)
    ctx->pc = 0x1bfa7cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1bfa80: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1bfa80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1bfa84: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x1bfa84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1bfa88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1bfa88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1bfa8c: 0x1036821  addu        $t5, $t0, $v1
    ctx->pc = 0x1bfa8cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1bfa90: 0x1223021  addu        $a2, $t1, $v0
    ctx->pc = 0x1bfa90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1bfa94: 0x0  nop
    ctx->pc = 0x1bfa94u;
    // NOP
label_1bfa98:
    // 0x1bfa98: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x1bfa98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1bfa9c: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1bfa9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1bfaa0: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x1bfaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1bfaa4: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x1bfaa4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1bfaa8: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1bfaa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1bfaac: 0x52c02  srl         $a1, $a1, 16
    ctx->pc = 0x1bfaacu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1bfab0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1bfab0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1bfab4: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x1bfab4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1bfab8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1bfab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bfabc: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x1bfabcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1bfac0: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x1bfac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1bfac4: 0x126102b  sltu        $v0, $t1, $a2
    ctx->pc = 0x1bfac4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1bfac8: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x1bfac8u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1bfacc: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x1bfaccu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bfad0: 0xaa2821  addu        $a1, $a1, $t2
    ctx->pc = 0x1bfad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
    // 0x1bfad4: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x1bfad4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bfad8: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1bfad8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1bfadc: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1BFADCu;
    {
        const bool branch_taken_0x1bfadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFADCu;
        // 0x1bfae0: 0x55403  sra         $t2, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfadc) {
            ctx->pc = 0x1BFA98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfa98;
        }
    }
    ctx->pc = 0x1BFAE4u;
    // 0x1bfae4: 0x10d102b  sltu        $v0, $t0, $t5
    ctx->pc = 0x1bfae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1bfae8: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1BFAE8u;
    {
        const bool branch_taken_0x1bfae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bfae8) {
            ctx->pc = 0x1BFAECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFAE8u;
            // 0x1bfaec: 0x24e7fffc  addiu       $a3, $a3, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFB28u;
            goto label_1bfb28;
        }
    }
    ctx->pc = 0x1BFAF0u;
label_1bfaf0:
    // 0x1bfaf0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x1bfaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1bfaf4: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1bfaf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1bfaf8: 0x10d202b  sltu        $a0, $t0, $t5
    ctx->pc = 0x1bfaf8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1bfafc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1bfafcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1bfb00: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x1bfb00u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1bfb04: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x1bfb04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1bfb08: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x1bfb08u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1bfb0c: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x1bfb0cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bfb10: 0x4a2821  addu        $a1, $v0, $t2
    ctx->pc = 0x1bfb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x1bfb14: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x1bfb14u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bfb18: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1bfb18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1bfb1c: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1BFB1Cu;
    {
        const bool branch_taken_0x1bfb1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB1Cu;
        // 0x1bfb20: 0x55403  sra         $t2, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb1c) {
            ctx->pc = 0x1BFAF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfaf0;
        }
    }
    ctx->pc = 0x1BFB24u;
    // 0x1bfb24: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x1bfb24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
label_1bfb28:
    // 0x1bfb28: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1bfb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1bfb2c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1BFB2Cu;
    {
        const bool branch_taken_0x1bfb2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bfb2c) {
            ctx->pc = 0x1BFB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFB2Cu;
            // 0x1bfb30: 0xad6c0010  sw          $t4, 0x10($t3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFB58u;
            goto label_1bfb58;
        }
    }
    ctx->pc = 0x1BFB34u;
    // 0x1bfb34: 0x0  nop
    ctx->pc = 0x1bfb34u;
    // NOP
label_1bfb38:
    // 0x1bfb38: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x1bfb38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x1bfb3c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1bfb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1bfb40: 0x0  nop
    ctx->pc = 0x1bfb40u;
    // NOP
    // 0x1bfb44: 0x0  nop
    ctx->pc = 0x1bfb44u;
    // NOP
    // 0x1bfb48: 0x0  nop
    ctx->pc = 0x1bfb48u;
    // NOP
    // 0x1bfb4c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BFB4Cu;
    {
        const bool branch_taken_0x1bfb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB4Cu;
        // 0x1bfb50: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb4c) {
            ctx->pc = 0x1BFB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfb38;
        }
    }
    ctx->pc = 0x1BFB54u;
    // 0x1bfb54: 0xad6c0010  sw          $t4, 0x10($t3)
    ctx->pc = 0x1bfb54u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 12));
label_1bfb58:
    // 0x1bfb58: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x1bfb58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1bfb5c:
    // 0x1bfb5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bfb5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfb60: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bfb60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bfb64: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bfb64u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bfb68: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bfb68u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bfb6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bfb6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bfb70: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB70u;
        // 0x1bfb74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFB78u;
label_1bfb78:
    // 0x1bfb78: 0x3c027ff0  lui         $v0, 0x7FF0
    ctx->pc = 0x1bfb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32752 << 16));
    // 0x1bfb7c: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1bfb7cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1bfb80: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x1bfb80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1bfb84: 0x3c03fcc0  lui         $v1, 0xFCC0
    ctx->pc = 0x1bfb84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64704 << 16));
    // 0x1bfb88: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1bfb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bfb8c: 0x41023  negu        $v0, $a0
    ctx->pc = 0x1bfb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x1bfb90: 0x18800009  blez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BFB90u;
    {
        const bool branch_taken_0x1bfb90 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1BFB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB90u;
        // 0x1bfb94: 0x4303c  dsll32      $a2, $a0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb90) {
            ctx->pc = 0x1BFBB8u;
            goto label_1bfbb8;
        }
    }
    ctx->pc = 0x1BFB98u;
    // 0x1bfb98: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bfb98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bfb9c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1bfb9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1bfba0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1bfba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bfba4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1bfba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1bfba8: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x1bfba8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1bfbac: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x1bfbacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x1bfbb0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1BFBB0u;
    {
        const bool branch_taken_0x1bfbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBB0u;
        // 0x1bfbb4: 0xa32824  and         $a1, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfbb0) {
            ctx->pc = 0x1BFC3Cu;
            goto label_1bfc3c;
        }
    }
    ctx->pc = 0x1BFBB8u;
label_1bfbb8:
    // 0x1bfbb8: 0x22503  sra         $a0, $v0, 20
    ctx->pc = 0x1bfbb8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 20));
    // 0x1bfbbc: 0x28820014  slti        $v0, $a0, 0x14
    ctx->pc = 0x1bfbbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1bfbc0: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1BFBC0u;
    {
        const bool branch_taken_0x1bfbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bfbc0) {
            ctx->pc = 0x1BFBC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFBC0u;
            // 0x1bfbc4: 0x2484ffec  addiu       $a0, $a0, -0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFBF8u;
            goto label_1bfbf8;
        }
    }
    ctx->pc = 0x1BFBC8u;
    // 0x1bfbc8: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1bfbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x1bfbcc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1bfbccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1bfbd0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1bfbd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1bfbd4: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x1bfbd4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x1bfbd8: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x1bfbd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1bfbdc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1bfbdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bfbe0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1bfbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bfbe4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1bfbe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1bfbe8: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x1bfbe8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1bfbec: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1BFBECu;
    {
        const bool branch_taken_0x1bfbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBECu;
        // 0x1bfbf0: 0xa32824  and         $a1, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfbec) {
            ctx->pc = 0x1BFC3Cu;
            goto label_1bfc3c;
        }
    }
    ctx->pc = 0x1BFBF4u;
    // 0x1bfbf4: 0x0  nop
    ctx->pc = 0x1bfbf4u;
    // NOP
label_1bfbf8:
    // 0x1bfbf8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1bfbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1bfbfc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1bfbfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1bfc00: 0x2882001f  slti        $v0, $a0, 0x1F
    ctx->pc = 0x1bfc00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1bfc04: 0x43027  nor         $a2, $zero, $a0
    ctx->pc = 0x1bfc04u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x1bfc08: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BFC08u;
    {
        const bool branch_taken_0x1bfc08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC08u;
        // 0x1bfc0c: 0xa32824  and         $a1, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc08) {
            ctx->pc = 0x1BFC20u;
            goto label_1bfc20;
        }
    }
    ctx->pc = 0x1BFC10u;
    // 0x1bfc10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bfc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bfc14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BFC14u;
    {
        const bool branch_taken_0x1bfc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC14u;
        // 0x1bfc18: 0xc21004  sllv        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc14) {
            ctx->pc = 0x1BFC24u;
            goto label_1bfc24;
        }
    }
    ctx->pc = 0x1BFC1Cu;
    // 0x1bfc1c: 0x0  nop
    ctx->pc = 0x1bfc1cu;
    // NOP
label_1bfc20:
    // 0x1bfc20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bfc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bfc24:
    // 0x1bfc24: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1bfc24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bfc28: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1bfc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bfc2c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1bfc2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1bfc30: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1bfc30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1bfc34: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x1bfc34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1bfc38: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x1bfc38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_1bfc3c:
    // 0x1bfc3c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bfc3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfc40: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFC48u;
}
