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

// Function: sub_00302B30
// Address: 0x302b30 - 0x302c50
void sub_00302B30_0x302b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00302B30_0x302b30");
#endif

    switch (ctx->pc) {
        case 0x302b5cu: goto label_302b5c;
        case 0x302b64u: goto label_302b64;
        case 0x302b70u: goto label_302b70;
        case 0x302b94u: goto label_302b94;
        case 0x302bb0u: goto label_302bb0;
        case 0x302bc0u: goto label_302bc0;
        case 0x302bd0u: goto label_302bd0;
        case 0x302c04u: goto label_302c04;
        case 0x302c18u: goto label_302c18;
        case 0x302c2cu: goto label_302c2c;
        default: break;
    }

    ctx->pc = 0x302b30u;

    // 0x302b30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x302b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x302b34: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x302b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x302b38: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x302b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x302b3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x302b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x302b40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x302b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x302b44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x302b44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302b48: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x302b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x302b4c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x302B4Cu;
    {
        const bool branch_taken_0x302b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x302B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302B4Cu;
        // 0x302b50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302b4c) {
            ctx->pc = 0x302B5Cu;
            goto label_302b5c;
        }
    }
    ctx->pc = 0x302B54u;
    // 0x302b54: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x302B54u;
    {
        const bool branch_taken_0x302b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302B54u;
        // 0x302b58: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302b54) {
            ctx->pc = 0x302C30u;
            goto label_302c30;
        }
    }
    ctx->pc = 0x302B5Cu;
label_302b5c:
    // 0x302b5c: 0xc0c2624  jal         func_309890
    ctx->pc = 0x302B5Cu;
    SET_GPR_U32(ctx, 31, 0x302B64u);
    ctx->pc = 0x302B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302B5Cu;
    // 0x302b60: 0x30c400ff  andi        $a0, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x309890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309890u, 0x302B5Cu, 0x302B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302B64u;
label_302b64:
    // 0x302b64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x302b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302b68: 0xc0c2620  jal         func_309880
    ctx->pc = 0x302B68u;
    SET_GPR_U32(ctx, 31, 0x302B70u);
    ctx->pc = 0x302B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302B68u;
    // 0x302b6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309880u, 0x302B68u, 0x302B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302B70u;
label_302b70:
    // 0x302b70: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x302b70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x302b74: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x302b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x302b78: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x302B78u;
    {
        const bool branch_taken_0x302b78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x302b78) {
            ctx->pc = 0x302BD0u;
            goto label_302bd0;
        }
    }
    ctx->pc = 0x302B80u;
    // 0x302b80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x302b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x302b84: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x302B84u;
    {
        const bool branch_taken_0x302b84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x302b84) {
            ctx->pc = 0x302B94u;
            goto label_302b94;
        }
    }
    ctx->pc = 0x302B8Cu;
    // 0x302b8c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x302B8Cu;
    {
        const bool branch_taken_0x302b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302B8Cu;
        // 0x302b90: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302b8c) {
            ctx->pc = 0x302C30u;
            goto label_302c30;
        }
    }
    ctx->pc = 0x302B94u;
label_302b94:
    // 0x302b94: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x302B94u;
    {
        const bool branch_taken_0x302b94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x302b94) {
            ctx->pc = 0x302B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302B94u;
            // 0x302b98: 0x2a21000d  slti        $at, $s1, 0xD (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x302BC0u;
            goto label_302bc0;
        }
    }
    ctx->pc = 0x302B9Cu;
    // 0x302b9c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x302b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x302ba0: 0x52030003  beql        $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x302BA0u;
    {
        const bool branch_taken_0x302ba0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x302ba0) {
            ctx->pc = 0x302BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302BA0u;
            // 0x302ba4: 0x2a21000e  slti        $at, $s1, 0xE (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x302BB0u;
            goto label_302bb0;
        }
    }
    ctx->pc = 0x302BA8u;
    // 0x302ba8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x302BA8u;
    {
        const bool branch_taken_0x302ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x302ba8) {
            ctx->pc = 0x302C2Cu;
            goto label_302c2c;
        }
    }
    ctx->pc = 0x302BB0u;
label_302bb0:
    // 0x302bb0: 0x1420001e  bnez        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x302BB0u;
    {
        const bool branch_taken_0x302bb0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x302bb0) {
            ctx->pc = 0x302C2Cu;
            goto label_302c2c;
        }
    }
    ctx->pc = 0x302BB8u;
    // 0x302bb8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x302BB8u;
    {
        const bool branch_taken_0x302bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302BB8u;
        // 0x302bbc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302bb8) {
            ctx->pc = 0x302C34u;
            goto label_302c34;
        }
    }
    ctx->pc = 0x302BC0u;
label_302bc0:
    // 0x302bc0: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x302BC0u;
    {
        const bool branch_taken_0x302bc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x302bc0) {
            ctx->pc = 0x302C2Cu;
            goto label_302c2c;
        }
    }
    ctx->pc = 0x302BC8u;
    // 0x302bc8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x302BC8u;
    {
        const bool branch_taken_0x302bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302BC8u;
        // 0x302bcc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302bc8) {
            ctx->pc = 0x302C30u;
            goto label_302c30;
        }
    }
    ctx->pc = 0x302BD0u;
label_302bd0:
    // 0x302bd0: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x302BD0u;
    {
        const bool branch_taken_0x302bd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x302bd0) {
            ctx->pc = 0x302C18u;
            goto label_302c18;
        }
    }
    ctx->pc = 0x302BD8u;
    // 0x302bd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x302bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x302bdc: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x302BDCu;
    {
        const bool branch_taken_0x302bdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x302bdc) {
            ctx->pc = 0x302C18u;
            goto label_302c18;
        }
    }
    ctx->pc = 0x302BE4u;
    // 0x302be4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x302be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x302be8: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x302BE8u;
    {
        const bool branch_taken_0x302be8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x302be8) {
            ctx->pc = 0x302C04u;
            goto label_302c04;
        }
    }
    ctx->pc = 0x302BF0u;
    // 0x302bf0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x302bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x302bf4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x302BF4u;
    {
        const bool branch_taken_0x302bf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x302bf4) {
            ctx->pc = 0x302C04u;
            goto label_302c04;
        }
    }
    ctx->pc = 0x302BFCu;
    // 0x302bfc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x302BFCu;
    {
        const bool branch_taken_0x302bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x302bfc) {
            ctx->pc = 0x302C2Cu;
            goto label_302c2c;
        }
    }
    ctx->pc = 0x302C04u;
label_302c04:
    // 0x302c04: 0x2a21000e  slti        $at, $s1, 0xE
    ctx->pc = 0x302c04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x302c08: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x302C08u;
    {
        const bool branch_taken_0x302c08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x302c08) {
            ctx->pc = 0x302C2Cu;
            goto label_302c2c;
        }
    }
    ctx->pc = 0x302C10u;
    // 0x302c10: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x302C10u;
    {
        const bool branch_taken_0x302c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302C10u;
        // 0x302c14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302c10) {
            ctx->pc = 0x302C30u;
            goto label_302c30;
        }
    }
    ctx->pc = 0x302C18u;
label_302c18:
    // 0x302c18: 0x2a21000d  slti        $at, $s1, 0xD
    ctx->pc = 0x302c18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x302c1c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x302C1Cu;
    {
        const bool branch_taken_0x302c1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x302c1c) {
            ctx->pc = 0x302C2Cu;
            goto label_302c2c;
        }
    }
    ctx->pc = 0x302C24u;
    // 0x302c24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x302C24u;
    {
        const bool branch_taken_0x302c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302C24u;
        // 0x302c28: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302c24) {
            ctx->pc = 0x302C30u;
            goto label_302c30;
        }
    }
    ctx->pc = 0x302C2Cu;
label_302c2c:
    // 0x302c2c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x302c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_302c30:
    // 0x302c30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x302c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_302c34:
    // 0x302c34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x302c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x302c38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x302c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x302c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x302C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302C3Cu;
        // 0x302c40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302C44u;
    // 0x302c44: 0x0  nop
    ctx->pc = 0x302c44u;
    // NOP
    // 0x302c48: 0x0  nop
    ctx->pc = 0x302c48u;
    // NOP
    // 0x302c4c: 0x0  nop
    ctx->pc = 0x302c4cu;
    // NOP
    ctx->pc = 0x302c50u;
}
