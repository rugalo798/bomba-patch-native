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

// Function: sub_00350B10
// Address: 0x350b10 - 0x350c20
void sub_00350B10_0x350b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00350B10_0x350b10");
#endif

    switch (ctx->pc) {
        case 0x350b48u: goto label_350b48;
        case 0x350b54u: goto label_350b54;
        case 0x350b98u: goto label_350b98;
        default: break;
    }

    ctx->pc = 0x350b10u;

    // 0x350b10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x350b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x350b14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x350b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x350b18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x350b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x350b1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x350b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x350b20: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x350b20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x350b24: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x350b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x350b28: 0x9083073e  lbu         $v1, 0x73E($a0)
    ctx->pc = 0x350b28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1854)));
    // 0x350b2c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x350b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x350b30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x350b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x350b34: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x350b34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x350b38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x350b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x350b3c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x350b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x350b40: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x350b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x350b44: 0x245007d6  addiu       $s0, $v0, 0x7D6
    ctx->pc = 0x350b44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2006));
label_350b48:
    // 0x350b48: 0x2128821  addu        $s1, $s0, $s2
    ctx->pc = 0x350b48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x350b4c: 0xc0a208c  jal         func_288230
    ctx->pc = 0x350B4Cu;
    SET_GPR_U32(ctx, 31, 0x350B54u);
    ctx->pc = 0x350B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350B4Cu;
    // 0x350b50: 0x92240014  lbu         $a0, 0x14($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x350B4Cu, 0x350B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350B54u;
label_350b54:
    // 0x350b54: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x350b54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x350b58: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x350b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x350b5c: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x350B5Cu;
    {
        const bool branch_taken_0x350b5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x350b5c) {
            ctx->pc = 0x350B88u;
            goto label_350b88;
        }
    }
    ctx->pc = 0x350B64u;
    // 0x350b64: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x350b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x350b68: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x350B68u;
    {
        const bool branch_taken_0x350b68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x350b68) {
            ctx->pc = 0x350B88u;
            goto label_350b88;
        }
    }
    ctx->pc = 0x350B70u;
    // 0x350b70: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x350b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x350b74: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x350B74u;
    {
        const bool branch_taken_0x350b74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x350b74) {
            ctx->pc = 0x350B88u;
            goto label_350b88;
        }
    }
    ctx->pc = 0x350B7Cu;
    // 0x350b7c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x350B7Cu;
    {
        const bool branch_taken_0x350b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x350b7c) {
            ctx->pc = 0x350BF8u;
            goto label_350bf8;
        }
    }
    ctx->pc = 0x350B84u;
    // 0x350b84: 0x0  nop
    ctx->pc = 0x350b84u;
    // NOP
label_350b88:
    // 0x350b88: 0x9225001f  lbu         $a1, 0x1F($s1)
    ctx->pc = 0x350b88u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 31)));
    // 0x350b8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x350b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350b90: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x350b90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350b94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x350b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_350b98:
    // 0x350b98: 0xe41804  sllv        $v1, $a0, $a3
    ctx->pc = 0x350b98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 7) & 0x1F));
    // 0x350b9c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x350b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x350ba0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x350BA0u;
    {
        const bool branch_taken_0x350ba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x350ba0) {
            ctx->pc = 0x350BB0u;
            goto label_350bb0;
        }
    }
    ctx->pc = 0x350BA8u;
    // 0x350ba8: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x350ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x350bac: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x350bacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_350bb0:
    // 0x350bb0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x350bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x350bb4: 0x28e30008  slti        $v1, $a3, 0x8
    ctx->pc = 0x350bb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x350bb8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x350BB8u;
    {
        const bool branch_taken_0x350bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x350bb8) {
            ctx->pc = 0x350B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350b98;
        }
    }
    ctx->pc = 0x350BC0u;
    // 0x350bc0: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x350bc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x350bc4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x350bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x350bc8: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x350BC8u;
    {
        const bool branch_taken_0x350bc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x350bc8) {
            ctx->pc = 0x350BE8u;
            goto label_350be8;
        }
    }
    ctx->pc = 0x350BD0u;
    // 0x350bd0: 0x9223001f  lbu         $v1, 0x1F($s1)
    ctx->pc = 0x350bd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 31)));
    // 0x350bd4: 0x30630038  andi        $v1, $v1, 0x38
    ctx->pc = 0x350bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)56);
    // 0x350bd8: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x350BD8u;
    {
        const bool branch_taken_0x350bd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x350BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350BD8u;
        // 0x350bdc: 0x2624001f  addiu       $a0, $s1, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350bd8) {
            ctx->pc = 0x350BF8u;
            goto label_350bf8;
        }
    }
    ctx->pc = 0x350BE0u;
    // 0x350be0: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x350be0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x350be4: 0x0  nop
    ctx->pc = 0x350be4u;
    // NOP
label_350be8:
    // 0x350be8: 0x9223001f  lbu         $v1, 0x1F($s1)
    ctx->pc = 0x350be8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 31)));
    // 0x350bec: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x350becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x350bf0: 0xa223001f  sb          $v1, 0x1F($s1)
    ctx->pc = 0x350bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 31), (uint8_t)GPR_U32(ctx, 3));
    // 0x350bf4: 0x0  nop
    ctx->pc = 0x350bf4u;
    // NOP
label_350bf8:
    // 0x350bf8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x350bf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x350bfc: 0x2a43000b  slti        $v1, $s2, 0xB
    ctx->pc = 0x350bfcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x350c00: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x350C00u;
    {
        const bool branch_taken_0x350c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x350c00) {
            ctx->pc = 0x350B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350b48;
        }
    }
    ctx->pc = 0x350C08u;
    // 0x350c08: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x350c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x350c0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x350c0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x350c10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x350c10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x350c14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x350c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x350c18: 0x3e00008  jr          $ra
    ctx->pc = 0x350C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x350C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350C18u;
        // 0x350c1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x350C20u;
}
