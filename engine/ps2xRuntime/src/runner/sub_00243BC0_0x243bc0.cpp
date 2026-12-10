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

// Function: sub_00243BC0
// Address: 0x243bc0 - 0x243fc0
void sub_00243BC0_0x243bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243BC0_0x243bc0");
#endif

    switch (ctx->pc) {
        case 0x243bf0u: goto label_243bf0;
        case 0x243c40u: goto label_243c40;
        case 0x243c70u: goto label_243c70;
        case 0x243c94u: goto label_243c94;
        case 0x243ca0u: goto label_243ca0;
        case 0x243ca4u: goto label_243ca4;
        case 0x243cc0u: goto label_243cc0;
        case 0x243cccu: goto label_243ccc;
        case 0x243cd8u: goto label_243cd8;
        case 0x243ce4u: goto label_243ce4;
        case 0x243cf0u: goto label_243cf0;
        case 0x243d6cu: goto label_243d6c;
        case 0x243d74u: goto label_243d74;
        case 0x243db4u: goto label_243db4;
        case 0x243dd0u: goto label_243dd0;
        case 0x243ddcu: goto label_243ddc;
        case 0x243e0cu: goto label_243e0c;
        case 0x243e18u: goto label_243e18;
        case 0x243e24u: goto label_243e24;
        case 0x243e30u: goto label_243e30;
        case 0x243eb0u: goto label_243eb0;
        case 0x243ec0u: goto label_243ec0;
        case 0x243ee4u: goto label_243ee4;
        case 0x243f00u: goto label_243f00;
        case 0x243f08u: goto label_243f08;
        case 0x243f28u: goto label_243f28;
        case 0x243f48u: goto label_243f48;
        case 0x243f84u: goto label_243f84;
        default: break;
    }

    ctx->pc = 0x243bc0u;

    // 0x243bc0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x243bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x243bc4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x243bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x243bc8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x243bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x243bcc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x243bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x243bd0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x243bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x243bd4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x243bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x243bd8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x243bd8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243bdc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x243bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x243be0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x243be0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243be4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x243be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x243be8: 0xc090ff0  jal         func_243FC0
    ctx->pc = 0x243BE8u;
    SET_GPR_U32(ctx, 31, 0x243BF0u);
    ctx->pc = 0x243BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243BE8u;
    // 0x243bec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243FC0u, 0x243BE8u, 0x243BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243BF0u;
label_243bf0:
    // 0x243bf0: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x243bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x243bf4: 0x148880  sll         $s1, $s4, 2
    ctx->pc = 0x243bf4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x243bf8: 0x248499a0  addiu       $a0, $a0, -0x6660
    ctx->pc = 0x243bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941088));
    // 0x243bfc: 0x8f839e14  lw          $v1, -0x61EC($gp)
    ctx->pc = 0x243bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x243c00: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x243c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x243c04: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x243c04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x243c08: 0x701824  and         $v1, $v1, $s0
    ctx->pc = 0x243c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
    // 0x243c0c: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x243C0Cu;
    {
        const bool branch_taken_0x243c0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x243C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243C0Cu;
        // 0x243c10: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243c0c) {
            ctx->pc = 0x243CF0u;
            goto label_243cf0;
        }
    }
    ctx->pc = 0x243C14u;
    // 0x243c14: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x243c14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x243c18: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x243c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x243c1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x243c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x243c20: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x243c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x243c24: 0x3a880  sll         $s5, $v1, 2
    ctx->pc = 0x243c24u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x243c28: 0x2b31821  addu        $v1, $s5, $s3
    ctx->pc = 0x243c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x243c2c: 0x80640001  lb          $a0, 0x1($v1)
    ctx->pc = 0x243c2cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x243c30: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x243C30u;
    {
        const bool branch_taken_0x243c30 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x243C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243C30u;
        // 0x243c34: 0x24760001  addiu       $s6, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243c30) {
            ctx->pc = 0x243C40u;
            goto label_243c40;
        }
    }
    ctx->pc = 0x243C38u;
    // 0x243c38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x243C38u;
    {
        const bool branch_taken_0x243c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243C38u;
        // 0x243c3c: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243c38) {
            ctx->pc = 0x243C48u;
            goto label_243c48;
        }
    }
    ctx->pc = 0x243C40u;
label_243c40:
    // 0x243c40: 0x42023  negu        $a0, $a0
    ctx->pc = 0x243c40u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x243c44: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x243c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_243c48:
    // 0x243c48: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x243C48u;
    {
        const bool branch_taken_0x243c48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x243c48) {
            ctx->pc = 0x243CF0u;
            goto label_243cf0;
        }
    }
    ctx->pc = 0x243C50u;
    // 0x243c50: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x243c50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x243c54: 0x2463c908  addiu       $v1, $v1, -0x36F8
    ctx->pc = 0x243c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953224));
    // 0x243c58: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x243c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x243c5c: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x243c5cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x243c60: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x243C60u;
    {
        const bool branch_taken_0x243c60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x243c60) {
            ctx->pc = 0x243CF0u;
            goto label_243cf0;
        }
    }
    ctx->pc = 0x243C68u;
    // 0x243c68: 0xc0bc500  jal         func_2F1400
    ctx->pc = 0x243C68u;
    SET_GPR_U32(ctx, 31, 0x243C70u);
    ctx->pc = 0x2F1400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1400u, 0x243C68u, 0x243C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243C70u;
label_243c70:
    // 0x243c70: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x243C70u;
    {
        const bool branch_taken_0x243c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x243c70) {
            ctx->pc = 0x243C8Cu;
            goto label_243c8c;
        }
    }
    ctx->pc = 0x243C78u;
    // 0x243c78: 0x12800011  beqz        $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x243C78u;
    {
        const bool branch_taken_0x243c78 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x243c78) {
            ctx->pc = 0x243CC0u;
            goto label_243cc0;
        }
    }
    ctx->pc = 0x243C80u;
    // 0x243c80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x243c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243c84: 0x1282000e  beq         $s4, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x243C84u;
    {
        const bool branch_taken_0x243c84 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x243c84) {
            ctx->pc = 0x243CC0u;
            goto label_243cc0;
        }
    }
    ctx->pc = 0x243C8Cu;
label_243c8c:
    // 0x243c8c: 0xc08d048  jal         func_234120
    ctx->pc = 0x243C8Cu;
    SET_GPR_U32(ctx, 31, 0x243C94u);
    ctx->pc = 0x234120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234120u, 0x243C8Cu, 0x243C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243C94u;
label_243c94:
    // 0x243c94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x243c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243c98: 0x10430099  beq         $v0, $v1, . + 4 + (0x99 << 2)
    ctx->pc = 0x243C98u;
    {
        const bool branch_taken_0x243c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x243c98) {
            ctx->pc = 0x243F00u;
            goto label_243f00;
        }
    }
    ctx->pc = 0x243CA0u;
label_243ca0:
    // 0x243ca0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x243ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_243ca4:
    // 0x243ca4: 0x2751821  addu        $v1, $s3, $s5
    ctx->pc = 0x243ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x243ca8: 0xa2c20000  sb          $v0, 0x0($s6)
    ctx->pc = 0x243ca8u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x243cac: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x243cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x243cb0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x243cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x243cb4: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x243cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x243cb8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x243cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x243cbc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x243cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_243cc0:
    // 0x243cc0: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x243cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x243cc4: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x243CC4u;
    SET_GPR_U32(ctx, 31, 0x243CCCu);
    ctx->pc = 0x243CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243CC4u;
    // 0x243cc8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x243CC4u, 0x243CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243CCCu;
label_243ccc:
    // 0x243ccc: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x243cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x243cd0: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x243CD0u;
    SET_GPR_U32(ctx, 31, 0x243CD8u);
    ctx->pc = 0x243CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243CD0u;
    // 0x243cd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x243CD0u, 0x243CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243CD8u;
label_243cd8:
    // 0x243cd8: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x243cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x243cdc: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x243CDCu;
    SET_GPR_U32(ctx, 31, 0x243CE4u);
    ctx->pc = 0x243CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243CDCu;
    // 0x243ce0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x243CDCu, 0x243CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243CE4u;
label_243ce4:
    // 0x243ce4: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x243ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x243ce8: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x243CE8u;
    SET_GPR_U32(ctx, 31, 0x243CF0u);
    ctx->pc = 0x243CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243CE8u;
    // 0x243cec: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x243CE8u, 0x243CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243CF0u;
label_243cf0:
    // 0x243cf0: 0x8f839e14  lw          $v1, -0x61EC($gp)
    ctx->pc = 0x243cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x243cf4: 0x701824  and         $v1, $v1, $s0
    ctx->pc = 0x243cf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
    // 0x243cf8: 0x1060004d  beqz        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x243CF8u;
    {
        const bool branch_taken_0x243cf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x243cf8) {
            ctx->pc = 0x243E30u;
            goto label_243e30;
        }
    }
    ctx->pc = 0x243D00u;
    // 0x243d00: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x243d00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x243d04: 0x2463c908  addiu       $v1, $v1, -0x36F8
    ctx->pc = 0x243d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953224));
    // 0x243d08: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x243d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x243d0c: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x243d0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x243d10: 0x14600047  bnez        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x243D10u;
    {
        const bool branch_taken_0x243d10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x243d10) {
            ctx->pc = 0x243E30u;
            goto label_243e30;
        }
    }
    ctx->pc = 0x243D18u;
    // 0x243d18: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x243d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x243d1c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x243d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x243d20: 0x2463cab0  addiu       $v1, $v1, -0x3550
    ctx->pc = 0x243d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953648));
    // 0x243d24: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x243d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x243d28: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x243d28u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x243d2c: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x243D2Cu;
    {
        const bool branch_taken_0x243d2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x243d2c) {
            ctx->pc = 0x243D6Cu;
            goto label_243d6c;
        }
    }
    ctx->pc = 0x243D34u;
    // 0x243d34: 0x58800002  blezl       $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x243D34u;
    {
        const bool branch_taken_0x243d34 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x243d34) {
            ctx->pc = 0x243D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243D34u;
            // 0x243d38: 0x41823  negu        $v1, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243D40u;
            goto label_243d40;
        }
    }
    ctx->pc = 0x243D3Cu;
    // 0x243d3c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x243d3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_243d40:
    // 0x243d40: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x243d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x243d44: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x243D44u;
    {
        const bool branch_taken_0x243d44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x243d44) {
            ctx->pc = 0x243D6Cu;
            goto label_243d6c;
        }
    }
    ctx->pc = 0x243D4Cu;
    // 0x243d4c: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x243d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x243d50: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x243d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x243d54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x243d54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x243d58: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x243d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x243d5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x243d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x243d60: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x243d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x243d64: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x243D64u;
    {
        const bool branch_taken_0x243d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243D64u;
        // 0x243d68: 0xa0640001  sb          $a0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243d64) {
            ctx->pc = 0x243DD0u;
            goto label_243dd0;
        }
    }
    ctx->pc = 0x243D6Cu;
label_243d6c:
    // 0x243d6c: 0xc0bc500  jal         func_2F1400
    ctx->pc = 0x243D6Cu;
    SET_GPR_U32(ctx, 31, 0x243D74u);
    ctx->pc = 0x2F1400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1400u, 0x243D6Cu, 0x243D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243D74u;
label_243d74:
    // 0x243d74: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x243D74u;
    {
        const bool branch_taken_0x243d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x243d74) {
            ctx->pc = 0x243F28u;
            goto label_243f28;
        }
    }
    ctx->pc = 0x243D7Cu;
    // 0x243d7c: 0x2e810002  sltiu       $at, $s4, 0x2
    ctx->pc = 0x243d7cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x243d80: 0x10200069  beqz        $at, . + 4 + (0x69 << 2)
    ctx->pc = 0x243D80u;
    {
        const bool branch_taken_0x243d80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x243d80) {
            ctx->pc = 0x243F28u;
            goto label_243f28;
        }
    }
    ctx->pc = 0x243D88u;
    // 0x243d88: 0x5680000a  bnel        $s4, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x243D88u;
    {
        const bool branch_taken_0x243d88 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x243d88) {
            ctx->pc = 0x243D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243D88u;
            // 0x243d8c: 0x141040  sll         $v0, $s4, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243DB4u;
            goto label_243db4;
        }
    }
    ctx->pc = 0x243D90u;
    // 0x243d90: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x243d90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x243d94: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x243d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x243d98: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x243d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x243d9c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x243d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x243da0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x243da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x243da4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x243da4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x243da8: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x243da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x243dac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x243DACu;
    {
        const bool branch_taken_0x243dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243DACu;
        // 0x243db0: 0xa0640001  sb          $a0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243dac) {
            ctx->pc = 0x243DD0u;
            goto label_243dd0;
        }
    }
    ctx->pc = 0x243DB4u;
label_243db4:
    // 0x243db4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x243db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243db8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x243db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x243dbc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x243dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x243dc0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x243dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x243dc4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x243dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x243dc8: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x243dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x243dcc: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x243dccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
label_243dd0:
    // 0x243dd0: 0x87839df0  lh          $v1, -0x6210($gp)
    ctx->pc = 0x243dd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942192)));
    // 0x243dd4: 0x1283005c  beq         $s4, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x243DD4u;
    {
        const bool branch_taken_0x243dd4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x243dd4) {
            ctx->pc = 0x243F48u;
            goto label_243f48;
        }
    }
    ctx->pc = 0x243DDCu;
label_243ddc:
    // 0x243ddc: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x243ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x243de0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x243de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243de4: 0x2463c530  addiu       $v1, $v1, -0x3AD0
    ctx->pc = 0x243de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952240));
    // 0x243de8: 0xa7929df0  sh          $s2, -0x6210($gp)
    ctx->pc = 0x243de8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942192), (uint16_t)GPR_U32(ctx, 18));
    // 0x243dec: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x243decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x243df0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x243df0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x243df4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x243df4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x243df8: 0x2463c910  addiu       $v1, $v1, -0x36F0
    ctx->pc = 0x243df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953232));
    // 0x243dfc: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x243dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x243e00: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x243e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x243e04: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x243E04u;
    SET_GPR_U32(ctx, 31, 0x243E0Cu);
    ctx->pc = 0x243E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243E04u;
    // 0x243e08: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x243E04u, 0x243E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E0Cu;
label_243e0c:
    // 0x243e0c: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x243e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x243e10: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x243E10u;
    SET_GPR_U32(ctx, 31, 0x243E18u);
    ctx->pc = 0x243E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243E10u;
    // 0x243e14: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x243E10u, 0x243E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E18u;
label_243e18:
    // 0x243e18: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x243e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x243e1c: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x243E1Cu;
    SET_GPR_U32(ctx, 31, 0x243E24u);
    ctx->pc = 0x243E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243E1Cu;
    // 0x243e20: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x243E1Cu, 0x243E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E24u;
label_243e24:
    // 0x243e24: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x243e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x243e28: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x243E28u;
    SET_GPR_U32(ctx, 31, 0x243E30u);
    ctx->pc = 0x243E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243E28u;
    // 0x243e2c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x243E28u, 0x243E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E30u;
label_243e30:
    // 0x243e30: 0x8f869e00  lw          $a2, -0x6200($gp)
    ctx->pc = 0x243e30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942208)));
    // 0x243e34: 0x1246002b  beq         $s2, $a2, . + 4 + (0x2B << 2)
    ctx->pc = 0x243E34u;
    {
        const bool branch_taken_0x243e34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 6));
        if (branch_taken_0x243e34) {
            ctx->pc = 0x243EE4u;
            goto label_243ee4;
        }
    }
    ctx->pc = 0x243E3Cu;
    // 0x243e3c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x243e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x243e40: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x243e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x243e44: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x243e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x243e48: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x243e48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x243e4c: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x243e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x243e50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x243e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x243e54: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x243e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x243e58: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x243e58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x243e5c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x243e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x243e60: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x243e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x243e64: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x243e64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x243e68: 0x24e7c910  addiu       $a3, $a3, -0x36F0
    ctx->pc = 0x243e68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294953232));
    // 0x243e6c: 0xe42821  addu        $a1, $a3, $a0
    ctx->pc = 0x243e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x243e70: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x243e70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x243e74: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x243e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x243e78: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x243e78u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x243e7c: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x243e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x243e80: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x243e80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x243e84: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x243e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x243e88: 0x8f849e14  lw          $a0, -0x61EC($gp)
    ctx->pc = 0x243e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x243e8c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x243e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x243e90: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x243e90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x243e94: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x243e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x243e98: 0xa7929df0  sh          $s2, -0x6210($gp)
    ctx->pc = 0x243e98u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942192), (uint16_t)GPR_U32(ctx, 18));
    // 0x243e9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x243e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x243ea0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x243ea0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243ea4: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x243ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x243ea8: 0x24a599a0  addiu       $a1, $a1, -0x6660
    ctx->pc = 0x243ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941088));
    // 0x243eac: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x243eacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_243eb0:
    // 0x243eb0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x243eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x243eb4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x243eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x243eb8: 0x50600032  beql        $v1, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x243EB8u;
    {
        const bool branch_taken_0x243eb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x243eb8) {
            ctx->pc = 0x243EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243EB8u;
            // 0x243ebc: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243F84u;
            goto label_243f84;
        }
    }
    ctx->pc = 0x243EC0u;
label_243ec0:
    // 0x243ec0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x243ec0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x243ec4: 0x29030008  slti        $v1, $t0, 0x8
    ctx->pc = 0x243ec4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x243ec8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x243ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x243ecc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x243eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x243ed0: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x243ED0u;
    {
        const bool branch_taken_0x243ed0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x243ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243ED0u;
        // 0x243ed4: 0x24e70034  addiu       $a3, $a3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243ed0) {
            ctx->pc = 0x243EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243eb0;
        }
    }
    ctx->pc = 0x243ED8u;
    // 0x243ed8: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x243ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x243edc: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x243EDCu;
    SET_GPR_U32(ctx, 31, 0x243EE4u);
    ctx->pc = 0x243EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243EDCu;
    // 0x243ee0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x243EDCu, 0x243EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243EE4u;
label_243ee4:
    // 0x243ee4: 0x8f849e14  lw          $a0, -0x61EC($gp)
    ctx->pc = 0x243ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x243ee8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x243ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x243eec: 0x2463c908  addiu       $v1, $v1, -0x36F8
    ctx->pc = 0x243eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953224));
    // 0x243ef0: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x243ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x243ef4: 0x902024  and         $a0, $a0, $s0
    ctx->pc = 0x243ef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 16));
    // 0x243ef8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x243EF8u;
    {
        const bool branch_taken_0x243ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243EF8u;
        // 0x243efc: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243ef8) {
            ctx->pc = 0x243F90u;
            goto label_243f90;
        }
    }
    ctx->pc = 0x243F00u;
label_243f00:
    // 0x243f00: 0xc0875d4  jal         func_21D750
    ctx->pc = 0x243F00u;
    SET_GPR_U32(ctx, 31, 0x243F08u);
    ctx->pc = 0x21D750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D750u, 0x243F00u, 0x243F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243F08u;
label_243f08:
    // 0x243f08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x243f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x243f0c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x243f0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x243f10: 0x1020ff63  beqz        $at, . + 4 + (-0x9D << 2)
    ctx->pc = 0x243F10u;
    {
        const bool branch_taken_0x243f10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x243f10) {
            ctx->pc = 0x243CA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243ca0;
        }
    }
    ctx->pc = 0x243F18u;
    // 0x243f18: 0x1280ff69  beqz        $s4, . + 4 + (-0x97 << 2)
    ctx->pc = 0x243F18u;
    {
        const bool branch_taken_0x243f18 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x243f18) {
            ctx->pc = 0x243CC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243cc0;
        }
    }
    ctx->pc = 0x243F20u;
    // 0x243f20: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
    ctx->pc = 0x243F20u;
    {
        const bool branch_taken_0x243f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243F20u;
        // 0x243f24: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243f20) {
            ctx->pc = 0x243CA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243ca4;
        }
    }
    ctx->pc = 0x243F28u;
label_243f28:
    // 0x243f28: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x243f28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x243f2c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x243f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x243f30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x243f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x243f34: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x243f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x243f38: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x243f38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x243f3c: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x243f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x243f40: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x243F40u;
    {
        const bool branch_taken_0x243f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243F40u;
        // 0x243f44: 0xa0600001  sb          $zero, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243f40) {
            ctx->pc = 0x243DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243dd0;
        }
    }
    ctx->pc = 0x243F48u;
label_243f48:
    // 0x243f48: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x243f48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x243f4c: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x243f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x243f50: 0x2463c530  addiu       $v1, $v1, -0x3AD0
    ctx->pc = 0x243f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952240));
    // 0x243f54: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x243f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243f58: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x243f58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x243f5c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x243f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x243f60: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x243f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x243f64: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x243f64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x243f68: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x243f68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x243f6c: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x243f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x243f70: 0x2463c910  addiu       $v1, $v1, -0x36F0
    ctx->pc = 0x243f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953232));
    // 0x243f74: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x243f74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x243f78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x243f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243f7c: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x243F7Cu;
    {
        const bool branch_taken_0x243f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243F7Cu;
        // 0x243f80: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243f7c) {
            ctx->pc = 0x243DDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243ddc;
        }
    }
    ctx->pc = 0x243F84u;
label_243f84:
    // 0x243f84: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x243F84u;
    {
        const bool branch_taken_0x243f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243F84u;
        // 0x243f88: 0xa0e00000  sb          $zero, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243f84) {
            ctx->pc = 0x243EC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243ec0;
        }
    }
    ctx->pc = 0x243F8Cu;
    // 0x243f8c: 0x0  nop
    ctx->pc = 0x243f8cu;
    // NOP
label_243f90:
    // 0x243f90: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x243f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x243f94: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x243f94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x243f98: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x243f98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x243f9c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x243f9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x243fa0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x243fa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x243fa4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x243fa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243fa8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x243fa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243fac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x243facu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x243FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243FB0u;
        // 0x243fb4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243FB8u;
    // 0x243fb8: 0x0  nop
    ctx->pc = 0x243fb8u;
    // NOP
    // 0x243fbc: 0x0  nop
    ctx->pc = 0x243fbcu;
    // NOP
    ctx->pc = 0x243fc0u;
}
