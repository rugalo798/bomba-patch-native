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

// Function: sub_00217C60
// Address: 0x217c60 - 0x218260
void sub_00217C60_0x217c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217C60_0x217c60");
#endif

    switch (ctx->pc) {
        case 0x002180e0u: goto label_002180e0;
        case 0x217c94u: goto label_217c94;
        case 0x217d04u: goto label_217d04;
        case 0x217d08u: goto label_217d08;
        case 0x217d1cu: goto label_217d1c;
        case 0x217d44u: goto label_217d44;
        case 0x217db0u: goto label_217db0;
        case 0x217dc4u: goto label_217dc4;
        case 0x217e5cu: goto label_217e5c;
        case 0x217ea4u: goto label_217ea4;
        case 0x217edcu: goto label_217edc;
        case 0x217ee4u: goto label_217ee4;
        case 0x217eecu: goto label_217eec;
        case 0x217ef4u: goto label_217ef4;
        case 0x217efcu: goto label_217efc;
        case 0x217f04u: goto label_217f04;
        case 0x217f0cu: goto label_217f0c;
        case 0x217f1cu: goto label_217f1c;
        case 0x217f68u: goto label_217f68;
        case 0x217f74u: goto label_217f74;
        case 0x217f80u: goto label_217f80;
        case 0x217f8cu: goto label_217f8c;
        case 0x217f98u: goto label_217f98;
        case 0x217fa4u: goto label_217fa4;
        case 0x217fb0u: goto label_217fb0;
        case 0x217fbcu: goto label_217fbc;
        case 0x217fc8u: goto label_217fc8;
        case 0x217fd4u: goto label_217fd4;
        case 0x217fe0u: goto label_217fe0;
        case 0x217fecu: goto label_217fec;
        case 0x217ff8u: goto label_217ff8;
        case 0x218004u: goto label_218004;
        case 0x218010u: goto label_218010;
        case 0x21801cu: goto label_21801c;
        case 0x218028u: goto label_218028;
        case 0x218034u: goto label_218034;
        case 0x218040u: goto label_218040;
        case 0x21804cu: goto label_21804c;
        case 0x218058u: goto label_218058;
        case 0x218080u: goto label_218080;
        case 0x218088u: goto label_218088;
        case 0x218090u: goto label_218090;
        case 0x218098u: goto label_218098;
        case 0x2180a0u: goto label_2180a0;
        case 0x2180a8u: goto label_2180a8;
        case 0x2180b4u: goto label_2180b4;
        case 0x2180bcu: goto label_2180bc;
        case 0x2180c4u: goto label_2180c4;
        case 0x2180ccu: goto label_2180cc;
        case 0x218104u: goto label_218104;
        case 0x218110u: goto label_218110;
        case 0x21811cu: goto label_21811c;
        case 0x218128u: goto label_218128;
        case 0x218134u: goto label_218134;
        case 0x218140u: goto label_218140;
        case 0x218154u: goto label_218154;
        case 0x218168u: goto label_218168;
        case 0x21817cu: goto label_21817c;
        case 0x218190u: goto label_218190;
        case 0x2181a4u: goto label_2181a4;
        case 0x2181b8u: goto label_2181b8;
        case 0x2181ccu: goto label_2181cc;
        case 0x2181e0u: goto label_2181e0;
        case 0x2181f4u: goto label_2181f4;
        case 0x218208u: goto label_218208;
        case 0x218214u: goto label_218214;
        case 0x218228u: goto label_218228;
        case 0x218234u: goto label_218234;
        case 0x21823cu: goto label_21823c;
        case 0x218248u: goto label_218248;
        default: break;
    }

    ctx->pc = 0x217c60u;

    // 0x217c60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x217c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x217c64: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x217c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x217c68: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x217c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x217c6c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x217c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x217c70: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x217c70u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c74: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x217c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x217c78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x217c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x217c7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x217c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x217c80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x217c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x217c84: 0x8c840044  lw          $a0, 0x44($a0)
    ctx->pc = 0x217c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x217c88: 0x3c100052  lui         $s0, 0x52
    ctx->pc = 0x217c88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)82 << 16));
    // 0x217c8c: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x217C8Cu;
    SET_GPR_U32(ctx, 31, 0x217C94u);
    ctx->pc = 0x217C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217C8Cu;
    // 0x217c90: 0x26108ea0  addiu       $s0, $s0, -0x7160 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x217C8Cu, 0x217C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C94u;
label_217c94:
    // 0x217c94: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x217c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x217c98: 0x8ea30040  lw          $v1, 0x40($s5)
    ctx->pc = 0x217c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x217c9c: 0x8c4287c0  lw          $v0, -0x7840($v0)
    ctx->pc = 0x217c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3B87C0u));
    // 0x217ca0: 0x50620090  beql        $v1, $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x217CA0u;
    {
        const bool branch_taken_0x217ca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x217ca0) {
            ctx->pc = 0x217CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217CA0u;
            // 0x217ca4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217EE4u;
            goto label_217ee4;
        }
    }
    ctx->pc = 0x217CA8u;
    // 0x217ca8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x217ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x217cac: 0x8c4287c4  lw          $v0, -0x783C($v0)
    ctx->pc = 0x217cacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3B87C4u));
    // 0x217cb0: 0x5062008e  beql        $v1, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x217CB0u;
    {
        const bool branch_taken_0x217cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x217cb0) {
            ctx->pc = 0x217CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217CB0u;
            // 0x217cb4: 0x24130007  addiu       $s3, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217EECu;
            goto label_217eec;
        }
    }
    ctx->pc = 0x217CB8u;
    // 0x217cb8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x217cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x217cbc: 0x8c4287c8  lw          $v0, -0x7838($v0)
    ctx->pc = 0x217cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3B87C8u));
    // 0x217cc0: 0x5062008c  beql        $v1, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x217CC0u;
    {
        const bool branch_taken_0x217cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x217cc0) {
            ctx->pc = 0x217CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217CC0u;
            // 0x217cc4: 0x24130010  addiu       $s3, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217EF4u;
            goto label_217ef4;
        }
    }
    ctx->pc = 0x217CC8u;
    // 0x217cc8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x217cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x217ccc: 0x8c4287cc  lw          $v0, -0x7834($v0)
    ctx->pc = 0x217cccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3B87CCu));
    // 0x217cd0: 0x5062008a  beql        $v1, $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x217CD0u;
    {
        const bool branch_taken_0x217cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x217cd0) {
            ctx->pc = 0x217CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217CD0u;
            // 0x217cd4: 0x24130013  addiu       $s3, $zero, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217EFCu;
            goto label_217efc;
        }
    }
    ctx->pc = 0x217CD8u;
    // 0x217cd8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x217cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x217cdc: 0x8c4287d0  lw          $v0, -0x7830($v0)
    ctx->pc = 0x217cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3B87D0u));
    // 0x217ce0: 0x50620088  beql        $v1, $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x217CE0u;
    {
        const bool branch_taken_0x217ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x217ce0) {
            ctx->pc = 0x217CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217CE0u;
            // 0x217ce4: 0x2413001a  addiu       $s3, $zero, 0x1A (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217F04u;
            goto label_217f04;
        }
    }
    ctx->pc = 0x217CE8u;
    // 0x217ce8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x217ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x217cec: 0x8c4287d4  lw          $v0, -0x782C($v0)
    ctx->pc = 0x217cecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3B87D4u));
    // 0x217cf0: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x217CF0u;
    {
        const bool branch_taken_0x217cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x217cf0) {
            ctx->pc = 0x217CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217CF0u;
            // 0x217cf4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217D04u;
            goto label_217d04;
        }
    }
    ctx->pc = 0x217CF8u;
    // 0x217cf8: 0x2413001b  addiu       $s3, $zero, 0x1B
    ctx->pc = 0x217cf8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x217cfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x217CFCu;
    {
        const bool branch_taken_0x217cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217CFCu;
        // 0x217d00: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217cfc) {
            ctx->pc = 0x217D08u;
            goto label_217d08;
        }
    }
    ctx->pc = 0x217D04u;
label_217d04:
    // 0x217d04: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x217d04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_217d08:
    // 0x217d08: 0x253082a  slt         $at, $s2, $s3
    ctx->pc = 0x217d08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x217d0c: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x217D0Cu;
    {
        const bool branch_taken_0x217d0c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x217D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217D0Cu;
        // 0x217d10: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217d0c) {
            ctx->pc = 0x217D58u;
            goto label_217d58;
        }
    }
    ctx->pc = 0x217D14u;
    // 0x217d14: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x217d14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x217d18: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x217d18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_217d1c:
    // 0x217d1c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x217d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x217d20: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x217D20u;
    {
        const bool branch_taken_0x217d20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x217d20) {
            ctx->pc = 0x217D48u;
            goto label_217d48;
        }
    }
    ctx->pc = 0x217D28u;
    // 0x217d28: 0x8ea40044  lw          $a0, 0x44($s5)
    ctx->pc = 0x217d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
    // 0x217d2c: 0x2931023  subu        $v0, $s4, $s3
    ctx->pc = 0x217d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x217d30: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x217d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x217d34: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x217d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x217d38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x217d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x217d3c: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x217D3Cu;
    SET_GPR_U32(ctx, 31, 0x217D44u);
    ctx->pc = 0x217D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217D3Cu;
    // 0x217d40: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x217D3Cu, 0x217D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D44u;
label_217d44:
    // 0x217d44: 0x0  nop
    ctx->pc = 0x217d44u;
    // NOP
label_217d48:
    // 0x217d48: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x217d48u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x217d4c: 0x254082a  slt         $at, $s2, $s4
    ctx->pc = 0x217d4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x217d50: 0x1020fff2  beqz        $at, . + 4 + (-0xE << 2)
    ctx->pc = 0x217D50u;
    {
        const bool branch_taken_0x217d50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x217D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217D50u;
        // 0x217d54: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217d50) {
            ctx->pc = 0x217D1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217d1c;
        }
    }
    ctx->pc = 0x217D58u;
label_217d58:
    // 0x217d58: 0x253082a  slt         $at, $s2, $s3
    ctx->pc = 0x217d58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x217d5c: 0x14200058  bnez        $at, . + 4 + (0x58 << 2)
    ctx->pc = 0x217D5Cu;
    {
        const bool branch_taken_0x217d5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x217d5c) {
            ctx->pc = 0x217EC0u;
            goto label_217ec0;
        }
    }
    ctx->pc = 0x217D64u;
    // 0x217d64: 0x2533823  subu        $a3, $s2, $s3
    ctx->pc = 0x217d64u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x217d68: 0x24e60001  addiu       $a2, $a3, 0x1
    ctx->pc = 0x217d68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x217d6c: 0x28c10009  slti        $at, $a2, 0x9
    ctx->pc = 0x217d6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x217d70: 0x14200047  bnez        $at, . + 4 + (0x47 << 2)
    ctx->pc = 0x217D70u;
    {
        const bool branch_taken_0x217d70 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x217D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217D70u;
        // 0x217d74: 0x2645fff8  addiu       $a1, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217d70) {
            ctx->pc = 0x217E90u;
            goto label_217e90;
        }
    }
    ctx->pc = 0x217D78u;
    // 0x217d78: 0x253082a  slt         $at, $s2, $s3
    ctx->pc = 0x217d78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x217d7c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x217d7cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d80: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x217d80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d88: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x217d88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d8c: 0x1420005f  bnez        $at, . + 4 + (0x5F << 2)
    ctx->pc = 0x217D8Cu;
    {
        const bool branch_taken_0x217d8c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x217D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217D8Cu;
        // 0x217d90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217d8c) {
            ctx->pc = 0x217F0Cu;
            goto label_217f0c;
        }
    }
    ctx->pc = 0x217D94u;
    // 0x217d94: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x217d94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x217d98: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x217d98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x217d9c: 0x241082a  slt         $at, $s2, $at
    ctx->pc = 0x217d9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x217da0: 0x1020005a  beqz        $at, . + 4 + (0x5A << 2)
    ctx->pc = 0x217DA0u;
    {
        const bool branch_taken_0x217da0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x217da0) {
            ctx->pc = 0x217F0Cu;
            goto label_217f0c;
        }
    }
    ctx->pc = 0x217DA8u;
    // 0x217da8: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x217DA8u;
    {
        const bool branch_taken_0x217da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DA8u;
        // 0x217dac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217da8) {
            ctx->pc = 0x217F0Cu;
            goto label_217f0c;
        }
    }
    ctx->pc = 0x217DB0u;
label_217db0:
    // 0x217db0: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x217db0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x217db4: 0x261082a  slt         $at, $s3, $at
    ctx->pc = 0x217db4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x217db8: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x217DB8u;
    {
        const bool branch_taken_0x217db8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x217db8) {
            ctx->pc = 0x217DC4u;
            goto label_217dc4;
        }
    }
    ctx->pc = 0x217DC0u;
    // 0x217dc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x217dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217dc4:
    // 0x217dc4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x217DC4u;
    {
        const bool branch_taken_0x217dc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x217dc4) {
            ctx->pc = 0x217DDCu;
            goto label_217ddc;
        }
    }
    ctx->pc = 0x217DCCu;
    // 0x217dcc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x217dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x217dd0: 0x12620002  beq         $s3, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217DD0u;
    {
        const bool branch_taken_0x217dd0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x217dd0) {
            ctx->pc = 0x217DDCu;
            goto label_217ddc;
        }
    }
    ctx->pc = 0x217DD8u;
    // 0x217dd8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x217dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217ddc:
    // 0x217ddc: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x217DDCu;
    {
        const bool branch_taken_0x217ddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x217ddc) {
            ctx->pc = 0x217E18u;
            goto label_217e18;
        }
    }
    ctx->pc = 0x217DE4u;
    // 0x217de4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x217de4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x217de8: 0x131023  negu        $v0, $s3
    ctx->pc = 0x217de8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x217dec: 0x2441824  and         $v1, $s2, $a0
    ctx->pc = 0x217decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    // 0x217df0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x217df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x217df4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217DF4u;
    {
        const bool branch_taken_0x217df4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x217DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DF4u;
        // 0x217df8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217df4) {
            ctx->pc = 0x217E0Cu;
            goto label_217e0c;
        }
    }
    ctx->pc = 0x217DFCu;
    // 0x217dfc: 0xe41024  and         $v0, $a3, $a0
    ctx->pc = 0x217dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 4));
    // 0x217e00: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217E00u;
    {
        const bool branch_taken_0x217e00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x217e00) {
            ctx->pc = 0x217E0Cu;
            goto label_217e0c;
        }
    }
    ctx->pc = 0x217E08u;
    // 0x217e08: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x217e08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_217e0c:
    // 0x217e0c: 0x11000002  beqz        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217E0Cu;
    {
        const bool branch_taken_0x217e0c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x217e0c) {
            ctx->pc = 0x217E18u;
            goto label_217e18;
        }
    }
    ctx->pc = 0x217E14u;
    // 0x217e14: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x217e14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217e18:
    // 0x217e18: 0x1120000c  beqz        $t1, . + 4 + (0xC << 2)
    ctx->pc = 0x217E18u;
    {
        const bool branch_taken_0x217e18 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x217e18) {
            ctx->pc = 0x217E4Cu;
            goto label_217e4c;
        }
    }
    ctx->pc = 0x217E20u;
    // 0x217e20: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x217e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x217e24: 0xe31024  and         $v0, $a3, $v1
    ctx->pc = 0x217e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x217e28: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217E28u;
    {
        const bool branch_taken_0x217e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x217E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217E28u;
        // 0x217e2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217e28) {
            ctx->pc = 0x217E40u;
            goto label_217e40;
        }
    }
    ctx->pc = 0x217E30u;
    // 0x217e30: 0xc31024  and         $v0, $a2, $v1
    ctx->pc = 0x217e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x217e34: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217E34u;
    {
        const bool branch_taken_0x217e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x217e34) {
            ctx->pc = 0x217E40u;
            goto label_217e40;
        }
    }
    ctx->pc = 0x217E3Cu;
    // 0x217e3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_217e40:
    // 0x217e40: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217E40u;
    {
        const bool branch_taken_0x217e40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x217e40) {
            ctx->pc = 0x217E4Cu;
            goto label_217e4c;
        }
    }
    ctx->pc = 0x217E48u;
    // 0x217e48: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x217e48u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217e4c:
    // 0x217e4c: 0x11400010  beqz        $t2, . + 4 + (0x10 << 2)
    ctx->pc = 0x217E4Cu;
    {
        const bool branch_taken_0x217e4c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x217e4c) {
            ctx->pc = 0x217E90u;
            goto label_217e90;
        }
    }
    ctx->pc = 0x217E54u;
    // 0x217e54: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x217e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x217e58: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x217e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_217e5c:
    // 0x217e5c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x217e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x217e60: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x217e60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x217e64: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x217e64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x217e68: 0xb3082a  slt         $at, $a1, $s3
    ctx->pc = 0x217e68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x217e6c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x217e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x217e70: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x217e70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x217e74: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x217e74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x217e78: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x217e78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x217e7c: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x217e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x217e80: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x217e80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x217e84: 0x1020fff5  beqz        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x217E84u;
    {
        const bool branch_taken_0x217e84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x217E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217E84u;
        // 0x217e88: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217e84) {
            ctx->pc = 0x217E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217e5c;
        }
    }
    ctx->pc = 0x217E8Cu;
    // 0x217e8c: 0x0  nop
    ctx->pc = 0x217e8cu;
    // NOP
label_217e90:
    // 0x217e90: 0x253082a  slt         $at, $s2, $s3
    ctx->pc = 0x217e90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x217e94: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x217E94u;
    {
        const bool branch_taken_0x217e94 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x217e94) {
            ctx->pc = 0x217EC0u;
            goto label_217ec0;
        }
    }
    ctx->pc = 0x217E9Cu;
    // 0x217e9c: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x217e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x217ea0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x217ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_217ea4:
    // 0x217ea4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x217ea4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x217ea8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x217ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x217eac: 0x253082a  slt         $at, $s2, $s3
    ctx->pc = 0x217eacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x217eb0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x217eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x217eb4: 0x0  nop
    ctx->pc = 0x217eb4u;
    // NOP
    // 0x217eb8: 0x1020fffa  beqz        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x217EB8u;
    {
        const bool branch_taken_0x217eb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x217eb8) {
            ctx->pc = 0x217EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217ea4;
        }
    }
    ctx->pc = 0x217EC0u;
label_217ec0:
    // 0x217ec0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x217ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x217ec4: 0x2463bfa0  addiu       $v1, $v1, -0x4060
    ctx->pc = 0x217ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950816));
    // 0x217ec8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x217ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217ecc: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x217eccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x38BFACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x38BFACu, _value); } while (0);
    // 0x217ed0: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x217ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x217ed4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x217ED4u;
    SET_GPR_U32(ctx, 31, 0x217EDCu);
    ctx->pc = 0x217ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217ED4u;
    // 0x217ed8: 0x8ea40044  lw          $a0, 0x44($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x217ED4u, 0x217EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217EDCu;
label_217edc:
    // 0x217edc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x217EDCu;
    {
        const bool branch_taken_0x217edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217EDCu;
        // 0x217ee0: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217edc) {
            ctx->pc = 0x217F1Cu;
            goto label_217f1c;
        }
    }
    ctx->pc = 0x217EE4u;
label_217ee4:
    // 0x217ee4: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x217EE4u;
    {
        const bool branch_taken_0x217ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217EE4u;
        // 0x217ee8: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217ee4) {
            ctx->pc = 0x217D08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217d08;
        }
    }
    ctx->pc = 0x217EECu;
label_217eec:
    // 0x217eec: 0x1000ff86  b           . + 4 + (-0x7A << 2)
    ctx->pc = 0x217EECu;
    {
        const bool branch_taken_0x217eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217EECu;
        // 0x217ef0: 0x2412000f  addiu       $s2, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217eec) {
            ctx->pc = 0x217D08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217d08;
        }
    }
    ctx->pc = 0x217EF4u;
label_217ef4:
    // 0x217ef4: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    ctx->pc = 0x217EF4u;
    {
        const bool branch_taken_0x217ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217EF4u;
        // 0x217ef8: 0x24120012  addiu       $s2, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217ef4) {
            ctx->pc = 0x217D08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217d08;
        }
    }
    ctx->pc = 0x217EFCu;
label_217efc:
    // 0x217efc: 0x1000ff82  b           . + 4 + (-0x7E << 2)
    ctx->pc = 0x217EFCu;
    {
        const bool branch_taken_0x217efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217EFCu;
        // 0x217f00: 0x24120019  addiu       $s2, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217efc) {
            ctx->pc = 0x217D08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217d08;
        }
    }
    ctx->pc = 0x217F04u;
label_217f04:
    // 0x217f04: 0x1000ff80  b           . + 4 + (-0x80 << 2)
    ctx->pc = 0x217F04u;
    {
        const bool branch_taken_0x217f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217F04u;
        // 0x217f08: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217f04) {
            ctx->pc = 0x217D08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217d08;
        }
    }
    ctx->pc = 0x217F0Cu;
label_217f0c:
    // 0x217f0c: 0x1040ffad  beqz        $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x217F0Cu;
    {
        const bool branch_taken_0x217f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x217f0c) {
            ctx->pc = 0x217DC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217dc4;
        }
    }
    ctx->pc = 0x217F14u;
    // 0x217f14: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x217F14u;
    {
        const bool branch_taken_0x217f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217F14u;
        // 0x217f18: 0x3c017fff  lui         $at, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217f14) {
            ctx->pc = 0x217DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217db0;
        }
    }
    ctx->pc = 0x217F1Cu;
label_217f1c:
    // 0x217f1c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x217f1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x217f20: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x217f20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217f24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x217f24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x217f28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x217f28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217f2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x217f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x217f30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x217f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217f34: 0x3e00008  jr          $ra
    ctx->pc = 0x217F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217F34u;
        // 0x217f38: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217F3Cu;
    // 0x217f3c: 0x0  nop
    ctx->pc = 0x217f3cu;
    // NOP
    // 0x217f40: 0x2ca10017  sltiu       $at, $a1, 0x17
    ctx->pc = 0x217f40u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x217f44: 0x10200046  beqz        $at, . + 4 + (0x46 << 2)
    ctx->pc = 0x217F44u;
    {
        const bool branch_taken_0x217f44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x217f44) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x217F4Cu;
    // 0x217f4c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x217f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x217f50: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x217f50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x217f54: 0x24a58840  addiu       $a1, $a1, -0x77C0
    ctx->pc = 0x217f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936640));
    // 0x217f58: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x217f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x217f5c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x217f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x217f60: 0x600008  jr          $v1
    ctx->pc = 0x217F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x217F68u: goto label_217f68;
            case 0x217F74u: goto label_217f74;
            case 0x217F80u: goto label_217f80;
            case 0x217F8Cu: goto label_217f8c;
            case 0x217F98u: goto label_217f98;
            case 0x217FA4u: goto label_217fa4;
            case 0x217FB0u: goto label_217fb0;
            case 0x217FBCu: goto label_217fbc;
            case 0x217FC8u: goto label_217fc8;
            case 0x217FD4u: goto label_217fd4;
            case 0x217FE0u: goto label_217fe0;
            case 0x217FECu: goto label_217fec;
            case 0x217FF8u: goto label_217ff8;
            case 0x218004u: goto label_218004;
            case 0x218010u: goto label_218010;
            case 0x21801Cu: goto label_21801c;
            case 0x218028u: goto label_218028;
            case 0x218034u: goto label_218034;
            case 0x218040u: goto label_218040;
            case 0x21804Cu: goto label_21804c;
            case 0x218058u: goto label_218058;
            case 0x218060u: goto label_218060;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217F60u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x217F68u;
label_217f68:
    // 0x217f68: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x217f68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x217f6c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x217F6Cu;
    {
        const bool branch_taken_0x217f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217F6Cu;
        // 0x217f70: 0xac640670  sw          $a0, 0x670($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1648), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217f6c) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x217F74u;
label_217f74:
    // 0x217f74: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x217f74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x217f78: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x217F78u;
    {
        const bool branch_taken_0x217f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217F78u;
        // 0x217f7c: 0xac640674  sw          $a0, 0x674($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1652), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217f78) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x217F80u;
label_217f80:
    // 0x217f80: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x217f80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x217f84: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x217F84u;
    {
        const bool branch_taken_0x217f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217F84u;
        // 0x217f88: 0xac640678  sw          $a0, 0x678($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1656), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217f84) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x217F8Cu;
label_217f8c:
    // 0x217f8c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x217f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x217f90: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x217F90u;
    {
        const bool branch_taken_0x217f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217F90u;
        // 0x217f94: 0xac64067c  sw          $a0, 0x67C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1660), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217f90) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x217F98u;
label_217f98:
    // 0x217f98: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x217f98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x217f9c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x217F9Cu;
    {
        const bool branch_taken_0x217f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217F9Cu;
        // 0x217fa0: 0xac640680  sw          $a0, 0x680($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1664), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217f9c) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x217FA4u;
label_217fa4:
    // 0x217fa4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x217fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x217fa8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x217FA8u;
    {
        const bool branch_taken_0x217fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217FA8u;
        // 0x217fac: 0xac640684  sw          $a0, 0x684($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1668), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217fa8) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x217FB0u;
label_217fb0:
    // 0x217fb0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x217fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x217fb4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x217FB4u;
    {
        const bool branch_taken_0x217fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217FB4u;
        // 0x217fb8: 0xac640688  sw          $a0, 0x688($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1672), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217fb4) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x217FBCu;
label_217fbc:
    // 0x217fbc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x217fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x217fc0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x217FC0u;
    {
        const bool branch_taken_0x217fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217FC0u;
        // 0x217fc4: 0xac64068c  sw          $a0, 0x68C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1676), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217fc0) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x217FC8u;
label_217fc8:
    // 0x217fc8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x217fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x217fcc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x217FCCu;
    {
        const bool branch_taken_0x217fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217FCCu;
        // 0x217fd0: 0xac640690  sw          $a0, 0x690($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1680), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217fcc) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x217FD4u;
label_217fd4:
    // 0x217fd4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x217fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x217fd8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x217FD8u;
    {
        const bool branch_taken_0x217fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217FD8u;
        // 0x217fdc: 0xac640694  sw          $a0, 0x694($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1684), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217fd8) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x217FE0u;
label_217fe0:
    // 0x217fe0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x217fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x217fe4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x217FE4u;
    {
        const bool branch_taken_0x217fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217FE4u;
        // 0x217fe8: 0xac640698  sw          $a0, 0x698($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1688), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217fe4) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x217FECu;
label_217fec:
    // 0x217fec: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x217fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x217ff0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x217FF0u;
    {
        const bool branch_taken_0x217ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217FF0u;
        // 0x217ff4: 0xac64069c  sw          $a0, 0x69C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1692), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217ff0) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x217FF8u;
label_217ff8:
    // 0x217ff8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x217ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x217ffc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x217FFCu;
    {
        const bool branch_taken_0x217ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217FFCu;
        // 0x218000: 0xac6406a0  sw          $a0, 0x6A0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1696), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217ffc) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x218004u;
label_218004:
    // 0x218004: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x218004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x218008: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x218008u;
    {
        const bool branch_taken_0x218008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218008u;
        // 0x21800c: 0xac6406a4  sw          $a0, 0x6A4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1700), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218008) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x218010u;
label_218010:
    // 0x218010: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x218010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x218014: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x218014u;
    {
        const bool branch_taken_0x218014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218014u;
        // 0x218018: 0xac6406a8  sw          $a0, 0x6A8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1704), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218014) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x21801Cu;
label_21801c:
    // 0x21801c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x21801cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x218020: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x218020u;
    {
        const bool branch_taken_0x218020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218020u;
        // 0x218024: 0xac6406ac  sw          $a0, 0x6AC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1708), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218020) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x218028u;
label_218028:
    // 0x218028: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x218028u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x21802c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x21802Cu;
    {
        const bool branch_taken_0x21802c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21802Cu;
        // 0x218030: 0xac6406b0  sw          $a0, 0x6B0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1712), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21802c) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x218034u;
label_218034:
    // 0x218034: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x218034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x218038: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x218038u;
    {
        const bool branch_taken_0x218038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218038u;
        // 0x21803c: 0xac6406b8  sw          $a0, 0x6B8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1720), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218038) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x218040u;
label_218040:
    // 0x218040: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x218040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x218044: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x218044u;
    {
        const bool branch_taken_0x218044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218044u;
        // 0x218048: 0xac6406bc  sw          $a0, 0x6BC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1724), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218044) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x21804Cu;
label_21804c:
    // 0x21804c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x21804cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x218050: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x218050u;
    {
        const bool branch_taken_0x218050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218050u;
        // 0x218054: 0xac6406c0  sw          $a0, 0x6C0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1728), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218050) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x218058u;
label_218058:
    // 0x218058: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x218058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x21805c: 0xac6406b4  sw          $a0, 0x6B4($v1)
    ctx->pc = 0x21805cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5106B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5106B4u, _value); } while (0);
label_218060:
    // 0x218060: 0x3e00008  jr          $ra
    ctx->pc = 0x218060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218068u;
    // 0x218068: 0x0  nop
    ctx->pc = 0x218068u;
    // NOP
    // 0x21806c: 0x0  nop
    ctx->pc = 0x21806cu;
    // NOP
    // 0x218070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218078: 0xc086e28  jal         func_21B8A0
    ctx->pc = 0x218078u;
    SET_GPR_U32(ctx, 31, 0x218080u);
    ctx->pc = 0x21B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8A0u, 0x218078u, 0x218080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218080u;
label_218080:
    // 0x218080: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x218080u;
    {
        const bool branch_taken_0x218080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x218080) {
            ctx->pc = 0x218084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218080u;
            // 0x218084: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2180A0u;
            goto label_2180a0;
        }
    }
    ctx->pc = 0x218088u;
label_218088:
    // 0x218088: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x218088u;
    SET_GPR_U32(ctx, 31, 0x218090u);
    ctx->pc = 0x21808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218088u;
    // 0x21808c: 0x24040126  addiu       $a0, $zero, 0x126 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x218088u, 0x218090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218090u;
label_218090:
    // 0x218090: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x218090u;
    {
        const bool branch_taken_0x218090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x218090) {
            ctx->pc = 0x218094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218090u;
            // 0x218094: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2180BCu;
            goto label_2180bc;
        }
    }
    ctx->pc = 0x218098u;
label_218098:
    // 0x218098: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x218098u;
    {
        const bool branch_taken_0x218098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218098u;
        // 0x21809c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218098) {
            ctx->pc = 0x2180CCu;
            goto label_2180cc;
        }
    }
    ctx->pc = 0x2180A0u;
label_2180a0:
    // 0x2180a0: 0xc086104  jal         func_218410
    ctx->pc = 0x2180A0u;
    SET_GPR_U32(ctx, 31, 0x2180A8u);
    ctx->pc = 0x218410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218410u, 0x2180A0u, 0x2180A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2180A8u;
label_2180a8:
    // 0x2180a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2180a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180ac: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2180ACu;
    SET_GPR_U32(ctx, 31, 0x2180B4u);
    ctx->pc = 0x2180B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2180ACu;
    // 0x2180b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2180ACu, 0x2180B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2180B4u;
label_2180b4:
    // 0x2180b4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2180B4u;
    {
        const bool branch_taken_0x2180b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2180b4) {
            ctx->pc = 0x218088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_218088;
        }
    }
    ctx->pc = 0x2180BCu;
label_2180bc:
    // 0x2180bc: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2180BCu;
    SET_GPR_U32(ctx, 31, 0x2180C4u);
    ctx->pc = 0x2180C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2180BCu;
    // 0x2180c0: 0x24051198  addiu       $a1, $zero, 0x1198 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2180BCu, 0x2180C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2180C4u;
label_2180c4:
    // 0x2180c4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2180C4u;
    {
        const bool branch_taken_0x2180c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2180c4) {
            ctx->pc = 0x218098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_218098;
        }
    }
    ctx->pc = 0x2180CCu;
label_2180cc:
    // 0x2180cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2180CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2180D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2180CCu;
        // 0x2180d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2180CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2180D4u;
    // 0x2180d4: 0x0  nop
    ctx->pc = 0x2180d4u;
    // NOP
    // 0x2180d8: 0x0  nop
    ctx->pc = 0x2180d8u;
    // NOP
    // 0x2180dc: 0x0  nop
    ctx->pc = 0x2180dcu;
    // NOP
label_002180e0:
    // 0x2180e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2180e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2180e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2180e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2180e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2180e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2180ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2180ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180f0: 0x12000052  beqz        $s0, . + 4 + (0x52 << 2)
    ctx->pc = 0x2180F0u;
    {
        const bool branch_taken_0x2180f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2180f0) {
            ctx->pc = 0x21823Cu;
            goto label_21823c;
        }
    }
    ctx->pc = 0x2180F8u;
    // 0x2180f8: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x2180f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x2180fc: 0xc086098  jal         func_218260
    ctx->pc = 0x2180FCu;
    SET_GPR_U32(ctx, 31, 0x218104u);
    ctx->pc = 0x218100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2180FCu;
    // 0x218100: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x2180FCu, 0x218104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218104u;
label_218104:
    // 0x218104: 0x26040500  addiu       $a0, $s0, 0x500
    ctx->pc = 0x218104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1280));
    // 0x218108: 0xc086098  jal         func_218260
    ctx->pc = 0x218108u;
    SET_GPR_U32(ctx, 31, 0x218110u);
    ctx->pc = 0x21810Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218108u;
    // 0x21810c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x218108u, 0x218110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218110u;
label_218110:
    // 0x218110: 0x2604113c  addiu       $a0, $s0, 0x113C
    ctx->pc = 0x218110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4412));
    // 0x218114: 0xc086098  jal         func_218260
    ctx->pc = 0x218114u;
    SET_GPR_U32(ctx, 31, 0x21811Cu);
    ctx->pc = 0x218118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218114u;
    // 0x218118: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x218114u, 0x21811Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21811Cu;
label_21811c:
    // 0x21811c: 0x26041a70  addiu       $a0, $s0, 0x1A70
    ctx->pc = 0x21811cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6768));
    // 0x218120: 0xc086098  jal         func_218260
    ctx->pc = 0x218120u;
    SET_GPR_U32(ctx, 31, 0x218128u);
    ctx->pc = 0x218124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218120u;
    // 0x218124: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x218120u, 0x218128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218128u;
label_218128:
    // 0x218128: 0x26047cd8  addiu       $a0, $s0, 0x7CD8
    ctx->pc = 0x218128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 31960));
    // 0x21812c: 0xc086098  jal         func_218260
    ctx->pc = 0x21812Cu;
    SET_GPR_U32(ctx, 31, 0x218134u);
    ctx->pc = 0x218130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21812Cu;
    // 0x218130: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x21812Cu, 0x218134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218134u;
label_218134:
    // 0x218134: 0x260423ac  addiu       $a0, $s0, 0x23AC
    ctx->pc = 0x218134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9132));
    // 0x218138: 0xc086098  jal         func_218260
    ctx->pc = 0x218138u;
    SET_GPR_U32(ctx, 31, 0x218140u);
    ctx->pc = 0x21813Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218138u;
    // 0x21813c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x218138u, 0x218140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218140u;
label_218140:
    // 0x218140: 0x3c010009  lui         $at, 0x9
    ctx->pc = 0x218140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)9 << 16));
    // 0x218144: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x218144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x218148: 0x3421f600  ori         $at, $at, 0xF600
    ctx->pc = 0x218148u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62976);
    // 0x21814c: 0xc086098  jal         func_218260
    ctx->pc = 0x21814Cu;
    SET_GPR_U32(ctx, 31, 0x218154u);
    ctx->pc = 0x218150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21814Cu;
    // 0x218150: 0x2012021  addu        $a0, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x21814Cu, 0x218154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218154u;
label_218154:
    // 0x218154: 0x3c010009  lui         $at, 0x9
    ctx->pc = 0x218154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)9 << 16));
    // 0x218158: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x218158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21815c: 0x3421fca6  ori         $at, $at, 0xFCA6
    ctx->pc = 0x21815cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)64678);
    // 0x218160: 0xc086098  jal         func_218260
    ctx->pc = 0x218160u;
    SET_GPR_U32(ctx, 31, 0x218168u);
    ctx->pc = 0x218164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218160u;
    // 0x218164: 0x2012021  addu        $a0, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x218160u, 0x218168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218168u;
label_218168:
    // 0x218168: 0x3c01000a  lui         $at, 0xA
    ctx->pc = 0x218168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)10 << 16));
    // 0x21816c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x21816cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x218170: 0x34210ee6  ori         $at, $at, 0xEE6
    ctx->pc = 0x218170u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)3814);
    // 0x218174: 0xc086098  jal         func_218260
    ctx->pc = 0x218174u;
    SET_GPR_U32(ctx, 31, 0x21817Cu);
    ctx->pc = 0x218178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218174u;
    // 0x218178: 0x2012021  addu        $a0, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x218174u, 0x21817Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21817Cu;
label_21817c:
    // 0x21817c: 0x3c01000a  lui         $at, 0xA
    ctx->pc = 0x21817cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)10 << 16));
    // 0x218180: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x218180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x218184: 0x34211c32  ori         $at, $at, 0x1C32
    ctx->pc = 0x218184u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7218);
    // 0x218188: 0xc086098  jal         func_218260
    ctx->pc = 0x218188u;
    SET_GPR_U32(ctx, 31, 0x218190u);
    ctx->pc = 0x21818Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218188u;
    // 0x21818c: 0x2012021  addu        $a0, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x218188u, 0x218190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218190u;
label_218190:
    // 0x218190: 0x3c01000b  lui         $at, 0xB
    ctx->pc = 0x218190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)11 << 16));
    // 0x218194: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x218194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x218198: 0x34218f74  ori         $at, $at, 0x8F74
    ctx->pc = 0x218198u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36724);
    // 0x21819c: 0xc086098  jal         func_218260
    ctx->pc = 0x21819Cu;
    SET_GPR_U32(ctx, 31, 0x2181A4u);
    ctx->pc = 0x2181A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21819Cu;
    // 0x2181a0: 0x2012021  addu        $a0, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x21819Cu, 0x2181A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2181A4u;
label_2181a4:
    // 0x2181a4: 0x3c01000b  lui         $at, 0xB
    ctx->pc = 0x2181a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)11 << 16));
    // 0x2181a8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2181a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2181ac: 0x3421e774  ori         $at, $at, 0xE774
    ctx->pc = 0x2181acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59252);
    // 0x2181b0: 0xc086098  jal         func_218260
    ctx->pc = 0x2181B0u;
    SET_GPR_U32(ctx, 31, 0x2181B8u);
    ctx->pc = 0x2181B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2181B0u;
    // 0x2181b4: 0x2012021  addu        $a0, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x2181B0u, 0x2181B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2181B8u;
label_2181b8:
    // 0x2181b8: 0x3c01000d  lui         $at, 0xD
    ctx->pc = 0x2181b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13 << 16));
    // 0x2181bc: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2181bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2181c0: 0x34210cb4  ori         $at, $at, 0xCB4
    ctx->pc = 0x2181c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)3252);
    // 0x2181c4: 0xc086098  jal         func_218260
    ctx->pc = 0x2181C4u;
    SET_GPR_U32(ctx, 31, 0x2181CCu);
    ctx->pc = 0x2181C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2181C4u;
    // 0x2181c8: 0x2012021  addu        $a0, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x2181C4u, 0x2181CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2181CCu;
label_2181cc:
    // 0x2181cc: 0x3c01000b  lui         $at, 0xB
    ctx->pc = 0x2181ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)11 << 16));
    // 0x2181d0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2181d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2181d4: 0x34215ff8  ori         $at, $at, 0x5FF8
    ctx->pc = 0x2181d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)24568);
    // 0x2181d8: 0xc086098  jal         func_218260
    ctx->pc = 0x2181D8u;
    SET_GPR_U32(ctx, 31, 0x2181E0u);
    ctx->pc = 0x2181DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2181D8u;
    // 0x2181dc: 0x2012021  addu        $a0, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x2181D8u, 0x2181E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2181E0u;
label_2181e0:
    // 0x2181e0: 0x3c01000d  lui         $at, 0xD
    ctx->pc = 0x2181e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13 << 16));
    // 0x2181e4: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x2181e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2181e8: 0x3421cac0  ori         $at, $at, 0xCAC0
    ctx->pc = 0x2181e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)51904);
    // 0x2181ec: 0xc086098  jal         func_218260
    ctx->pc = 0x2181ECu;
    SET_GPR_U32(ctx, 31, 0x2181F4u);
    ctx->pc = 0x2181F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2181ECu;
    // 0x2181f0: 0x2012021  addu        $a0, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x2181ECu, 0x2181F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2181F4u;
label_2181f4:
    // 0x2181f4: 0x3c01000a  lui         $at, 0xA
    ctx->pc = 0x2181f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)10 << 16));
    // 0x2181f8: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x2181f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2181fc: 0x342140b2  ori         $at, $at, 0x40B2
    ctx->pc = 0x2181fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16562);
    // 0x218200: 0xc086098  jal         func_218260
    ctx->pc = 0x218200u;
    SET_GPR_U32(ctx, 31, 0x218208u);
    ctx->pc = 0x218204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218200u;
    // 0x218204: 0x2012021  addu        $a0, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x218200u, 0x218208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218208u;
label_218208:
    // 0x218208: 0x260403fc  addiu       $a0, $s0, 0x3FC
    ctx->pc = 0x218208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1020));
    // 0x21820c: 0xc086098  jal         func_218260
    ctx->pc = 0x21820Cu;
    SET_GPR_U32(ctx, 31, 0x218214u);
    ctx->pc = 0x218210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21820Cu;
    // 0x218210: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x21820Cu, 0x218214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218214u;
label_218214:
    // 0x218214: 0x3c010009  lui         $at, 0x9
    ctx->pc = 0x218214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)9 << 16));
    // 0x218218: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x218218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x21821c: 0x3421f2b8  ori         $at, $at, 0xF2B8
    ctx->pc = 0x21821cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62136);
    // 0x218220: 0xc086098  jal         func_218260
    ctx->pc = 0x218220u;
    SET_GPR_U32(ctx, 31, 0x218228u);
    ctx->pc = 0x218224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218220u;
    // 0x218224: 0x2012021  addu        $a0, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x218220u, 0x218228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218228u;
label_218228:
    // 0x218228: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x218228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21822c: 0xc086098  jal         func_218260
    ctx->pc = 0x21822Cu;
    SET_GPR_U32(ctx, 31, 0x218234u);
    ctx->pc = 0x218230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21822Cu;
    // 0x218230: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x21822Cu, 0x218234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218234u;
label_218234:
    // 0x218234: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x218234u;
    {
        const bool branch_taken_0x218234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218234u;
        // 0x218238: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218234) {
            ctx->pc = 0x218248u;
            goto label_218248;
        }
    }
    ctx->pc = 0x21823Cu;
label_21823c:
    // 0x21823c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21823cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x218240: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x218240u;
    {
        const bool branch_taken_0x218240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218240u;
        // 0x218244: 0x8c500664  lw          $s0, 0x664($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1636)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218240) {
            ctx->pc = 0x218234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_218234;
        }
    }
    ctx->pc = 0x218248u;
label_218248:
    // 0x218248: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x218248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21824c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21824cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218250: 0x3e00008  jr          $ra
    ctx->pc = 0x218250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218250u;
        // 0x218254: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218258u;
    // 0x218258: 0x0  nop
    ctx->pc = 0x218258u;
    // NOP
    // 0x21825c: 0x0  nop
    ctx->pc = 0x21825cu;
    // NOP
    ctx->pc = 0x218260u;
}
